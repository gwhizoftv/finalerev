# `edb::DetailCmperMapSharedMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb540`, 52 slots in its first group | decoded vtable |
| Base classes | `std::__1::map<edb::CmperPair, edb::DetailInciList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailInciList>>>` (public, offset 32); `edb::DetailRecMgr` (public, offset 0) | typeinfo |
| Functions | 49 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (49) |
| Declared in the header | 47 functions; 2 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `edb::DetailCmperMapSharedMgr::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 3 | function `edb::DetailCmperMapSharedMgr::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailCmperMapSharedMgr::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailCmperMapSharedMgr::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::DetailCmperMapSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 8 | function `edb::DetailCmperMapSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 9 | function `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 10 | function `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 11 | function `edb::DetailCmperMapSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 12 | function `edb::DetailCmperMapSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 13 | function `edb::DetailCmperMapSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 14 | function `edb::DetailCmperMapSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 15 | function `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 16 | function `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 17 | function `edb::DetailCmperMapSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 18 | function `edb::DetailCmperMapSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 19 | function `edb::DetailCmperMapSharedMgr::ExistDetail(edb::eDetailKey const&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 20 | function `edb::DetailCmperMapSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 21 | function `edb::DetailCmperMapSharedMgr::NextDetail(edb::DetailRec&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 22 | function `edb::DetailCmperMapSharedMgr::PrevDetail(edb::DetailRec&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 23 | function `edb::DetailCmperMapSharedMgr::NextDetailKey(edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 24 | function `edb::DetailCmperMapSharedMgr::LoadDetailRec(edb::DetailRec&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 25 | function `edb::DetailCmperMapSharedMgr::HasData() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 26 | function `edb::DetailCmperMapSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 27 | function `edb::DetailCmperMapSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 28 | function `edb::DetailCmperMapSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 29 | function `edb::DetailCmperMapSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 30 | function `edb::DetailCmperMapSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 31 | function `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 32 | function `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 33 | function `edb::DetailCmperMapSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 34 | function `edb::DetailCmperMapSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 35 | function `edb::DetailCmperMapSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 36 | function `edb::DetailCmperMapSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 37 | function `edb::DetailCmperMapSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 38 | function `edb::DetailCmperMapSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 39 | function `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 40 | function `edb::DetailCmperMapSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 41 | function `edb::DetailCmperMapSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 42 | function `edb::DetailCmperMapSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 43 | function `edb::DetailCmperMapSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 44 | function `edb::DetailCmperMapSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 45 | function `edb::DetailCmperMapSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 46 | function `edb::DetailCmperMapSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 47 | function `edb::DetailCmperMapSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 48 | function `edb::DetailCmperMapSharedMgr::GetDetailRecMgrName() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 49 | function `edb::DetailCmperMapSharedMgr::GetDetailRecMgrID() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 50 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 51 | function `edb::DetailCmperMapSharedMgr::operator=(edb::DetailCmperMapSharedMgr const&)` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100491030` | `edb::DetailCmperMapSharedMgr::operator=(edb::DetailCmperMapSharedMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049107c` | `edb::DetailCmperMapSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491188` | `edb::DetailCmperMapSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004912fc` | `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491440` | `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004914d8` | `edb::DetailCmperMapSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004918c8` | `edb::DetailCmperMapSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491b00` | `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491cb4` | `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100491e70` | `edb::DetailCmperMapSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004923a0` | `edb::DetailCmperMapSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492650` | `edb::DetailCmperMapSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004928bc` | `edb::DetailCmperMapSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492b70` | `edb::DetailCmperMapSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492b84` | `edb::DetailCmperMapSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492b98` | `edb::DetailCmperMapSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492ba8` | `edb::DetailCmperMapSharedMgr::ExistDetail(edb::eDetailKey const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492c28` | `edb::DetailCmperMapSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100492da8` | `edb::DetailCmperMapSharedMgr::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100493064` | `edb::DetailCmperMapSharedMgr::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004931e0` | `edb::DetailCmperMapSharedMgr::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004933a4` | `edb::DetailCmperMapSharedMgr::LoadDetailRec(edb::DetailRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049342c` | `edb::DetailCmperMapSharedMgr::HasData() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049343c` | `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004934c0` | `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100493570` | `edb::DetailCmperMapSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004935f4` | `edb::DetailCmperMapSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004936bc` | `edb::DetailCmperMapSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100493784` | `edb::DetailCmperMapSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100493ab8` | `edb::DetailCmperMapSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100493d64` | `edb::DetailCmperMapSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100493e44` | `edb::DetailCmperMapSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494098` | `edb::DetailCmperMapSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494160` | `edb::DetailCmperMapSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494230` | `edb::DetailCmperMapSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004942b4` | `edb::DetailCmperMapSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494418` | `edb::DetailCmperMapSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049461c` | `edb::DetailCmperMapSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004947b4` | `edb::DetailCmperMapSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004949e8` | `edb::DetailCmperMapSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494a08` | `edb::DetailCmperMapSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494a8c` | `edb::DetailCmperMapSharedMgr::GetDetailRecMgrName() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494aa0` | `edb::DetailCmperMapSharedMgr::GetDetailRecMgrID() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494aa8` | `edb::DetailCmperMapSharedMgr::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494b3c` | `edb::DetailCmperMapSharedMgr::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494bd0` | `edb::DetailCmperMapSharedMgr::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494c98` | `edb::DetailCmperMapSharedMgr::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049f3fc` | `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049f454` | `edb::DetailCmperMapSharedMgr::GetSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:274; folded/shared-origins` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailCmperMapSharedMgr.h`.

<!-- header: edb/DetailCmperMapSharedMgr.h -->
```cpp
// Draft header for `edb::DetailCmperMapSharedMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailCmperMapSharedMgr {
public:
    // Bases from typeinfo, not written here: std::__1::map<edb::CmperPair, edb::DetailInciList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailInciList>>> (public, offset 32); edb::DetailRecMgr (public, offset 0).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailCmperMapSharedMgr();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)`
    virtual unknown_return_t LoadDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD* a2, short* a3) const;  // slot 7
    virtual unknown_return_t LoadDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t LoadDetailList(unsigned short a1, unsigned short a2, short a3, edb::DetailInciList& a4) const;  // slot 10
    virtual unknown_return_t CreateDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 11
    virtual unknown_return_t CreateDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 12
    virtual unknown_return_t SaveDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 13
    virtual unknown_return_t SaveDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t SaveDetailList(edb::eDetailKey const& a1, edb::DetailInciList const& a2, edb::UndoTransactionList* a3);  // slot 16
    virtual unknown_return_t DeleteDetail(edb::eDetailKey const& a1, edb::UndoTransactionList* a2);  // slot 17
    virtual unknown_return_t DeleteDetailMultiple(edb::eDetailKey const& a1, short a2, edb::UndoTransactionList* a3);  // slot 18
    virtual unknown_return_t ExistDetail(edb::eDetailKey const& a1) const;  // slot 19
    virtual unknown_return_t NextDetailPre2007(edb::DetailRecPre2007& a1, short a2) const;  // slot 20
    virtual unknown_return_t NextDetail(edb::DetailRec& a1) const;  // slot 21
    virtual unknown_return_t PrevDetail(edb::DetailRec& a1) const;  // slot 22
    virtual unknown_return_t NextDetailKey(edb::eDetailKey& a1) const;  // slot 23
    virtual unknown_return_t LoadDetailRec(edb::DetailRec& a1);  // slot 24
    virtual unknown_return_t HasData() const;  // slot 25
    virtual unknown_return_t SweepDetails(unsigned short a1, unsigned short a2, short a3, edb::eDetailKey& a4) const;  // slot 26
    virtual unknown_return_t SweepDetailsBack(unsigned short a1, unsigned short a2, short a3, edb::eDetailKey& a4) const;  // slot 27
    virtual unknown_return_t SweepEntryDetails(int a1, short a2, edb::eDetailKey& a3) const;  // slot 28
    virtual unknown_return_t SweepEntryDetailsBack(int a1, short a2, edb::eDetailKey& a3) const;  // slot 29
    virtual unknown_return_t CountDetailIncis(unsigned short a1, unsigned short a2, short a3) const;  // slot 30
    virtual unknown_return_t GetNewDetailsCmp1(unsigned short a1, unsigned short a2) const;  // slot 31
    virtual unknown_return_t GetNewDetailsCmp2(unsigned short a1, unsigned short a2) const;  // slot 32
    virtual unknown_return_t MoveDetailsAppend(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5, short a6, edb::UndoTransactionList* a7);  // slot 33
    virtual unknown_return_t MoveDetailsReplace(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5, short a6, edb::UndoTransactionList* a7);  // slot 34
    virtual unknown_return_t CopyDetailsAppend(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5, short a6, edb::UndoTransactionList* a7);  // slot 35
    virtual unknown_return_t CopyDetailsReplace(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5, short a6, edb::UndoTransactionList* a7);  // slot 36
    virtual unknown_return_t MoveDetailInci(short a1, unsigned short a2, unsigned short a3, short a4, unsigned short a5, unsigned short a6, short a7, edb::UndoTransactionList* a8);  // slot 37
    virtual unknown_return_t CopyDetailInci(short a1, unsigned short a2, unsigned short a3, short a4, unsigned short a5, unsigned short a6, short a7, edb::UndoTransactionList* a8);  // slot 38
    virtual unknown_return_t vslot_39();  // slot 39: code shared with `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const`
    virtual unknown_return_t LoadNoteDetail(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;  // slot 40
    virtual unknown_return_t SaveNoteDetail(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 41
    virtual unknown_return_t DeleteNoteDetail(edb::eDetailKey const& a1, short a2, edb::UndoTransactionList* a3);  // slot 42
    virtual unknown_return_t UndoSystem_CreateDetail(edb::eDetailKey const& a1, bool a2, DETAILBLOCK const& a3);  // slot 43
    virtual unknown_return_t UndoSystem_SaveDetail(edb::eDetailKey const& a1, bool a2, DETAILBLOCK const& a3);  // slot 44
    virtual unknown_return_t UndoSystem_DeleteDetail(edb::eDetailKey const& a1, bool a2);  // slot 45
    virtual unknown_return_t GetDataPtr(unsigned short a1, unsigned short a2, short a3, short a4) const;  // slot 46
    virtual unknown_return_t GetEntryDetailDataPtr(int a1, short a2, short a3) const;  // slot 47
    virtual unknown_return_t GetDetailRecMgrName() const;  // slot 48
    virtual unknown_return_t GetDetailRecMgrID() const;  // slot 49
    virtual unknown_return_t GetSize() const;  // slot 50
    virtual unknown_return_t operator=(edb::DetailCmperMapSharedMgr const& a1);  // slot 51
};
#pragma pack(pop)
}
```
