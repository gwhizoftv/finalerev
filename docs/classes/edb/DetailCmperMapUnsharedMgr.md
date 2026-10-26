# `edb::DetailCmperMapUnsharedMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb6f0`, 52 slots in its first group | decoded vtable |
| Base classes | `std::__1::map<edb::CmperPair, edb::DetailUnsharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList>>>` (public, offset 32); `edb::DetailRecMgr` (public, offset 0) | typeinfo |
| Functions | 49 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (49) |
| Declared in the header | 47 functions; 2 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `edb::DetailCmperMapUnsharedMgr::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 3 | function `edb::DetailCmperMapUnsharedMgr::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailCmperMapUnsharedMgr::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailCmperMapUnsharedMgr::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::DetailCmperMapUnsharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 8 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 9 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 10 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 11 | function `edb::DetailCmperMapUnsharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 12 | function `edb::DetailCmperMapUnsharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 13 | function `edb::DetailCmperMapUnsharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 14 | function `edb::DetailCmperMapUnsharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 15 | function `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 16 | function `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 17 | function `edb::DetailCmperMapUnsharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 18 | function `edb::DetailCmperMapUnsharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 19 | function `edb::DetailCmperMapUnsharedMgr::ExistDetail(edb::eDetailKey const&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 20 | function `edb::DetailCmperMapUnsharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 21 | function `edb::DetailCmperMapUnsharedMgr::NextDetail(edb::DetailRec&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 22 | function `edb::DetailCmperMapUnsharedMgr::PrevDetail(edb::DetailRec&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 23 | function `edb::DetailCmperMapUnsharedMgr::NextDetailKey(edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 24 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailRec(edb::DetailRec&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 25 | function `edb::DetailCmperMapUnsharedMgr::HasData() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 26 | function `edb::DetailCmperMapUnsharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 27 | function `edb::DetailCmperMapUnsharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 28 | function `edb::DetailCmperMapUnsharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 29 | function `edb::DetailCmperMapUnsharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 30 | function `edb::DetailCmperMapUnsharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 31 | function `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 32 | function `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 33 | function `edb::DetailCmperMapUnsharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 34 | function `edb::DetailCmperMapUnsharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 35 | function `edb::DetailCmperMapUnsharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 36 | function `edb::DetailCmperMapUnsharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 37 | function `edb::DetailCmperMapUnsharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 38 | function `edb::DetailCmperMapUnsharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 39 | function `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 40 | function `edb::DetailCmperMapUnsharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 41 | function `edb::DetailCmperMapUnsharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 42 | function `edb::DetailCmperMapUnsharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 43 | function `edb::DetailCmperMapUnsharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 44 | function `edb::DetailCmperMapUnsharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 45 | function `edb::DetailCmperMapUnsharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 46 | function `edb::DetailCmperMapUnsharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 47 | function `edb::DetailCmperMapUnsharedMgr::GetEntryDetailDataPtr(int, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 48 | function `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrName() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 49 | function `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrID() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 50 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 51 | function `edb::DetailCmperMapUnsharedMgr::operator=(edb::DetailCmperMapUnsharedMgr const&)` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100494d60` | `edb::DetailCmperMapUnsharedMgr::operator=(edb::DetailCmperMapUnsharedMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494dac` | `edb::DetailCmperMapUnsharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494e94` | `edb::DetailCmperMapUnsharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100494f90` | `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049506c` | `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495158` | `edb::DetailCmperMapUnsharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495398` | `edb::DetailCmperMapUnsharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004955c8` | `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004957f4` | `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495a28` | `edb::DetailCmperMapUnsharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495cd0` | `edb::DetailCmperMapUnsharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100495f28` | `edb::DetailCmperMapUnsharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496034` | `edb::DetailCmperMapUnsharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049614c` | `edb::DetailCmperMapUnsharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496160` | `edb::DetailCmperMapUnsharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496174` | `edb::DetailCmperMapUnsharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496184` | `edb::DetailCmperMapUnsharedMgr::ExistDetail(edb::eDetailKey const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049625c` | `edb::DetailCmperMapUnsharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049638c` | `edb::DetailCmperMapUnsharedMgr::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496574` | `edb::DetailCmperMapUnsharedMgr::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496728` | `edb::DetailCmperMapUnsharedMgr::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496958` | `edb::DetailCmperMapUnsharedMgr::LoadDetailRec(edb::DetailRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496a44` | `edb::DetailCmperMapUnsharedMgr::HasData() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496a54` | `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496ad8` | `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496b88` | `edb::DetailCmperMapUnsharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496bf4` | `edb::DetailCmperMapUnsharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496cbc` | `edb::DetailCmperMapUnsharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100496d84` | `edb::DetailCmperMapUnsharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497070` | `edb::DetailCmperMapUnsharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497318` | `edb::DetailCmperMapUnsharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004973fc` | `edb::DetailCmperMapUnsharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497610` | `edb::DetailCmperMapUnsharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004976d8` | `edb::DetailCmperMapUnsharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004977a0` | `edb::DetailCmperMapUnsharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049781c` | `edb::DetailCmperMapUnsharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497a40` | `edb::DetailCmperMapUnsharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497d24` | `edb::DetailCmperMapUnsharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100497e80` | `edb::DetailCmperMapUnsharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004980ac` | `edb::DetailCmperMapUnsharedMgr::GetEntryDetailDataPtr(int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004980cc` | `edb::DetailCmperMapUnsharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004981b8` | `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrName() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004981cc` | `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrID() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004981d4` | `edb::DetailCmperMapUnsharedMgr::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498308` | `edb::DetailCmperMapUnsharedMgr::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100498458` | `edb::DetailCmperMapUnsharedMgr::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049858c` | `edb::DetailCmperMapUnsharedMgr::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049f454` | `edb::DetailCmperMapUnsharedMgr::GetSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:274; folded/shared-origins` |
| `0x10049f4ec` | `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailCmperMapUnsharedMgr.h`.

<!-- header: edb/DetailCmperMapUnsharedMgr.h -->
```cpp
// Draft header for `edb::DetailCmperMapUnsharedMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailCmperMapUnsharedMgr {
public:
    // Bases from typeinfo, not written here: std::__1::map<edb::CmperPair, edb::DetailUnsharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList>>> (public, offset 32); edb::DetailRecMgr (public, offset 0).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailCmperMapUnsharedMgr();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)`
    virtual unknown_return_t LoadDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD* a2, short* a3) const;  // slot 7
    virtual unknown_return_t LoadDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t LoadDetailList(unsigned short a1, unsigned short a2, short a3, edb::DetailInciList& a4) const;  // slot 10
    virtual unknown_return_t CreateDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 11
    virtual unknown_return_t CreateDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 12
    virtual unknown_return_t SaveDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 13
    virtual unknown_return_t SaveDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*), not declared because `FinVector` is used with inconsistent template arguments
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
    virtual unknown_return_t operator=(edb::DetailCmperMapUnsharedMgr const& a1);  // slot 51
};
#pragma pack(pop)
}
```
