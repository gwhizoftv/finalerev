# `FCFretboard`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 49, constructor 3, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 114 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 53 in 3 file ranges | [532](../../../source-files/532-ExtractParts.cpp.md) (27), [607](../../../source-files/607-FretBoardMarkup.cpp.md) (25), [224](../../../source-files/224-CCPIROTS.CPP.md) (1) |
| Declared in the header | 52 functions; 1 commented out with a reason | |
| Fields | 17 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 6 | data placement |
| Annotations applied | 10 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0000 type: `uint16_t` — Stored by FCFretboard::SetNumFrets; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0000 xml: `numFrets` — Stored by FCFretboard::SetNumFrets; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0002 type: `uint16_t` — Stored by FCFretboard::SetFretNum; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0002 xml: `fretNum` — Stored by FCFretboard::SetFretNum; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0004 type: `int16_t` — Stored by FCFretboard::SetLock, FCFretboard::SetSample, FCFretboard::SetShowNum; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0004 xml: `lock[0x1], sample[0x8], showNum[0x4]` — Stored by FCFretboard::SetLock, FCFretboard::SetSample, FCFretboard::SetShowNum; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0006 type: `uint16_t` — Stored by FCFretboard::SetNumFretCells; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0006 xml: `numFretCells` — Stored by FCFretboard::SetNumFretCells; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0008 type: `uint16_t` — Stored by FCFretboard::SetNumFretBarres; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md
- field 0x0008 xml: `numFretBarres` — Stored by FCFretboard::SetNumFretBarres; see docs/enigmaxml-fields/FCFretboard.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×19; read 4×2; read 8×1; write 2×6; write 8×3 | 18 | `uint16_t` | `field_0x0000` **slot** | observed accesses; EnigmaXML `numFrets` |
| `0x0002` | 2 | read 2×8; write 1×1; write 2×4; write 4×2 | 10 | `uint16_t` | `field_0x0002` **slot** | observed accesses; EnigmaXML `fretNum` |
| `0x0004` | 2 | read 1×6; read 2×14; read 4×1; write 2×8 | 14 | `int16_t` | `field_0x0004` **slot** | observed accesses; EnigmaXML `lock[0x1], sample[0x8], showNum[0x4]` |
| `0x0006` | 2 | read 2×16; write 2×12 | 10 | `uint16_t` | `field_0x0006` **slot** | observed accesses; EnigmaXML `numFretCells` |
| `0x0008` | 2 | read 2×11; read 4×2; write 2×11 | 15 | `uint16_t` | `field_0x0008` **slot** | observed accesses; EnigmaXML `numFretBarres` |
| `0x000a` | 8 | write 8×5 | 3 | `int64_t` **slot** | `field_0x000a` **slot** | observed accesses |
| `0x0012` | 8 | read 8×20; write 8×1 | 15 | `int64_t` **slot** | `field_0x0012` **slot** | observed accesses |
| `0x001a` | 8 | read 8×17; write 8×6 | 15 | `int64_t` **slot** | `field_0x001a` **slot** | observed accesses |
| `0x0022` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x002a` | 8 | write 8×4 | 3 | `int64_t` **slot** | `field_0x002a` **slot** | observed accesses |
| `0x0032` | 8 | read 8×14; write 8×1 | 10 | `int64_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x003a` | 8 | read 8×12; write 8×7 | 10 | `int64_t` **slot** | `field_0x003a` **slot** | observed accesses |
| `0x0042` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0042` **slot** | observed accesses |
| `0x004a` | 2 | read 2×4; write 2×4; write 4×3 | 6 | `int16_t` **slot** | `field_0x004a` **slot** | observed accesses |
| `0x004c` | 2 | read 2×4; write 2×4 | 3 | `int16_t` **slot** | `field_0x004c` **slot** | observed accesses |
| `0x006c` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0070` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003e8824` | `FCFretboard::~FCFretboard()` | destructor | none | none | [224](../../../source-files/224-CCPIROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:224` |
| `0x1008aa2a4` | `FCFretboard::FCFretboard(bool)` | constructor | none | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa360` | `FCFretboard::Init()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa470` | `FCFretboard::FCFretboard(FCFretboard const&)` | constructor | none | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa50c` | `FCFretboard::operator=(FCFretboard const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa674` | `FCFretboard::LoadFretboard(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa93c` | `FCFretboard::SaveFretboard(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aa948` | `FCFretboard::SaveFretboard() const` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aab68` | `FCFretboard::Exist(short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aab7c` | `FCFretboard::GetCellOffset(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aad10` | `FCFretboard::RemoveEmptyCells()` | method | `unknown_return_t` **slot** | none | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aad94` | `FCFretboard::SetLock(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008aada8` | `FCFretboard::Draw(Efix32POINT const&, FCFretStyle const&, FCFretInst const&, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac380` | `FCFretboard::DrawSample(Efix32POINT const&, FCFretStyle const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac5cc` | `FCFretboard::AddFretBarre(unsigned short, unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ac728` | `FCFretboard::DefaultTextInRect(EHRECT const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008acb88` | `FCFretboard::DrawToFit(EHRECT const&, FCFretStyle const&, FCFretInst const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad1cc` | `FCFretboard::GetFretOffsets(FinVector<short>&, short, short*, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad428` | `FCFretboard::GetMIDINotes(short*, short, FCFretInst&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad5f0` | `FCFretboard::EraseBarre(EHPOINT const&, FCFretStyle const&, FCFretInst const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad728` | `FCFretboard::DetermineFretCellClick(short*, short*, EHPOINT const&, FCFretStyle const&, FCFretInst const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ad95c` | `FCFretboard::HandleMouseClick(EHPOINT const&, FRET_TOOL_MODE, FCFretStyle const&, FCFretInst const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008add74` | `FCFretboard::ClearString(int, CLEAR_STRING_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008ade14` | `FCFretboard::RemoveOutOfRangeItems(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008adf78` | `FCFretboard::SetShowFretNum(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008adf98` | `FCFretboard::SetIsSample(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008adfb8` | `FCFretboard::AddBarre(EHPOINT const&, EHPOINT const&, FCFretStyle const&, FCFretInst const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008b0350` | `FCFretboard::ShiftBoard(short, FCFretInst const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [532](../../../source-files/532-ExtractParts.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x100a6b340` | `FCFretboard::GetFretBoardSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b384` | `FCFretboard::GetFretboardCellSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b3c8` | `FCFretboard::GetFretboardBarreSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b40c` | `FCFretboard::SetNumFrets(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b444` | `FCFretboard::SetFretNum(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b470` | `FCFretboard::SetLock(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b478` | `FCFretboard::SetShowNum(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b480` | `FCFretboard::SetSample(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b488` | `FCFretboard::SetNumFretCells(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b4b4` | `FCFretboard::SetNumFretBarres(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b4e0` | `FCFretboard::SetCellFret(FCFretCell&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b514` | `FCFretboard::SetCellString(FCFretCell&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b548` | `FCFretboard::SetCellFingerNum(FCFretCell&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b57c` | `FCFretboard::SetCellFingerShape(FCFretCell&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b5f8` | `FCFretboard::CreateCellMarkupMap()` | method | `unknown_return_t` **slot** | none | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b7dc` | `FCFretboard::SetCell(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b8d0` | `FCFretboard::SetBarreFret(FCFretBarre&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b8fc` | `FCFretboard::SetBarreStartString(FCFretBarre&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b928` | `FCFretboard::SetBarreEndString(FCFretBarre&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6b954` | `FCFretboard::CreateBarreMarkupMap()` | method | `unknown_return_t` **slot** | none | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6bae4` | `FCFretboard::SetBarre(FCFretboard&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6bc5c` | `FCFretboard::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6bfe4` | `FCFretboard::CreateFretboard(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6c130` | `FCFretboard::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |
| `0x100a6c1a4` | `FCFretboard::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [607](../../../source-files/607-FretBoardMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:607` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7b98` | `FCFretboard::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc7be0` | `FCFretboard::markupReaderForCell` | ≤ 72 | `__DATA,__common` |
| `0x102bc7c28` | `FCFretboard::markupReaderForBarre` | ≤ 72 | `__DATA,__common` |
| `0x102bc7c70` | `FCFretboard::m_cellMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc7c88` | `FCFretboard::m_barreMarkupMap` | ≤ 24 | `__DATA,__common` |
| `0x102bc7ca0` | `FCFretboard::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FCFretboard.h`.

<!-- header: global/F/FCFretboard.h -->
```cpp
// Draft header for `FCFretboard`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class FCFretboard {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint16_t field_0x0000;  // +0x0, 2 bytes, observed accesses; EnigmaXML numFrets
    uint16_t field_0x0002;  // +0x2, 2 bytes, observed accesses; EnigmaXML fretNum
    int16_t field_0x0004;  // +0x4, 2 bytes, observed accesses; EnigmaXML lock[0x1], sample[0x8], showNum[0x4]
    uint16_t field_0x0006;  // +0x6, 2 bytes, observed accesses; EnigmaXML numFretCells
    uint16_t field_0x0008;  // +0x8, 2 bytes, observed accesses; EnigmaXML numFretBarres
    int64_t field_0x000a;  // +0xa, 8 bytes, observed accesses
    int64_t field_0x0012;  // +0x12, 8 bytes, observed accesses
    int64_t field_0x001a;  // +0x1a, 8 bytes, observed accesses
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    int64_t field_0x002a;  // +0x2a, 8 bytes, observed accesses
    int64_t field_0x0032;  // +0x32, 8 bytes, observed accesses
    int64_t field_0x003a;  // +0x3a, 8 bytes, observed accesses
    int64_t field_0x0042;  // +0x42, 8 bytes, observed accesses
    int16_t field_0x004a;  // +0x4a, 2 bytes, observed accesses
    int16_t field_0x004c;  // +0x4c, 2 bytes, observed accesses
    uint8_t unknown_0x004e[30];
    int16_t field_0x006c;  // +0x6c, 2 bytes, observed accesses
    uint8_t unknown_0x006e[2];
    int16_t field_0x0070;  // +0x70, 2 bytes, observed accesses
    // Constructors and destructor.
    ~FCFretboard();
    FCFretboard(bool a1);
    FCFretboard(FCFretboard const& a1);
    // Methods.
    unknown_return_t AddBarre(EHPOINT const& a1, EHPOINT const& a2, FCFretStyle const& a3, FCFretInst const& a4);
    unknown_return_t AddFretBarre(unsigned short a1, unsigned short a2, unsigned short a3);
    unknown_return_t ClearString(int a1, CLEAR_STRING_MODE a2);
    unknown_return_t CreateBarreMarkupMap();
    unknown_return_t CreateCellMarkupMap();
    unknown_return_t CreateFretboard(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DefaultTextInRect(EHRECT const& a1, short a2);
    unknown_return_t DetermineFretCellClick(short* a1, short* a2, EHPOINT const& a3, FCFretStyle const& a4, FCFretInst const& a5) const;
    unknown_return_t Draw(Efix32POINT const& a1, FCFretStyle const& a2, FCFretInst const& a3, short a4, short a5) const;
    unknown_return_t DrawSample(Efix32POINT const& a1, FCFretStyle const& a2);
    unknown_return_t DrawToFit(EHRECT const& a1, FCFretStyle const& a2, FCFretInst const& a3, bool a4) const;
    unknown_return_t EraseBarre(EHPOINT const& a1, FCFretStyle const& a2, FCFretInst const& a3);
    unknown_return_t Exist(short a1, unsigned short a2);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eDetailKey const& a2);
    unknown_return_t GetCellOffset(short a1, short a2, bool a3);
    unknown_return_t GetFretBoardSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    // FCFretboard::GetFretOffsets(FinVector<short>&, short, short*, short*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetFretboardBarreSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetFretboardCellSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetMIDINotes(short* a1, short a2, FCFretInst& a3, short a4);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, short a2, unsigned short a3) const;
    unknown_return_t HandleMouseClick(EHPOINT const& a1, FRET_TOOL_MODE a2, FCFretStyle const& a3, FCFretInst const& a4);
    unknown_return_t Init();
    unknown_return_t LoadFretboard(short a1, unsigned short a2);
    unknown_return_t RemoveEmptyCells();
    unknown_return_t RemoveOutOfRangeItems(int a1, int a2);
    unknown_return_t SaveFretboard() const;
    unknown_return_t SaveFretboard(short a1, unsigned short a2);
    unknown_return_t SetBarre(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetBarreEndString(FCFretBarre& a1, MarkupElement const& a2);
    unknown_return_t SetBarreFret(FCFretBarre& a1, MarkupElement const& a2);
    unknown_return_t SetBarreStartString(FCFretBarre& a1, MarkupElement const& a2);
    unknown_return_t SetCell(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetCellFingerNum(FCFretCell& a1, MarkupElement const& a2);
    unknown_return_t SetCellFingerShape(FCFretCell& a1, MarkupElement const& a2);
    unknown_return_t SetCellFret(FCFretCell& a1, MarkupElement const& a2);
    unknown_return_t SetCellString(FCFretCell& a1, MarkupElement const& a2);
    unknown_return_t SetFretNum(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetIsSample(bool a1);
    unknown_return_t SetLock(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetLock(bool a1);
    unknown_return_t SetNumFretBarres(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetNumFretCells(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetNumFrets(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetSample(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t SetShowFretNum(bool a1);
    unknown_return_t SetShowNum(FCFretboard& a1, MarkupElement const& a2);
    unknown_return_t ShiftBoard(short a1, FCFretInst const& a2);
    unknown_return_t operator=(FCFretboard const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc7b98`
    static uint8_t markupReaderForCell[72];  // 72 bytes at most, at `0x102bc7be0`
    static uint8_t markupReaderForBarre[72];  // 72 bytes at most, at `0x102bc7c28`
    static uint8_t m_cellMarkupMap[24];  // 24 bytes at most, at `0x102bc7c70`
    static uint8_t m_barreMarkupMap[24];  // 24 bytes at most, at `0x102bc7c88`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc7ca0`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FCFretboard, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0002) == 0x2, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0004) == 0x4, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0006) == 0x6, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x000a) == 0xa, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0012) == 0x12, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x001a) == 0x1a, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x003a) == 0x3a, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0042) == 0x42, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x004a) == 0x4a, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x004c) == 0x4c, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(FCFretboard, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
