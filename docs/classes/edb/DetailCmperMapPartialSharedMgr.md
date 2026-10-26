# `edb::DetailCmperMapPartialSharedMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 57, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eb9b0`, 52 slots in its first group | decoded vtable |
| Base classes | `std::__1::map<edb::CmperPair, edb::DetailPartialSharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList>>>` (public, offset 32); `edb::DetailRecMgr` (public, offset 0) | typeinfo |
| Functions | 59 in 1 file range | [274](../../source-files/274-edbDetails.cpp.md) (59) |
| Declared in the header | 57 functions; 2 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 1 | function `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | [274](../../source-files/274-edbDetails.cpp.md) |
| 2 | function `edb::DetailCmperMapPartialSharedMgr::GetObjectSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 3 | function `edb::DetailCmperMapPartialSharedMgr::GetObjectCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 4 | function `edb::DetailCmperMapPartialSharedMgr::GetRecordCount() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 5 | function `edb::DetailCmperMapPartialSharedMgr::GetObjectSlack() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 8 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 9 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 10 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 11 | function `edb::DetailCmperMapPartialSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 12 | function `edb::DetailCmperMapPartialSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 13 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 14 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 15 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 16 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 17 | function `edb::DetailCmperMapPartialSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 18 | function `edb::DetailCmperMapPartialSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 19 | function `edb::DetailCmperMapPartialSharedMgr::ExistDetail(edb::eDetailKey const&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 20 | function `edb::DetailCmperMapPartialSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 21 | function `edb::DetailCmperMapPartialSharedMgr::NextDetail(edb::DetailRec&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 22 | function `edb::DetailCmperMapPartialSharedMgr::PrevDetail(edb::DetailRec&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 23 | function `edb::DetailCmperMapPartialSharedMgr::NextDetailKey(edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 24 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailRec(edb::DetailRec&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 25 | function `edb::DetailCmperMapPartialSharedMgr::HasData() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 26 | function `edb::DetailCmperMapPartialSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 27 | function `edb::DetailCmperMapPartialSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 28 | function `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 29 | function `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 30 | function `edb::DetailCmperMapPartialSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 31 | function `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 32 | function `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 33 | function `edb::DetailCmperMapPartialSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 34 | function `edb::DetailCmperMapPartialSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 35 | function `edb::DetailCmperMapPartialSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 36 | function `edb::DetailCmperMapPartialSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 37 | function `edb::DetailCmperMapPartialSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 38 | function `edb::DetailCmperMapPartialSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 39 | function `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 40 | function `edb::DetailCmperMapPartialSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 41 | function `edb::DetailCmperMapPartialSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 42 | function `edb::DetailCmperMapPartialSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 43 | function `edb::DetailCmperMapPartialSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 44 | function `edb::DetailCmperMapPartialSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 45 | function `edb::DetailCmperMapPartialSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | [274](../../source-files/274-edbDetails.cpp.md) |
| 46 | function `edb::DetailCmperMapPartialSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 47 | function `edb::DetailCmperMapPartialSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 48 | function `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrName() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 49 | function `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrID() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 50 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](../../source-files/274-edbDetails.cpp.md) |
| 51 | function `edb::DetailCmperMapPartialSharedMgr::operator=(edb::DetailCmperMapPartialSharedMgr const&)` | [274](../../source-files/274-edbDetails.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10049a85c` | `edb::DetailCmperMapPartialSharedMgr::operator=(edb::DetailCmperMapPartialSharedMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a8a8` | `edb::DetailCmperMapPartialSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a940` | `edb::DetailCmperMapPartialSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049a9e8` | `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049aa80` | `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049ab18` | `edb::DetailCmperMapPartialSharedMgr::LoadDetailMask(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049abb0` | `edb::DetailCmperMapPartialSharedMgr::LoadDetailMaskMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049ac58` | `edb::DetailCmperMapPartialSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049adf0` | `edb::DetailCmperMapPartialSharedMgr::SaveDetailMask(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049af54` | `edb::DetailCmperMapPartialSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b0c8` | `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b0fc` | `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b138` | `edb::DetailCmperMapPartialSharedMgr::SaveDetailMaskMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b2ac` | `edb::DetailCmperMapPartialSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b464` | `edb::DetailCmperMapPartialSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b62c` | `edb::DetailCmperMapPartialSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b6e8` | `edb::DetailCmperMapPartialSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b7ac` | `edb::DetailCmperMapPartialSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b910` | `edb::DetailCmperMapPartialSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049b9cc` | `edb::DetailCmperMapPartialSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049bb30` | `edb::DetailCmperMapPartialSharedMgr::ExistDetail(edb::eDetailKey const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049bbc0` | `edb::DetailCmperMapPartialSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049bcbc` | `edb::DetailCmperMapPartialSharedMgr::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049bdf4` | `edb::DetailCmperMapPartialSharedMgr::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049bf20` | `edb::DetailCmperMapPartialSharedMgr::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c088` | `edb::DetailCmperMapPartialSharedMgr::LoadDetailRec(edb::DetailRec&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c100` | `edb::DetailCmperMapPartialSharedMgr::HasData() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c110` | `edb::DetailCmperMapPartialSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c27c` | `edb::DetailCmperMapPartialSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c4b8` | `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c60c` | `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c830` | `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c8b4` | `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049c964` | `edb::DetailCmperMapPartialSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049ca2c` | `edb::DetailCmperMapPartialSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049caf4` | `edb::DetailCmperMapPartialSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049d02c` | `edb::DetailCmperMapPartialSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049d48c` | `edb::DetailCmperMapPartialSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049d56c` | `edb::DetailCmperMapPartialSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049d8fc` | `edb::DetailCmperMapPartialSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049d9c4` | `edb::DetailCmperMapPartialSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049da8c` | `edb::DetailCmperMapPartialSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049db08` | `edb::DetailCmperMapPartialSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049db9c` | `edb::DetailCmperMapPartialSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dbbc` | `edb::DetailCmperMapPartialSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dc38` | `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrName() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dc4c` | `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrID() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dc54` | `edb::DetailCmperMapPartialSharedMgr::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dce8` | `edb::DetailCmperMapPartialSharedMgr::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dd88` | `edb::DetailCmperMapPartialSharedMgr::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049de1c` | `edb::DetailCmperMapPartialSharedMgr::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049debc` | `edb::DetailCmperMapPartialSharedMgr::GetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049dec4` | `edb::DetailCmperMapPartialSharedMgr::GetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049df6c` | `edb::DetailCmperMapPartialSharedMgr::GetLinkStateMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049df74` | `edb::DetailCmperMapPartialSharedMgr::GetLinkStateMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e020` | `edb::DetailCmperMapPartialSharedMgr::SetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049e194` | `edb::DetailCmperMapPartialSharedMgr::SetLinkStateMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049f454` | `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:274; folded/shared-origins` |
| `0x10049f5ec` | `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | destructor | none | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/DetailCmperMapPartialSharedMgr.h`.

<!-- header: edb/DetailCmperMapPartialSharedMgr.h -->
```cpp
// Draft header for `edb::DetailCmperMapPartialSharedMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class DetailCmperMapPartialSharedMgr {
public:
    // Bases from typeinfo, not written here: std::__1::map<edb::CmperPair, edb::DetailPartialSharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList>>> (public, offset 32); edb::DetailRecMgr (public, offset 0).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~DetailCmperMapPartialSharedMgr();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)`
    virtual unknown_return_t LoadDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD* a2, short* a3) const;  // slot 7
    virtual unknown_return_t LoadDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;  // slot 8
    virtual unknown_return_t vslot_9();  // slot 9: edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t LoadDetailList(unsigned short a1, unsigned short a2, short a3, edb::DetailInciList& a4) const;  // slot 10
    virtual unknown_return_t CreateDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 11
    virtual unknown_return_t CreateDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 12
    virtual unknown_return_t SaveDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 13
    virtual unknown_return_t SaveDetailMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 14
    virtual unknown_return_t vslot_15();  // slot 15: edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*), not declared because `FinVector` is used with inconsistent template arguments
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
    virtual unknown_return_t operator=(edb::DetailCmperMapPartialSharedMgr const& a1);  // slot 51
    // Methods.
    unknown_return_t GetLinkState(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2) const;
    unknown_return_t GetLinkState(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, short a3) const;
    unknown_return_t GetLinkStateMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3) const;
    unknown_return_t GetLinkStateMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, short a4) const;
    unknown_return_t LoadDetailMask(edb::eDetailKey const& a1, edb::DETAIL_RECORD* a2, short* a3) const;
    unknown_return_t LoadDetailMaskMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD* a3, short* a4) const;
    unknown_return_t SaveDetailMask(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveDetailMaskMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkState(edb::eDetailKey const& a1, edb::DETAIL_RECORD const* a2, edb::DETAIL_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkStateMultiple(edb::eDetailKey const& a1, short a2, edb::DETAIL_RECORD const* a3, edb::DETAIL_RECORD const* a4, edb::UndoTransactionList* a5);
};
#pragma pack(pop)
}
```
