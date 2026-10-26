# edbDetails.cpp

[Index](../SOURCE-FILES.md) · range 274 of 635 · previous: [TempoDefMarkup.cpp](273-TempoDefMarkup.cpp.md) · next: [MMROTS.CPP](275-MMROTS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100490068` |
| End (exclusive) | `0x1004a1ef8` |
| Bytes | 73,360 |
| Functions | 377 (395 names) |
| Static initializer | `__GLOBAL__sub_I_edbDetails.cpp` at `0x1004a1e90`, 104 bytes |
| Types | static initializer 1, constructor 9, destructor 17, method 264, operator 4, qualified function 3, thunk 22, template instantiation 3, library 54 |
| Linkage | hidden 365, file-local 12 |
| Main owners | `edb::DetailCmperMapPartialSharedMgr` 60, `edb::DetailCmperMapSharedMgr` 49, `edb::DetailCmperMapUnsharedMgr` 49, `edb::DetailPartialSharedList` 38, `edb::DetailUnsharedList` 32 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 377, return types for 71; see [record layouts](record-layouts.md) |
| Data placed here | 53 objects: file-local static 1, function-local static 5, qualified variable 1, typeinfo 17, typeinfo name 16, vtable 13 |
| Data bytes | 3,384 exact, plus at most 992 more |
| Exception tables | 56 (1,944 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100490068` | 80 | method | hidden | `edb::eDocList::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x1004900b8` | 80 | method | hidden | `edb::eDocList::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100490108` | 80 | method | hidden | `edb::eDocList::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100490158` | 80 | method | hidden | `edb::eDocList::GetNextDetailTag(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004901a8` | 80 | method | hidden | `edb::eDocList::GetDetailsRecordCount() const` | — | none<br>qualifier `const` |
| `0x1004901f8` | 36 | method | hidden | `edb::eDocList::GetDetailRecMgr(short)` | — | 1. `short` |
| `0x10049021c` | 172 | method | hidden | `edb::eDocList::GetDetailRecMgr(short, edb::UndoTransactionList*&)` | — | 1. `short`<br>2. `edb::UndoTransactionList*&` |
| `0x1004902c8` | 204 | method | hidden | `edb::eDocList::GetDetailRecMgrName(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100490394` | 84 | method | hidden | `edb::eDocList::GetDetailRecMgrID(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004903e8` | 156 | method | hidden | `edb::DetailTagList::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x100490484` | 28 | constructor | hidden | `edb::DetailTagList::DetailTagList()` | none (constructor) | none |
| `0x1004904a0` | 76 | constructor | hidden | `edb::DetailTagList::DetailTagList(edb::DetailTagList const&)` | none (constructor) | 1. `edb::DetailTagList const&` |
| `0x1004904ec` | 256 | method | hidden | `edb::DetailTagList::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x1004905ec` | 256 | method | hidden | `edb::DetailTagList::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x1004906ec` | 252 | method | hidden | `edb::DetailTagList::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x1004907e8` | 216 | method | hidden | `edb::DetailTagList::GetNextDetailTag(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x1004908c0` | 36 | method | hidden | `edb::DetailTagList::DeleteAllDetailRecords()` | — | none |
| `0x1004908e4` | 160 | method | hidden | `edb::DetailTagList::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x100490984` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailTagList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049098c` | 180 | method | hidden | `edb::DetailTagList::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x100490a40` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailTagList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x100490a48` | 160 | method | hidden | `edb::DetailTagList::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x100490ae8` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailTagList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x100490af0` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailTagList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x100490af8` | 216 | method | hidden | `edb::DetailTagList::GetDetailRecMgr(short)` | — | 1. `short` |
| `0x100490bd0` | 160 | method | hidden | `edb::DetailTagRecord::AllocMgr(short)` | — | 1. `short` |
| `0x100490c70` | 264 | method | hidden | `edb::DetailTagList::GetDetailRecMgrName(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100490d78` | 96 | method | hidden | `edb::DetailTagList::GetDetailRecMgrID(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100490dd8` | 24 | constructor | hidden | `edb::DetailTagRecord::DetailTagRecord()` | none (constructor) | none |
| `0x100490df0` | 536 | method | hidden | `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x100491008` | 40 | constructor | hidden | `edb::eDetailKey::eDetailKey(short, unsigned short, unsigned short, short, short)` | none (constructor) | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `short` |
| `0x100491030` | 76 | operator | hidden | `edb::DetailCmperMapSharedMgr::operator=(edb::DetailCmperMapSharedMgr const&)` | — | 1. `edb::DetailCmperMapSharedMgr const&` |
| `0x10049107c` | 148 | method | hidden | `edb::DetailCmperMapSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD*`<br>3. `short*`<br>qualifier `const` |
| `0x100491110` | 120 | method | hidden | `edb::DetailInciList::LoadDetail(short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `edb::DETAIL_RECORD*`<br>3. `short*`<br>qualifier `const` |
| `0x100491188` | 164 | method | hidden | `edb::DetailCmperMapSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x10049122c` | 208 | method | hidden | `edb::DetailInciList::LoadDetailMultiple(short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x1004912fc` | 136 | method | hidden | `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinVector<DETAILBLOCK>&`<br>qualifier `const` |
| `0x100491384` | 188 | method | hidden | `edb::DetailInciList::LoadDetailList(FinVector<DETAILBLOCK>&) const` | — | 1. `FinVector<DETAILBLOCK>&`<br>qualifier `const` |
| `0x100491440` | 152 | method | hidden | `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::DetailInciList&`<br>qualifier `const` |
| `0x1004914d8` | 404 | method | hidden | `edb::DetailCmperMapSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x10049166c` | 604 | method | hidden | `edb::DetailInciList::SaveDetail(edb::eDetailKey const&, bool, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x1004918c8` | 420 | method | hidden | `edb::DetailCmperMapSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100491a6c` | 148 | method | hidden | `edb::DetailInciList::SaveDetailMultiple(edb::eDetailKey const&, bool, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `short`<br>4. `edb::DETAIL_RECORD const*`<br>5. `edb::UndoTransactionList*` |
| `0x100491b00` | 436 | method | hidden | `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `FinVector<DETAILBLOCK> const&`<br>3. `edb::UndoTransactionList*` |
| `0x100491cb4` | 444 | method | hidden | `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DetailInciList const&`<br>3. `edb::UndoTransactionList*` |
| `0x100491e70` | 452 | method | hidden | `edb::DetailCmperMapSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x100492034` | 876 | method | hidden | `edb::DetailInciList::CreateDetail(edb::eDetailKey const&, bool, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x1004923a0` | 468 | method | hidden | `edb::DetailCmperMapSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100492574` | 220 | method | hidden | `edb::DetailInciList::CreateDetailMultiple(edb::eDetailKey const&, bool, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `short`<br>4. `edb::DETAIL_RECORD const*`<br>5. `edb::UndoTransactionList*` |
| `0x100492650` | 200 | method | hidden | `edb::DetailCmperMapSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::UndoTransactionList*` |
| `0x100492718` | 420 | method | hidden | `edb::DetailInciList::DeleteDetail(edb::eDetailKey const&, bool, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `edb::UndoTransactionList*` |
| `0x1004928bc` | 208 | method | hidden | `edb::DetailCmperMapSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x10049298c` | 484 | method | hidden | `edb::DetailInciList::DeleteDetailMultiple(edb::eDetailKey const&, bool, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `short`<br>4. `edb::UndoTransactionList*` |
| `0x100492b70` | 20 | method | hidden | `edb::DetailCmperMapSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x100492b84` | 20 | method | hidden | `edb::DetailCmperMapSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x100492b98` | 16 | method | hidden | `edb::DetailCmperMapSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | — | 1. `edb::eDetailKey const&`<br>2. `bool` |
| `0x100492ba8` | 128 | method | hidden | `edb::DetailCmperMapSharedMgr::ExistDetail(edb::eDetailKey const&) const` | — | 1. `edb::eDetailKey const&`<br>qualifier `const` |
| `0x100492c28` | 252 | method | hidden | `edb::DetailCmperMapSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | — | 1. `edb::DetailRecPre2007&`<br>2. `short`<br>qualifier `const` |
| `0x100492d24` | 132 | method | hidden | `edb::DetailInciList::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | — | 1. `edb::DetailRecPre2007&`<br>2. `short`<br>qualifier `const` |
| `0x100492da8` | 424 | method | hidden | `edb::DetailCmperMapSharedMgr::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100492f50` | 276 | method | hidden | `edb::DetailRec::SetDataAndMask(unsigned char const*, unsigned char const*, int)` | — | 1. `unsigned char const*`<br>2. `unsigned char const*`<br>3. `int` |
| `0x100493064` | 380 | method | hidden | `edb::DetailCmperMapSharedMgr::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x1004931e0` | 452 | method | hidden | `edb::DetailCmperMapSharedMgr::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x1004933a4` | 136 | method | hidden | `edb::DetailCmperMapSharedMgr::LoadDetailRec(edb::DetailRec&)` | — | 1. `edb::DetailRec&` |
| `0x10049342c` | 16 | method | hidden | `edb::DetailCmperMapSharedMgr::HasData() const` | — | none<br>qualifier `const` |
| `0x10049343c` | 132 | method | hidden | `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x1004934c0` | 176 | method | hidden | `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x100493570` | 132 | method | hidden | `edb::DetailCmperMapSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` |
| `0x1004935f4` | 200 | method | hidden | `edb::DetailCmperMapSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x1004936bc` | 200 | method | hidden | `edb::DetailCmperMapSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100493784` | 756 | method | hidden | `edb::DetailCmperMapSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100493a78` | 64 | destructor | hidden | `FinVector<DETAILBLOCK>::~FinVector()` | none (destructor) | none |
| `0x100493ab8` | 684 | method | hidden | `edb::DetailCmperMapSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100493d64` | 224 | method | hidden | `edb::DetailCmperMapSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `short`<br>8. `edb::UndoTransactionList*` |
| `0x100493e44` | 596 | method | hidden | `edb::DetailCmperMapSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `short`<br>8. `edb::UndoTransactionList*` |
| `0x100494098` | 200 | method | hidden | `edb::DetailCmperMapSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x100494160` | 208 | method | hidden | `edb::DetailCmperMapSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100494230` | 132 | method | hidden | `edb::DetailCmperMapSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x1004942b4` | 356 | method | hidden | `edb::DetailCmperMapSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100494418` | 516 | method | hidden | `edb::DetailCmperMapSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::eDetailKey&`<br>qualifier `const` |
| `0x10049461c` | 408 | method | hidden | `edb::DetailCmperMapSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | — | 1. `int`<br>2. `short`<br>3. `edb::eDetailKey&`<br>qualifier `const` |
| `0x1004947b4` | 564 | method | hidden | `edb::DetailCmperMapSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | — | 1. `int`<br>2. `short`<br>3. `edb::eDetailKey&`<br>qualifier `const` |
| `0x1004949e8` | 32 | method | hidden | `edb::DetailCmperMapSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x100494a08` | 132 | method | hidden | `edb::DetailCmperMapSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x100494a8c` | 20 | method | hidden | `edb::DetailCmperMapSharedMgr::GetDetailRecMgrName() const` | — | none<br>qualifier `const` |
| `0x100494aa0` | 8 | method | hidden | `edb::DetailCmperMapSharedMgr::GetDetailRecMgrID() const` | — | none<br>qualifier `const` |
| `0x100494aa8` | 124 | method | hidden | `edb::DetailCmperMapSharedMgr::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x100494b24` | 24 | method | hidden | `edb::DetailInciList::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x100494b3c` | 132 | method | hidden | `edb::DetailCmperMapSharedMgr::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x100494bc0` | 16 | method | hidden | `edb::DetailInciList::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x100494bd0` | 152 | method | hidden | `edb::DetailCmperMapSharedMgr::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x100494c68` | 48 | method | hidden | `edb::DetailInciList::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x100494c98` | 156 | method | hidden | `edb::DetailCmperMapSharedMgr::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x100494d34` | 44 | method | hidden | `edb::DetailInciList::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x100494d60` | 76 | operator | hidden | `edb::DetailCmperMapUnsharedMgr::operator=(edb::DetailCmperMapUnsharedMgr const&)` | — | 1. `edb::DetailCmperMapUnsharedMgr const&` |
| `0x100494dac` | 152 | method | hidden | `edb::DetailCmperMapUnsharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD*`<br>3. `short*`<br>qualifier `const` |
| `0x100494e44` | 80 | method | hidden | `edb::DetailUnsharedList::LoadDetail(short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x100494e94` | 168 | method | hidden | `edb::DetailCmperMapUnsharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x100494f3c` | 84 | method | hidden | `edb::DetailUnsharedList::LoadDetailMultiple(short, short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edb::DETAIL_RECORD*`<br>5. `short*`<br>qualifier `const` |
| `0x100494f90` | 152 | method | hidden | `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinVector<DETAILBLOCK>&`<br>qualifier `const` |
| `0x100495028` | 68 | method | hidden | `edb::DetailUnsharedList::LoadDetailList(short, FinVector<DETAILBLOCK>&) const` | — | 1. `short`<br>2. `FinVector<DETAILBLOCK>&`<br>qualifier `const` |
| `0x10049506c` | 152 | method | hidden | `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::DetailInciList&`<br>qualifier `const` |
| `0x100495104` | 84 | method | hidden | `edb::DetailUnsharedList::LoadDetailList(short, edb::DetailInciList&) const` | — | 1. `short`<br>2. `edb::DetailInciList&`<br>qualifier `const` |
| `0x100495158` | 356 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x1004952bc` | 52 | destructor | hidden | `FinVector<edb::DetailInciList>::~FinVector()`<br>also `edb::DetailUnsharedList::~DetailUnsharedList()` | none (destructor) | none |
| `0x1004952f0` | 168 | method | hidden | `edb::DetailUnsharedList::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x100495398` | 372 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049550c` | 188 | method | hidden | `edb::DetailUnsharedList::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x1004955c8` | 356 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `FinVector<DETAILBLOCK> const&`<br>3. `edb::UndoTransactionList*` |
| `0x10049572c` | 200 | method | hidden | `edb::DetailUnsharedList::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `FinVector<DETAILBLOCK> const&`<br>3. `edb::UndoTransactionList*` |
| `0x1004957f4` | 356 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DetailInciList const&`<br>3. `edb::UndoTransactionList*` |
| `0x100495958` | 208 | method | hidden | `edb::DetailUnsharedList::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DetailInciList const&`<br>3. `edb::UndoTransactionList*` |
| `0x100495a28` | 392 | method | hidden | `edb::DetailCmperMapUnsharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x100495bb0` | 116 | method | hidden | `edb::DetailUnsharedList::CountDetailIncis(short) const` | — | 1. `short`<br>qualifier `const` |
| `0x100495c24` | 172 | method | hidden | `edb::DetailUnsharedList::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x100495cd0` | 408 | method | hidden | `edb::DetailCmperMapUnsharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100495e68` | 192 | method | hidden | `edb::DetailUnsharedList::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100495f28` | 188 | method | hidden | `edb::DetailCmperMapUnsharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::UndoTransactionList*` |
| `0x100495fe4` | 80 | method | hidden | `edb::DetailUnsharedList::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::UndoTransactionList*` |
| `0x100496034` | 196 | method | hidden | `edb::DetailCmperMapUnsharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x1004960f8` | 84 | method | hidden | `edb::DetailUnsharedList::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x10049614c` | 20 | method | hidden | `edb::DetailCmperMapUnsharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x100496160` | 20 | method | hidden | `edb::DetailCmperMapUnsharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x100496174` | 16 | method | hidden | `edb::DetailCmperMapUnsharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | — | 1. `edb::eDetailKey const&`<br>2. `bool` |
| `0x100496184` | 112 | method | hidden | `edb::DetailCmperMapUnsharedMgr::ExistDetail(edb::eDetailKey const&) const` | — | 1. `edb::eDetailKey const&`<br>qualifier `const` |
| `0x1004961f4` | 104 | method | hidden | `edb::DetailUnsharedList::ExistDetail(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x10049625c` | 252 | method | hidden | `edb::DetailCmperMapUnsharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | — | 1. `edb::DetailRecPre2007&`<br>2. `short`<br>qualifier `const` |
| `0x100496358` | 52 | method | hidden | `edb::DetailUnsharedList::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | — | 1. `edb::DetailRecPre2007&`<br>2. `short`<br>qualifier `const` |
| `0x10049638c` | 344 | method | hidden | `edb::DetailCmperMapUnsharedMgr::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x1004964e4` | 144 | method | hidden | `edb::DetailUnsharedList::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100496574` | 332 | method | hidden | `edb::DetailCmperMapUnsharedMgr::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x1004966c0` | 104 | method | hidden | `edb::DetailUnsharedList::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100496728` | 360 | method | hidden | `edb::DetailCmperMapUnsharedMgr::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100496890` | 200 | method | hidden | `edb::DetailUnsharedList::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100496958` | 108 | method | hidden | `edb::DetailCmperMapUnsharedMgr::LoadDetailRec(edb::DetailRec&)` | — | 1. `edb::DetailRec&` |
| `0x1004969c4` | 128 | method | hidden | `edb::DetailUnsharedList::LoadDetailRec(edb::DetailRec&)` | — | 1. `edb::DetailRec&` |
| `0x100496a44` | 16 | method | hidden | `edb::DetailCmperMapUnsharedMgr::HasData() const` | — | none<br>qualifier `const` |
| `0x100496a54` | 132 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x100496ad8` | 176 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x100496b88` | 108 | method | hidden | `edb::DetailCmperMapUnsharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` |
| `0x100496bf4` | 200 | method | hidden | `edb::DetailCmperMapUnsharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100496cbc` | 200 | method | hidden | `edb::DetailCmperMapUnsharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100496d84` | 748 | method | hidden | `edb::DetailCmperMapUnsharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100497070` | 680 | method | hidden | `edb::DetailCmperMapUnsharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x100497318` | 228 | method | hidden | `edb::DetailCmperMapUnsharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `short`<br>8. `edb::UndoTransactionList*` |
| `0x1004973fc` | 532 | method | hidden | `edb::DetailCmperMapUnsharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `short`<br>8. `edb::UndoTransactionList*` |
| `0x100497610` | 200 | method | hidden | `edb::DetailCmperMapUnsharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x1004976d8` | 200 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x1004977a0` | 124 | method | hidden | `edb::DetailCmperMapUnsharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x10049781c` | 380 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100497998` | 168 | method | hidden | `edb::DetailUnsharedList::SweepDetails(edb::eDetailKey&, short) const` | — | 1. `edb::eDetailKey&`<br>2. `short`<br>qualifier `const` |
| `0x100497a40` | 588 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100497c8c` | 152 | method | hidden | `edb::DetailUnsharedList::SweepDetailsBack(edb::eDetailKey&, short) const` | — | 1. `edb::eDetailKey&`<br>2. `short`<br>qualifier `const` |
| `0x100497d24` | 348 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | — | 1. `int`<br>2. `short`<br>3. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100497e80` | 556 | method | hidden | `edb::DetailCmperMapUnsharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | — | 1. `int`<br>2. `short`<br>3. `edb::eDetailKey&`<br>qualifier `const` |
| `0x1004980ac` | 32 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetEntryDetailDataPtr(int, short, short) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x1004980cc` | 124 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x100498148` | 112 | method | hidden | `edb::DetailUnsharedList::GetDataPtr(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x1004981b8` | 20 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrName() const` | — | none<br>qualifier `const` |
| `0x1004981cc` | 8 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrID() const` | — | none<br>qualifier `const` |
| `0x1004981d4` | 148 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x100498268` | 160 | method | hidden | `edb::DetailUnsharedList::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x100498308` | 160 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x1004983a8` | 176 | method | hidden | `edb::DetailUnsharedList::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x100498458` | 148 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x1004984ec` | 160 | method | hidden | `edb::DetailUnsharedList::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x10049858c` | 160 | method | hidden | `edb::DetailCmperMapUnsharedMgr::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x10049862c` | 160 | method | hidden | `edb::DetailUnsharedList::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x1004986cc` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUnsharedList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x1004986d4` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUnsharedList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x1004986dc` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUnsharedList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x1004986e4` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUnsharedList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x1004986ec` | 284 | method | hidden | `edb::DetailPartialSharedList::LoadDetail(short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x100498808` | 96 | method | hidden | `edb::DetailPartialSharedList::LoadDetailMask(short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x100498868` | 352 | method | hidden | `edb::DetailPartialSharedList::LoadDetailMultiple(short, short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edb::DETAIL_RECORD*`<br>5. `short*`<br>qualifier `const` |
| `0x1004989c8` | 100 | method | hidden | `edb::DetailPartialSharedList::LoadDetailMaskMultiple(short, short, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edb::DETAIL_RECORD*`<br>5. `short*`<br>qualifier `const` |
| `0x100498a2c` | 392 | method | hidden | `edb::DetailPartialSharedList::LoadDetailList(short, FinVector<DETAILBLOCK>&) const` | — | 1. `short`<br>2. `FinVector<DETAILBLOCK>&`<br>qualifier `const` |
| `0x100498bb4` | 380 | method | hidden | `edb::DetailPartialSharedList::LoadDetailList(short, edb::DetailInciList&) const` | — | 1. `short`<br>2. `edb::DetailInciList&`<br>qualifier `const` |
| `0x100498d30` | 656 | method | hidden | `edb::DetailPartialSharedList::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x100498fc0` | 172 | method | hidden | `edb::DetailPartialSharedList::SaveDetailMask(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x10049906c` | 792 | method | hidden | `edb::DetailPartialSharedList::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100499384` | 192 | method | hidden | `edb::DetailPartialSharedList::SaveDetailMaskMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x100499444` | 488 | method | hidden | `edb::DetailPartialSharedList::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x10049962c` | 204 | method | hidden | `edb::DetailPartialSharedList::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x1004996f8` | 236 | method | hidden | `edb::DetailPartialSharedList::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::UndoTransactionList*` |
| `0x1004997e4` | 256 | method | hidden | `edb::DetailPartialSharedList::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x1004998e4` | 196 | method | hidden | `edb::DetailPartialSharedList::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x1004999a8` | 192 | method | hidden | `edb::DetailPartialSharedList::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x100499a68` | 104 | method | hidden | `edb::DetailPartialSharedList::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | — | 1. `edb::eDetailKey const&`<br>2. `bool` |
| `0x100499ad0` | 56 | method | hidden | `edb::DetailPartialSharedList::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | — | 1. `edb::DetailRecPre2007&`<br>2. `short`<br>qualifier `const` |
| `0x100499b08` | 176 | method | hidden | `edb::DetailPartialSharedList::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100499bb8` | 104 | method | hidden | `edb::DetailPartialSharedList::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100499c20` | 248 | method | hidden | `edb::DetailPartialSharedList::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x100499d18` | 148 | method | hidden | `edb::DetailPartialSharedList::LoadDetailRec(edb::DetailRec&)` | — | 1. `edb::DetailRec&` |
| `0x100499dac` | 120 | method | hidden | `edb::DetailPartialSharedList::SweepDetails(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100499e24` | 104 | method | hidden | `edb::DetailPartialSharedList::SweepDetailsBack(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x100499e8c` | 112 | method | hidden | `edb::DetailPartialSharedList::GetDataPtr(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` |
| `0x100499efc` | 128 | method | hidden | `edb::DetailPartialSharedList::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x100499f7c` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailPartialSharedList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x100499f84` | 148 | method | hidden | `edb::DetailPartialSharedList::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x10049a018` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailPartialSharedList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049a020` | 168 | method | hidden | `edb::DetailPartialSharedList::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x10049a0c8` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailPartialSharedList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049a0d0` | 164 | method | hidden | `edb::DetailPartialSharedList::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x10049a174` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailPartialSharedList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049a17c` | 592 | method | hidden | `edb::DetailPartialSharedList::GetLinkState(short, short, GET_LINK_STATE, edb::DETAIL_RECORD const*, short) const` | — | 1. `short`<br>2. `short`<br>3. `GET_LINK_STATE`<br>4. `edb::DETAIL_RECORD const*`<br>5. `short`<br>qualifier `const` |
| `0x10049a3cc` | 160 | method | hidden | `edb::DetailPartialSharedList::GetLinkStateMultiple(short, short, short, edb::DETAIL_RECORD const*, short) const` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `edb::DETAIL_RECORD const*`<br>5. `short`<br>qualifier `const` |
| `0x10049a46c` | 780 | method | hidden | `edb::DetailPartialSharedList::SetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049a778` | 40 | method | hidden | `edb::DetailPartialSharedPair::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x10049a7a0` | 32 | method | hidden | `edb::DetailPartialSharedPair::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x10049a7c0` | 80 | method | hidden | `edb::DetailPartialSharedPair::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x10049a810` | 76 | method | hidden | `edb::DetailPartialSharedPair::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x10049a85c` | 76 | operator | hidden | `edb::DetailCmperMapPartialSharedMgr::operator=(edb::DetailCmperMapPartialSharedMgr const&)` | — | 1. `edb::DetailCmperMapPartialSharedMgr const&` |
| `0x10049a8a8` | 152 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD*`<br>3. `short*`<br>qualifier `const` |
| `0x10049a940` | 168 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x10049a9e8` | 152 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `FinVector<DETAILBLOCK>&`<br>qualifier `const` |
| `0x10049aa80` | 152 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::DetailInciList&`<br>qualifier `const` |
| `0x10049ab18` | 152 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetailMask(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD*`<br>3. `short*`<br>qualifier `const` |
| `0x10049abb0` | 168 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetailMaskMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x10049ac58` | 356 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x10049adbc` | 52 | destructor | hidden | `FinVector<edb::DetailPartialSharedPair>::~FinVector()`<br>also `edb::DetailPartialSharedList::~DetailPartialSharedList()` | none (destructor) | none |
| `0x10049adf0` | 356 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveDetailMask(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x10049af54` | 372 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049b0c8` | 52 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `FinVector<DETAILBLOCK> const&`<br>3. `edb::UndoTransactionList*` |
| `0x10049b0fc` | 60 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DetailInciList const&`<br>3. `edb::UndoTransactionList*` |
| `0x10049b138` | 372 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveDetailMaskMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049b2ac` | 440 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::UndoTransactionList*` |
| `0x10049b464` | 456 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049b62c` | 188 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::UndoTransactionList*` |
| `0x10049b6e8` | 196 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x10049b7ac` | 356 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x10049b910` | 188 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | — | 1. `edb::eDetailKey const&`<br>2. `bool` |
| `0x10049b9cc` | 356 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | — | 1. `edb::eDetailKey const&`<br>2. `bool`<br>3. `DETAILBLOCK const&` |
| `0x10049bb30` | 144 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::ExistDetail(edb::eDetailKey const&) const` | — | 1. `edb::eDetailKey const&`<br>qualifier `const` |
| `0x10049bbc0` | 252 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | — | 1. `edb::DetailRecPre2007&`<br>2. `short`<br>qualifier `const` |
| `0x10049bcbc` | 312 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::NextDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x10049bdf4` | 300 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::NextDetailKey(edb::eDetailKey&) const` | — | 1. `edb::eDetailKey&`<br>qualifier `const` |
| `0x10049bf20` | 360 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::PrevDetail(edb::DetailRec&) const` | — | 1. `edb::DetailRec&`<br>qualifier `const` |
| `0x10049c088` | 120 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadDetailRec(edb::DetailRec&)` | — | 1. `edb::DetailRec&` |
| `0x10049c100` | 16 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::HasData() const` | — | none<br>qualifier `const` |
| `0x10049c110` | 364 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::eDetailKey&`<br>qualifier `const` |
| `0x10049c27c` | 572 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `edb::eDetailKey&`<br>qualifier `const` |
| `0x10049c4b8` | 340 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | — | 1. `int`<br>2. `short`<br>3. `edb::eDetailKey&`<br>qualifier `const` |
| `0x10049c60c` | 548 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | — | 1. `int`<br>2. `short`<br>3. `edb::eDetailKey&`<br>qualifier `const` |
| `0x10049c830` | 132 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x10049c8b4` | 176 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>qualifier `const` |
| `0x10049c964` | 200 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x10049ca2c` | 200 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x10049caf4` | 1,324 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x10049d020` | 12 | template instantiation | hidden | `FinVector<DETAILBLOCK>::SetSize(int)` | — | 1. `int` |
| `0x10049d02c` | 1,120 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `unsigned short`<br>6. `short`<br>7. `edb::UndoTransactionList*` |
| `0x10049d48c` | 224 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `short`<br>8. `edb::UndoTransactionList*` |
| `0x10049d56c` | 912 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short`<br>4. `short`<br>5. `unsigned short`<br>6. `unsigned short`<br>7. `short`<br>8. `edb::UndoTransactionList*` |
| `0x10049d8fc` | 200 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD*`<br>4. `short*`<br>qualifier `const` |
| `0x10049d9c4` | 200 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049da8c` | 124 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::UndoTransactionList*` |
| `0x10049db08` | 148 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>qualifier `const` |
| `0x10049db9c` | 32 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | — | 1. `int`<br>2. `short`<br>3. `short`<br>qualifier `const` |
| `0x10049dbbc` | 124 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | — | 1. `unsigned short`<br>2. `unsigned short`<br>3. `short`<br>4. `short`<br>qualifier `const` |
| `0x10049dc38` | 20 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrName() const` | — | none<br>qualifier `const` |
| `0x10049dc4c` | 8 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrID() const` | — | none<br>qualifier `const` |
| `0x10049dc54` | 148 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetObjectSize() const` | — | none<br>qualifier `const` |
| `0x10049dce8` | 160 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetObjectSlack() const` | — | none<br>qualifier `const` |
| `0x10049dd88` | 148 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetObjectCount() const` | — | none<br>qualifier `const` |
| `0x10049de1c` | 160 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetRecordCount() const` | — | none<br>qualifier `const` |
| `0x10049debc` | 8 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*) const` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>qualifier `const` |
| `0x10049dec4` | 168 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*, short) const` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `short`<br>qualifier `const` |
| `0x10049df6c` | 8 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetLinkStateMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>qualifier `const` |
| `0x10049df74` | 172 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetLinkStateMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, short) const` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `short`<br>qualifier `const` |
| `0x10049e020` | 372 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SetLinkState(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `edb::DETAIL_RECORD const*`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::UndoTransactionList*` |
| `0x10049e194` | 164 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::SetLinkStateMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | — | 1. `edb::eDetailKey const&`<br>2. `short`<br>3. `edb::DETAIL_RECORD const*`<br>4. `edb::DETAIL_RECORD const*`<br>5. `edb::UndoTransactionList*` |
| `0x10049e238` | 16 | thunk | hidden | `non-virtual thunk to edb::DetailInciList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049e248` | 24 | thunk | hidden | `non-virtual thunk to edb::DetailInciList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049e260` | 48 | thunk | hidden | `non-virtual thunk to edb::DetailInciList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049e290` | 44 | thunk | hidden | `non-virtual thunk to edb::DetailInciList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` |
| `0x10049e2bc` | 40 | constructor | hidden | `edb::eDetailKey::eDetailKey()` | none (constructor) | none |
| `0x10049e2e4` | 44 | constructor | hidden | `edb::eDetailKey::eDetailKey(short, int, short, short)` | none (constructor) | 1. `short`<br>2. `int`<br>3. `short`<br>4. `short` |
| `0x10049e310` | 40 | method | hidden | `edb::eDetailKey::Clear()` | — | none |
| `0x10049e338` | 12 | method | hidden | `edb::eDetailKey::SweepDetails(short)` | — | 1. `short` |
| `0x10049e344` | 12 | method | hidden | `edb::eDetailKey::SweepDetailsBack(short)` | — | 1. `short` |
| `0x10049e350` | 152 | method | hidden | `edb::eDetailKey::SweepDetails(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` |
| `0x10049e3e8` | 152 | method | hidden | `edb::eDetailKey::SweepDetailsBack(short, unsigned short, unsigned short)` | — | 1. `short`<br>2. `unsigned short`<br>3. `unsigned short` |
| `0x10049e480` | 144 | method | hidden | `edb::eDetailKey::SweepDetails(short, unsigned short)` | — | 1. `short`<br>2. `unsigned short` |
| `0x10049e510` | 8 | method | hidden | `edb::eDetailKey::SweepEntryDetails(short)` | — | 1. `short` |
| `0x10049e518` | 148 | method | hidden | `edb::eDetailKey::SweepEntryDetails(short, int)` | — | 1. `short`<br>2. `int` |
| `0x10049e5ac` | 80 | method | hidden | `edb::eDetailKey::ExistEntryDetail(short)` | — | 1. `short` |
| `0x10049e5fc` | 8 | method | hidden | `edb::eDetailKey::SweepEntryDetailsBack(short)` | — | 1. `short` |
| `0x10049e604` | 148 | method | hidden | `edb::eDetailKey::SweepEntryDetailsBack(short, int)` | — | 1. `short`<br>2. `int` |
| `0x10049e698` | 212 | method | hidden | `edb::eDetailKey::SweepLyricBaselineDetails(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10049e76c` | 212 | method | hidden | `edb::eDetailKey::SweepLyricBaselineDetailsBack(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10049e840` | 96 | qualified function | hidden | `LYRICS::ExistLyricAssignment(int)` | — | 1. `int` |
| `0x10049e8a0` | 288 | qualified function | hidden | `LYRICS::GetLyricAssignment(int, short, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short`<br>4. `short` |
| `0x10049e9c0` | 340 | qualified function | hidden | `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) |
| `0x10049eb14` | 216 | constructor | hidden | `edb::DetailRec::DetailRec(edb::DetailRec const&)` | none (constructor) | 1. `edb::DetailRec const&` |
| `0x10049ebec` | 4 | constructor | hidden | `edb::DetailRec::DetailRec(edb::DetailRec const&)` | none (constructor) | 1. `edb::DetailRec const&` |
| `0x10049ebf0` | 228 | operator | hidden | `edb::DetailRec::operator=(edb::DetailRec const&)` | — | 1. `edb::DetailRec const&` |
| `0x10049ecd4` | 64 | method | hidden | `edb::DetailRec::LoadDataAndMask()` | — | none |
| `0x10049ed14` | 1,768 | method | hidden | `edb::FinaleSweepEntryDetailsTest::run(TestResult&)` | — | 1. `TestResult&` |
| `0x10049f3fc` | 44 | destructor | hidden | `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | none (destructor) | none |
| `0x10049f428` | 44 | destructor | hidden | `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | none (destructor) | none |
| `0x10049f454` | 8 | method | hidden | `edb::DetailCmperMapPartialSharedMgr::GetSize() const`<br>also `edb::DetailCmperMapSharedMgr::GetSize() const`<br>also `edb::DetailCmperMapUnsharedMgr::GetSize() const`<br>also `juce::MemoryOutputStream::getPosition()` | — | none<br>qualifier `const` |
| `0x10049f45c` | 52 | destructor | hidden | `FinVector<edb::DetailInciList>::~FinVector()`<br>also `edb::DetailUnsharedList::~DetailUnsharedList()` | none (destructor) | none |
| `0x10049f490` | 12 | template instantiation | hidden | `FinVector<edb::DetailInciList>::SetSize(int)` | — | 1. `int` |
| `0x10049f49c` | 24 | thunk | hidden | `non-virtual thunk to edb::DetailUnsharedList::~DetailUnsharedList()` | `non-virtual thunk to` | none |
| `0x10049f4b4` | 56 | thunk | hidden | `non-virtual thunk to edb::DetailUnsharedList::~DetailUnsharedList()` | `non-virtual thunk to` | none |
| `0x10049f4ec` | 44 | destructor | hidden | `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | none (destructor) | none |
| `0x10049f518` | 44 | destructor | hidden | `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | none (destructor) | none |
| `0x10049f544` | 4 | destructor | hidden | `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | none (destructor) | none |
| `0x10049f548` | 20 | destructor | hidden | `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | none (destructor) | none |
| `0x10049f55c` | 52 | destructor | hidden | `FinVector<edb::DetailPartialSharedPair>::~FinVector()`<br>also `edb::DetailPartialSharedList::~DetailPartialSharedList()` | none (destructor) | none |
| `0x10049f590` | 12 | template instantiation | hidden | `FinVector<edb::DetailPartialSharedPair>::SetSize(int)` | — | 1. `int` |
| `0x10049f59c` | 24 | thunk | hidden | `non-virtual thunk to edb::DetailPartialSharedList::~DetailPartialSharedList()` | `non-virtual thunk to` | none |
| `0x10049f5b4` | 56 | thunk | hidden | `non-virtual thunk to edb::DetailPartialSharedList::~DetailPartialSharedList()` | `non-virtual thunk to` | none |
| `0x10049f5ec` | 44 | destructor | hidden | `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | none (destructor) | none |
| `0x10049f618` | 44 | destructor | hidden | `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | none (destructor) | none |
| `0x10049f644` | 52 | destructor | hidden | `FinVector<edb::DetailTagRecord>::~FinVector()`<br>also `edb::DetailTagList::~DetailTagList()` | none (destructor) | none |
| `0x10049f678` | 52 | destructor | hidden | `FinVector<edb::DetailTagRecord>::~FinVector()`<br>also `edb::DetailTagList::~DetailTagList()` | none (destructor) | none |
| `0x10049f6ac` | 24 | thunk | hidden | `non-virtual thunk to edb::DetailTagList::~DetailTagList()` | `non-virtual thunk to` | none |
| `0x10049f6c4` | 56 | thunk | hidden | `non-virtual thunk to edb::DetailTagList::~DetailTagList()` | `non-virtual thunk to` | none |
| `0x10049f6fc` | 108 | constructor | hidden | `edb::FinaleSweepEntryDetailsTest::FinaleSweepEntryDetailsTest()` | none (constructor) | none |
| `0x10049f768` | 96 | destructor | hidden | `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | none (destructor) | none |
| `0x10049f7c8` | 96 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::destroy(std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*` |
| `0x10049f828` | 140 | library | hidden | `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10049f8b4` | 340 | library | hidden | `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10049fa08` | 200 | library | hidden | `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>&>&)` | — | 1. `std::__1::__split_buffer<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>&>&` |
| `0x10049fad0` | 120 | library | hidden | `std::__1::__split_buffer<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::DetailInciList>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::DetailInciList>&` |
| `0x10049fb48` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10049fb90` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10049fbbc` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::destroy(std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*` |
| `0x10049fc14` | 148 | library | hidden | `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10049fca8` | 400 | library | hidden | `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10049fe38` | 268 | library | hidden | `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>&>&)` | — | 1. `std::__1::__split_buffer<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>&>&` |
| `0x10049ff44` | 124 | library | hidden | `std::__1::__split_buffer<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::DetailPartialSharedPair>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::DetailPartialSharedPair>&` |
| `0x10049ffc0` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::destroy(std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*)` | — | 1. `std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*` |
| `0x1004a0018` | 168 | library | hidden | `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>>::vector(std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>> const&)` | — | 1. `std::__1::vector<edb::DetailTagRecord, std::__1::allocator<edb::DetailTagRecord>> const&` |
| `0x1004a00c0` | 428 | library | hidden | `void std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>` |
| `0x1004a026c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::_DetachedTreeCache::__advance()` | — | none |
| `0x1004a02cc` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::_DetachedTreeCache::~_DetachedTreeCache()` | — | none |
| `0x1004a0320` | 104 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__find_leaf_high(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, edb::CmperPair const&)`<br>also `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__find_leaf_high(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, edb::CmperPair const&)`<br>also `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__find_leaf_high(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, edb::CmperPair const&)` | — | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `edb::CmperPair const&` |
| `0x1004a0388` | 120 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__emplace_multi<std::__1::pair<edb::CmperPair const, edb::DetailInciList> const&>(std::__1::pair<edb::CmperPair const, edb::DetailInciList> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>` | 1. `std::__1::pair<edb::CmperPair const, edb::DetailInciList> const&` |
| `0x1004a0400` | 164 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>>>> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__construct_node<std::__1::pair<edb::CmperPair const, edb::DetailInciList> const&>(std::__1::pair<edb::CmperPair const, edb::DetailInciList> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>>>>` | 1. `std::__1::pair<edb::CmperPair const, edb::DetailInciList> const&` |
| `0x1004a04a4` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>>>>::~unique_ptr()` | — | none |
| `0x1004a0500` | 104 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::find<edb::CmperPair>(edb::CmperPair const&) const`<br>also `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::find<edb::CmperPair>(edb::CmperPair const&) const`<br>also `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::find<edb::CmperPair>(edb::CmperPair const&) const`<br>also `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::find<edb::CmperPair>(edb::CmperPair const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::find<edb::CmperPair>(edb::CmperPair const&)`<br>also `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::find<edb::CmperPair>(edb::CmperPair const&)` | `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>` | 1. `edb::CmperPair const&`<br>qualifier `const` |
| `0x1004a0568` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__emplace_unique_key_args<edb::CmperPair, std::__1::pair<edb::CmperPair, edb::DetailInciList>>(edb::CmperPair const&, std::__1::pair<edb::CmperPair, edb::DetailInciList>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>, bool>` | 1. `edb::CmperPair const&`<br>2. `std::__1::pair<edb::CmperPair, edb::DetailInciList>&&` |
| `0x1004a05f4` | 128 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__find_equal<edb::CmperPair>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, edb::CmperPair const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__find_equal<edb::CmperPair>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, edb::CmperPair const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__find_equal<edb::CmperPair>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, edb::CmperPair const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `edb::CmperPair const&` |
| `0x1004a0674` | 164 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>>>> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::__construct_node<std::__1::pair<edb::CmperPair, edb::DetailInciList>>(std::__1::pair<edb::CmperPair, edb::DetailInciList>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>>>>` | 1. `std::__1::pair<edb::CmperPair, edb::DetailInciList>&&` |
| `0x1004a0718` | 180 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>)` | — | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailInciList>, void*>*, long>` |
| `0x1004a07cc` | 64 | destructor | hidden | `FinVector<DETAILBLOCK>::~FinVector()` | none (destructor) | none |
| `0x1004a080c` | 708 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<DETAILBLOCK const*>>::value && is_constructible<DETAILBLOCK, std::__1::iterator_traits<std::__1::__wrap_iter<DETAILBLOCK const*>>::reference>::value, std::__1::__wrap_iter<DETAILBLOCK*>>::type std::__1::vector<DETAILBLOCK, std::__1::allocator<DETAILBLOCK>>::insert<std::__1::__wrap_iter<DETAILBLOCK const*>>(std::__1::__wrap_iter<DETAILBLOCK const*>, std::__1::__wrap_iter<DETAILBLOCK const*>, std::__1::__wrap_iter<DETAILBLOCK const*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::__wrap_iter<DETAILBLOCK const*>>::value && is_constructible<DETAILBLOCK, std::__1::iterator_traits<std::__1::__wrap_iter<DETAILBLOCK const*>>::reference>::value, std::__1::__wrap_iter<DETAILBLOCK*>>::type` | 1. `std::__1::__wrap_iter<DETAILBLOCK const*>`<br>2. `std::__1::__wrap_iter<DETAILBLOCK const*>`<br>3. `std::__1::__wrap_iter<DETAILBLOCK const*>` |
| `0x1004a0ad0` | 120 | library | hidden | `std::__1::__split_buffer<DETAILBLOCK, std::__1::allocator<DETAILBLOCK>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<DETAILBLOCK>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<DETAILBLOCK>&` |
| `0x1004a0b48` | 428 | library | hidden | `void std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>` |
| `0x1004a0cf4` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::_DetachedTreeCache::__advance()` | — | none |
| `0x1004a0d54` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::_DetachedTreeCache::~_DetachedTreeCache()` | — | none |
| `0x1004a0da8` | 120 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__emplace_multi<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList> const&>(std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>` | 1. `std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList> const&` |
| `0x1004a0e20` | 164 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__construct_node<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList> const&>(std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>>>>` | 1. `std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList> const&` |
| `0x1004a0ec4` | 84 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>>>>::~unique_ptr()` | — | none |
| `0x1004a0f18` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__emplace_unique_key_args<edb::CmperPair, std::__1::pair<edb::CmperPair, edb::DetailUnsharedList>>(edb::CmperPair const&, std::__1::pair<edb::CmperPair, edb::DetailUnsharedList>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>, bool>` | 1. `edb::CmperPair const&`<br>2. `std::__1::pair<edb::CmperPair, edb::DetailUnsharedList>&&` |
| `0x1004a0fa4` | 164 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::__construct_node<std::__1::pair<edb::CmperPair, edb::DetailUnsharedList>>(std::__1::pair<edb::CmperPair, edb::DetailUnsharedList>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>>>>` | 1. `std::__1::pair<edb::CmperPair, edb::DetailUnsharedList>&&` |
| `0x1004a1048` | 172 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>)` | — | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailUnsharedList>, void*>*, long>` |
| `0x1004a10f4` | 128 | library | hidden | `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::vector(std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>> const&)` | — | 1. `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>> const&` |
| `0x1004a1174` | 140 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailInciList*>::value, void>::type std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::__construct_at_end<edb::DetailInciList*>(edb::DetailInciList*, edb::DetailInciList*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailInciList*>::value, void>::type` | 1. `edb::DetailInciList*`<br>2. `edb::DetailInciList*`<br>3. `unsigned long` |
| `0x1004a1200` | 396 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailInciList*>::value && is_constructible<edb::DetailInciList, std::__1::iterator_traits<edb::DetailInciList*>::reference>::value, void>::type std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::assign<edb::DetailInciList*>(edb::DetailInciList*, edb::DetailInciList*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailInciList*>::value && is_constructible<edb::DetailInciList, std::__1::iterator_traits<edb::DetailInciList*>::reference>::value, void>::type` | 1. `edb::DetailInciList*`<br>2. `edb::DetailInciList*` |
| `0x1004a138c` | 136 | library | hidden | `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::vector(std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>> const&)` | — | 1. `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>> const&` |
| `0x1004a1414` | 272 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailPartialSharedPair*>::value, void>::type std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::__construct_at_end<edb::DetailPartialSharedPair*>(edb::DetailPartialSharedPair*, edb::DetailPartialSharedPair*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailPartialSharedPair*>::value, void>::type` | 1. `edb::DetailPartialSharedPair*`<br>2. `edb::DetailPartialSharedPair*`<br>3. `unsigned long` |
| `0x1004a1524` | 452 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailPartialSharedPair*>::value && is_constructible<edb::DetailPartialSharedPair, std::__1::iterator_traits<edb::DetailPartialSharedPair*>::reference>::value, void>::type std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::assign<edb::DetailPartialSharedPair*>(edb::DetailPartialSharedPair*, edb::DetailPartialSharedPair*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::DetailPartialSharedPair*>::value && is_constructible<edb::DetailPartialSharedPair, std::__1::iterator_traits<edb::DetailPartialSharedPair*>::reference>::value, void>::type` | 1. `edb::DetailPartialSharedPair*`<br>2. `edb::DetailPartialSharedPair*` |
| `0x1004a16e8` | 60 | library | hidden | `std::__1::vector<DETAILBLOCK, std::__1::allocator<DETAILBLOCK>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x1004a1724` | 448 | library | hidden | `std::__1::vector<DETAILBLOCK, std::__1::allocator<DETAILBLOCK>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x1004a18e4` | 428 | library | hidden | `void std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>)` | `void` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>`<br>2. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>` |
| `0x1004a1a90` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::_DetachedTreeCache::__advance()` | — | none |
| `0x1004a1af0` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::_DetachedTreeCache::~_DetachedTreeCache()` | — | none |
| `0x1004a1b44` | 120 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__emplace_multi<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList> const&>(std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList> const&)` | `std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>` | 1. `std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList> const&` |
| `0x1004a1bbc` | 164 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__construct_node<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList> const&>(std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList> const&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>>>>` | 1. `std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList> const&` |
| `0x1004a1c60` | 84 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>>>>::~unique_ptr()` | — | none |
| `0x1004a1cb4` | 140 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__emplace_unique_key_args<edb::CmperPair, std::__1::pair<edb::CmperPair, edb::DetailPartialSharedList>>(edb::CmperPair const&, std::__1::pair<edb::CmperPair, edb::DetailPartialSharedList>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>, bool>` | 1. `edb::CmperPair const&`<br>2. `std::__1::pair<edb::CmperPair, edb::DetailPartialSharedList>&&` |
| `0x1004a1d40` | 164 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::__construct_node<std::__1::pair<edb::CmperPair, edb::DetailPartialSharedList>>(std::__1::pair<edb::CmperPair, edb::DetailPartialSharedList>&&)` | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>>>>` | 1. `std::__1::pair<edb::CmperPair, edb::DetailPartialSharedList>&&` |
| `0x1004a1de4` | 172 | library | hidden | `std::__1::__tree<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__map_value_compare<edb::CmperPair, std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::less<edb::CmperPair>, true>, std::__1::allocator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>)` | — | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<edb::CmperPair, edb::DetailPartialSharedList>, void*>*, long>` |
| `0x1004a1e90` | 104 | static initializer | file-local | `__GLOBAL__sub_I_edbDetails.cpp` | `void` | none |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028662bc` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailCmperMapPartialSharedMgr` | most functions of `edb::DetailCmperMapPartialSharedMgr` are here |  | `N3edb30DetailCmperMapPartialSharedMgrE` |
| `0x1028662e3` | 109 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::map<edb::CmperPair, edb::DetailPartialSharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList>>>` | lies between data placed in this file |  | `NSt3__13mapIN3edb9CmperPairENS1_23DetailPartialSharedListENS` |
| `0x102866350` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailInciList` | most functions of `edb::DetailInciList` are here |  | `N3edb14DetailInciListE` |
| `0x102866367` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailCmperMapSharedMgr` | most functions of `edb::DetailCmperMapSharedMgr` are here |  | `N3edb23DetailCmperMapSharedMgrE` |
| `0x102866387` | 100 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::map<edb::CmperPair, edb::DetailInciList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailInciList>>>` | lies between data placed in this file |  | `NSt3__13mapIN3edb9CmperPairENS1_14DetailInciListENS_4lessIS2` |
| `0x1028663eb` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailUnsharedList` | most functions of `edb::DetailUnsharedList` are here |  | `N3edb18DetailUnsharedListE` |
| `0x102866406` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::DetailInciList>` | most functions of `FinVector<edb::DetailInciList>` are here |  | `9FinVectorIN3edb14DetailInciListEE` |
| `0x102866429` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailCmperMapUnsharedMgr` | most functions of `edb::DetailCmperMapUnsharedMgr` are here |  | `N3edb25DetailCmperMapUnsharedMgrE` |
| `0x10286644b` | 104 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::map<edb::CmperPair, edb::DetailUnsharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList>>>` | lies between data placed in this file |  | `NSt3__13mapIN3edb9CmperPairENS1_18DetailUnsharedListENS_4les` |
| `0x1028664b3` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailPartialSharedPair` | most functions of `edb::DetailPartialSharedPair` are here |  | `N3edb23DetailPartialSharedPairE` |
| `0x1028664d3` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailPartialSharedList` | most functions of `edb::DetailPartialSharedList` are here |  | `N3edb23DetailPartialSharedListE` |
| `0x1028664f3` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::DetailPartialSharedPair>` | most functions of `FinVector<edb::DetailPartialSharedPair>` are here |  | `9FinVectorIN3edb23DetailPartialSharedPairEE` |
| `0x10286651f` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailTagList` | most functions of `edb::DetailTagList` are here |  | `N3edb13DetailTagListE` |
| `0x102866535` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::FinaleSweepEntryDetailsTest` | lies between data placed in this file (other evidence, “most functions of `edb::FinaleSweepEntryDetailsTest` are here”, pointed to range 78) |  | `N3edb27FinaleSweepEntryDetailsTestE` |
| `0x102866559` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::CmperPair` | lies between data placed in this file (other evidence, “most functions of `edb::CmperPair` are here”, pointed to range 72) |  | `N3edb9CmperPairE` |
| `0x10286656a` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<DETAILBLOCK>` | most functions of `FinVector<DETAILBLOCK>` are here |  | `9FinVectorI11DETAILBLOCKE` |
| `0x1028876f2` | ≤ 944 | `__TEXT,__ustring` | function-local static | file-local | `LYRICS::GetLyricAssignment(int, short, short, short)::dt_lytags` | static in `LYRICS::GetLyricAssignment(int, short, short, short)` | 14 functions (`LYRICS::GetLyricAssignment`, `fcdlg::FCFretInstDlg::SetStringFocus`, …) |  |
| `0x1028eb4b8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailTagList` | used by code in this file only | 2 functions (`edb::DetailTagList::DetailTagList`, `edb::DetailTagList::DetailTagList`) | 2 groups, 13 slots; see Classes |
| `0x1028eb540` | 432 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailCmperMapSharedMgr` | used by code in this file only | 1 function (`edb::DetailTagRecord::AllocMgr`) | 1 group, 52 slots; see Classes |
| `0x1028eb6f0` | 432 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailCmperMapUnsharedMgr` | used by code in this file only | 1 function (`edb::DetailTagRecord::AllocMgr`) | 1 group, 52 slots; see Classes |
| `0x1028eb8a0` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailUnsharedList` | used by code in this file only | 11 functions (`edb::DetailCmperMapUnsharedMgr::SaveDetail`, `edb::DetailCmperMapUnsharedMgr::SaveDetailMultiple`, …) | 2 groups, 13 slots; see Classes |
| `0x1028eb928` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailPartialSharedList` | used by code in this file only | 14 functions (`edb::DetailCmperMapPartialSharedMgr::SaveDetail`, `edb::DetailCmperMapPartialSharedMgr::SaveDetailMask`, …) | 2 groups, 13 slots; see Classes |
| `0x1028eb9b0` | 432 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailCmperMapPartialSharedMgr` | used by code in this file only | 1 function (`edb::DetailTagRecord::AllocMgr`) | 1 group, 52 slots; see Classes |
| `0x1028ebb60` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailInciList` | used by code in this file only | 18 functions (`edb::DetailRecMgr::ExtractDetailsToPart`, `edb::DetailCmperMapSharedMgr::SaveDetail`, …) | 2 groups, 13 slots; see Classes |
| `0x1028ebbe8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailRecMgr` | lies between data placed in this file (other evidence, “most functions of `edb::DetailRecMgr` are here”, pointed to range 147) | 87 functions (`StemAdjust::SaveStemAdjustForPart`, `StemAdjust::SetLinkState`, …) | single base: `edb::eDatabaseObject` (public) |
| `0x1028ebc00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::map<edb::CmperPair, edb::DetailPartialSharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList>>>` | lies between data placed in this file |  | no base |
| `0x1028ebc10` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailCmperMapPartialSharedMgr` | most functions of `edb::DetailCmperMapPartialSharedMgr` are here | 86 functions (`StemAdjust::SaveStemAdjustForPart`, `StemAdjust::SetLinkState`, …) | multiple or virtual bases (2): `std::__1::map<edb::CmperPair, edb::DetailPartialSharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList>>>` (public, offset 32), `edb::DetailRecMgr` (public, offset 0) |
| `0x1028ebc48` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailInciList` | most functions of `edb::DetailInciList` are here |  | multiple or virtual bases (2): `FinVector<unsigned char>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028ebc80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::map<edb::CmperPair, edb::DetailInciList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailInciList>>>` | lies between data placed in this file |  | no base |
| `0x1028ebc90` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailCmperMapSharedMgr` | most functions of `edb::DetailCmperMapSharedMgr` are here | 2 functions (`edb::DetailTagRecord::DetailTagRecord`, `AcciAlterBase::SaveAcciAlterByIncidentForPart`) | multiple or virtual bases (2): `std::__1::map<edb::CmperPair, edb::DetailInciList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailInciList>>>` (public, offset 32), `edb::DetailRecMgr` (public, offset 0) |
| `0x1028ebcc8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::DetailInciList>` | most functions of `FinVector<edb::DetailInciList>` are here |  | no base |
| `0x1028ebcd8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailUnsharedList` | most functions of `edb::DetailUnsharedList` are here |  | multiple or virtual bases (2): `FinVector<edb::DetailInciList>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028ebd10` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::map<edb::CmperPair, edb::DetailUnsharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList>>>` | lies between data placed in this file |  | no base |
| `0x1028ebd20` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailCmperMapUnsharedMgr` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 388) | 1 function (`edb::DetailTagRecord::DetailTagRecord`) | multiple or virtual bases (2): `std::__1::map<edb::CmperPair, edb::DetailUnsharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList>>>` (public, offset 32), `edb::DetailRecMgr` (public, offset 0) |
| `0x1028ebd58` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailPartialSharedPair` | used by code in this file only | 4 functions (`edb::DetailPartialSharedPair::~DetailPartialSharedPair`, `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::__append`, …) | 1 group, 6 slots; see Classes |
| `0x1028ebd98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailPartialSharedPair` | most functions of `edb::DetailPartialSharedPair` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028ebdb0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::DetailPartialSharedPair>` | most functions of `FinVector<edb::DetailPartialSharedPair>` are here |  | no base |
| `0x1028ebdc0` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailPartialSharedList` | most functions of `edb::DetailPartialSharedList` are here |  | multiple or virtual bases (2): `FinVector<edb::DetailPartialSharedPair>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028ebdf8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailTagList` | most functions of `edb::DetailTagList` are here |  | multiple or virtual bases (2): `FinVector<edb::DetailTagRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028ebe30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::FinaleSweepEntryDetailsTest` | used by code in this file only | 1 function (`edb::FinaleSweepEntryDetailsTest::FinaleSweepEntryDetailsTest`) | 1 group, 3 slots; see Classes |
| `0x1028ebe58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::FinaleSweepEntryDetailsTest` | lies between data placed in this file (other evidence, “most functions of `edb::FinaleSweepEntryDetailsTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028ebe70` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::CmperPair` | used by code in this file only | 71 functions (`edb::DetailCmperMapSharedMgr::LoadDetail`, `edb::DetailCmperMapSharedMgr::LoadDetailMultiple`, …) | 1 group, 2 slots; see Classes |
| `0x1028ebe90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::CmperPair` | lies between data placed in this file (other evidence, “most functions of `edb::CmperPair` are here”, pointed to range 72) |  | no base |
| `0x1028ebea0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::DetailInciList>` | used by code in this file only | 18 functions (`edb::DetailCmperMapUnsharedMgr::SaveDetail`, `FinVector<edb::DetailInciList>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ebec8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::DetailPartialSharedPair>` | used by code in this file only | 21 functions (`edb::DetailCmperMapPartialSharedMgr::SaveDetail`, `FinVector<edb::DetailPartialSharedPair>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ebef0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<DETAILBLOCK>` | used by code in this file only | 8 functions (`edb::DetailCmperMapSharedMgr::CopyDetailsAppend`, `FinVector<DETAILBLOCK>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028ebf18` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<DETAILBLOCK>` | most functions of `FinVector<DETAILBLOCK>` are here |  | no base |
| `0x102b73ad8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbDetails.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b73ae8` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)::lastTag` | static in `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)` | 1 function (`edb::DetailRecPre2007::ConvertDetailWordOrder`): read 2 at +0x0 | zero-filled |
| `0x102b73aea` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)::lastCmp1` | static in `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)` | 1 function (`edb::DetailRecPre2007::ConvertDetailWordOrder`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b73aec` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)::lastCmp2` | static in `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)` | 1 function (`edb::DetailRecPre2007::ConvertDetailWordOrder`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b73aee` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)::lastInci` | static in `edb::DetailRecPre2007::ConvertDetailWordOrder(FinVersion const&, FinVersion const&)` | 1 function (`edb::DetailRecPre2007::ConvertDetailWordOrder`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102bc1300` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edb::FinaleSweepEntryDetailsInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_edbDetails.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edb::DetailTagList`

Vtable `0x1028eb4b8`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::DetailTagRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::DetailTagRecord>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::DetailTagRecord>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::DetailTagRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::DetailTagList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailTagList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailTagList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailTagList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::DetailTagList::~DetailTagList()` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::DetailTagList::~DetailTagList()` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::DetailTagList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::DetailTagList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::DetailTagList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::DetailTagList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailCmperMapSharedMgr`

Vtable `0x1028eb540`, 432 bytes, 1 group(s), 52 slot(s). Typeinfo: multiple or virtual bases (2): `std::__1::map<edb::CmperPair, edb::DetailInciList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailInciList>>>` (public, offset 32), `edb::DetailRecMgr` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `edb::DetailCmperMapSharedMgr::~DetailCmperMapSharedMgr()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `edb::DetailCmperMapSharedMgr::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 3 | function `edb::DetailCmperMapSharedMgr::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailCmperMapSharedMgr::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailCmperMapSharedMgr::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::DetailCmperMapSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 8 | function `edb::DetailCmperMapSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 9 | function `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 10 | function `edb::DetailCmperMapSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 11 | function `edb::DetailCmperMapSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 12 | function `edb::DetailCmperMapSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 13 | function `edb::DetailCmperMapSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 14 | function `edb::DetailCmperMapSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 15 | function `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 16 | function `edb::DetailCmperMapSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 17 | function `edb::DetailCmperMapSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 18 | function `edb::DetailCmperMapSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 19 | function `edb::DetailCmperMapSharedMgr::ExistDetail(edb::eDetailKey const&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 20 | function `edb::DetailCmperMapSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 21 | function `edb::DetailCmperMapSharedMgr::NextDetail(edb::DetailRec&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 22 | function `edb::DetailCmperMapSharedMgr::PrevDetail(edb::DetailRec&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 23 | function `edb::DetailCmperMapSharedMgr::NextDetailKey(edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 24 | function `edb::DetailCmperMapSharedMgr::LoadDetailRec(edb::DetailRec&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 25 | function `edb::DetailCmperMapSharedMgr::HasData() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 26 | function `edb::DetailCmperMapSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 27 | function `edb::DetailCmperMapSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 28 | function `edb::DetailCmperMapSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 29 | function `edb::DetailCmperMapSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 30 | function `edb::DetailCmperMapSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 31 | function `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 32 | function `edb::DetailCmperMapSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 33 | function `edb::DetailCmperMapSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 34 | function `edb::DetailCmperMapSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 35 | function `edb::DetailCmperMapSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 36 | function `edb::DetailCmperMapSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 37 | function `edb::DetailCmperMapSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 38 | function `edb::DetailCmperMapSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 39 | function `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 40 | function `edb::DetailCmperMapSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 41 | function `edb::DetailCmperMapSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 42 | function `edb::DetailCmperMapSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 43 | function `edb::DetailCmperMapSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 44 | function `edb::DetailCmperMapSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 45 | function `edb::DetailCmperMapSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 46 | function `edb::DetailCmperMapSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 47 | function `edb::DetailCmperMapSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 48 | function `edb::DetailCmperMapSharedMgr::GetDetailRecMgrName() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 49 | function `edb::DetailCmperMapSharedMgr::GetDetailRecMgrID() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 50 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 51 | function `edb::DetailCmperMapSharedMgr::operator=(edb::DetailCmperMapSharedMgr const&)` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailCmperMapUnsharedMgr`

Vtable `0x1028eb6f0`, 432 bytes, 1 group(s), 52 slot(s). Typeinfo: multiple or virtual bases (2): `std::__1::map<edb::CmperPair, edb::DetailUnsharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailUnsharedList>>>` (public, offset 32), `edb::DetailRecMgr` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `edb::DetailCmperMapUnsharedMgr::~DetailCmperMapUnsharedMgr()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `edb::DetailCmperMapUnsharedMgr::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 3 | function `edb::DetailCmperMapUnsharedMgr::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailCmperMapUnsharedMgr::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailCmperMapUnsharedMgr::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::DetailCmperMapUnsharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 8 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 9 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 10 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 11 | function `edb::DetailCmperMapUnsharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 12 | function `edb::DetailCmperMapUnsharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 13 | function `edb::DetailCmperMapUnsharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 14 | function `edb::DetailCmperMapUnsharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 15 | function `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 16 | function `edb::DetailCmperMapUnsharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 17 | function `edb::DetailCmperMapUnsharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 18 | function `edb::DetailCmperMapUnsharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 19 | function `edb::DetailCmperMapUnsharedMgr::ExistDetail(edb::eDetailKey const&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 20 | function `edb::DetailCmperMapUnsharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 21 | function `edb::DetailCmperMapUnsharedMgr::NextDetail(edb::DetailRec&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 22 | function `edb::DetailCmperMapUnsharedMgr::PrevDetail(edb::DetailRec&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 23 | function `edb::DetailCmperMapUnsharedMgr::NextDetailKey(edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 24 | function `edb::DetailCmperMapUnsharedMgr::LoadDetailRec(edb::DetailRec&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 25 | function `edb::DetailCmperMapUnsharedMgr::HasData() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 26 | function `edb::DetailCmperMapUnsharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 27 | function `edb::DetailCmperMapUnsharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 28 | function `edb::DetailCmperMapUnsharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 29 | function `edb::DetailCmperMapUnsharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 30 | function `edb::DetailCmperMapUnsharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 31 | function `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 32 | function `edb::DetailCmperMapUnsharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 33 | function `edb::DetailCmperMapUnsharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 34 | function `edb::DetailCmperMapUnsharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 35 | function `edb::DetailCmperMapUnsharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 36 | function `edb::DetailCmperMapUnsharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 37 | function `edb::DetailCmperMapUnsharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 38 | function `edb::DetailCmperMapUnsharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 39 | function `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 40 | function `edb::DetailCmperMapUnsharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 41 | function `edb::DetailCmperMapUnsharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 42 | function `edb::DetailCmperMapUnsharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 43 | function `edb::DetailCmperMapUnsharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 44 | function `edb::DetailCmperMapUnsharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 45 | function `edb::DetailCmperMapUnsharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 46 | function `edb::DetailCmperMapUnsharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 47 | function `edb::DetailCmperMapUnsharedMgr::GetEntryDetailDataPtr(int, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 48 | function `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrName() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 49 | function `edb::DetailCmperMapUnsharedMgr::GetDetailRecMgrID() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 50 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 51 | function `edb::DetailCmperMapUnsharedMgr::operator=(edb::DetailCmperMapUnsharedMgr const&)` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailUnsharedList`

Vtable `0x1028eb8a0`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::DetailInciList>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::DetailInciList>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::DetailInciList>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::DetailInciList>::SetSize(int)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 3 | function `edb::DetailUnsharedList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailUnsharedList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailUnsharedList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailUnsharedList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::DetailUnsharedList::~DetailUnsharedList()` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::DetailUnsharedList::~DetailUnsharedList()` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::DetailUnsharedList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::DetailUnsharedList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::DetailUnsharedList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::DetailUnsharedList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailPartialSharedList`

Vtable `0x1028eb928`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::DetailPartialSharedPair>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::DetailPartialSharedPair>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::DetailPartialSharedPair>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::DetailPartialSharedPair>::SetSize(int)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 3 | function `edb::DetailPartialSharedList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailPartialSharedList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailPartialSharedList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailPartialSharedList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::DetailPartialSharedList::~DetailPartialSharedList()` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::DetailPartialSharedList::~DetailPartialSharedList()` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::DetailPartialSharedList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::DetailPartialSharedList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::DetailPartialSharedList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::DetailPartialSharedList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailCmperMapPartialSharedMgr`

Vtable `0x1028eb9b0`, 432 bytes, 1 group(s), 52 slot(s). Typeinfo: multiple or virtual bases (2): `std::__1::map<edb::CmperPair, edb::DetailPartialSharedList, std::__1::less<edb::CmperPair>, std::__1::allocator<std::__1::pair<edb::CmperPair const, edb::DetailPartialSharedList>>>` (public, offset 32), `edb::DetailRecMgr` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `edb::DetailCmperMapPartialSharedMgr::~DetailCmperMapPartialSharedMgr()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `edb::DetailCmperMapPartialSharedMgr::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 3 | function `edb::DetailCmperMapPartialSharedMgr::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailCmperMapPartialSharedMgr::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailCmperMapPartialSharedMgr::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 8 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 9 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, FinVector<DETAILBLOCK>&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 10 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailList(unsigned short, unsigned short, short, edb::DetailInciList&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 11 | function `edb::DetailCmperMapPartialSharedMgr::CreateDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 12 | function `edb::DetailCmperMapPartialSharedMgr::CreateDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 13 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetail(edb::eDetailKey const&, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 14 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetailMultiple(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 15 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, FinVector<DETAILBLOCK> const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 16 | function `edb::DetailCmperMapPartialSharedMgr::SaveDetailList(edb::eDetailKey const&, edb::DetailInciList const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 17 | function `edb::DetailCmperMapPartialSharedMgr::DeleteDetail(edb::eDetailKey const&, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 18 | function `edb::DetailCmperMapPartialSharedMgr::DeleteDetailMultiple(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 19 | function `edb::DetailCmperMapPartialSharedMgr::ExistDetail(edb::eDetailKey const&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 20 | function `edb::DetailCmperMapPartialSharedMgr::NextDetailPre2007(edb::DetailRecPre2007&, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 21 | function `edb::DetailCmperMapPartialSharedMgr::NextDetail(edb::DetailRec&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 22 | function `edb::DetailCmperMapPartialSharedMgr::PrevDetail(edb::DetailRec&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 23 | function `edb::DetailCmperMapPartialSharedMgr::NextDetailKey(edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 24 | function `edb::DetailCmperMapPartialSharedMgr::LoadDetailRec(edb::DetailRec&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 25 | function `edb::DetailCmperMapPartialSharedMgr::HasData() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 26 | function `edb::DetailCmperMapPartialSharedMgr::SweepDetails(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 27 | function `edb::DetailCmperMapPartialSharedMgr::SweepDetailsBack(unsigned short, unsigned short, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 28 | function `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetails(int, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 29 | function `edb::DetailCmperMapPartialSharedMgr::SweepEntryDetailsBack(int, short, edb::eDetailKey&) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 30 | function `edb::DetailCmperMapPartialSharedMgr::CountDetailIncis(unsigned short, unsigned short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 31 | function `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp1(unsigned short, unsigned short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 32 | function `edb::DetailCmperMapPartialSharedMgr::GetNewDetailsCmp2(unsigned short, unsigned short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 33 | function `edb::DetailCmperMapPartialSharedMgr::MoveDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 34 | function `edb::DetailCmperMapPartialSharedMgr::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 35 | function `edb::DetailCmperMapPartialSharedMgr::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 36 | function `edb::DetailCmperMapPartialSharedMgr::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 37 | function `edb::DetailCmperMapPartialSharedMgr::MoveDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 38 | function `edb::DetailCmperMapPartialSharedMgr::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 39 | function `edb::DetailRecMgr::ExtractDetailsToPart(short, short, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 40 | function `edb::DetailCmperMapPartialSharedMgr::LoadNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD*, short*) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 41 | function `edb::DetailCmperMapPartialSharedMgr::SaveNoteDetail(edb::eDetailKey const&, short, edb::DETAIL_RECORD const*, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 42 | function `edb::DetailCmperMapPartialSharedMgr::DeleteNoteDetail(edb::eDetailKey const&, short, edb::UndoTransactionList*)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 43 | function `edb::DetailCmperMapPartialSharedMgr::UndoSystem_CreateDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 44 | function `edb::DetailCmperMapPartialSharedMgr::UndoSystem_SaveDetail(edb::eDetailKey const&, bool, DETAILBLOCK const&)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 45 | function `edb::DetailCmperMapPartialSharedMgr::UndoSystem_DeleteDetail(edb::eDetailKey const&, bool)` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 46 | function `edb::DetailCmperMapPartialSharedMgr::GetDataPtr(unsigned short, unsigned short, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 47 | function `edb::DetailCmperMapPartialSharedMgr::GetEntryDetailDataPtr(int, short, short) const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 48 | function `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrName() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 49 | function `edb::DetailCmperMapPartialSharedMgr::GetDetailRecMgrID() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 50 | function `edb::DetailCmperMapPartialSharedMgr::GetSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 51 | function `edb::DetailCmperMapPartialSharedMgr::operator=(edb::DetailCmperMapPartialSharedMgr const&)` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailInciList`

Vtable `0x1028ebb60`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<unsigned char>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 3 | function `edb::DetailInciList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailInciList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailInciList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 6 | function `edb::DetailInciList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::DetailInciList::~DetailInciList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::DetailInciList::~DetailInciList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::DetailInciList::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::DetailInciList::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::DetailInciList::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::DetailInciList::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::DetailPartialSharedPair`

Vtable `0x1028ebd58`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `edb::DetailPartialSharedPair::~DetailPartialSharedPair()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `edb::DetailPartialSharedPair::GetObjectSize() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 3 | function `edb::DetailPartialSharedPair::GetObjectCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 4 | function `edb::DetailPartialSharedPair::GetRecordCount() const` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 5 | function `edb::DetailPartialSharedPair::GetObjectSlack() const` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::FinaleSweepEntryDetailsTest`

Vtable `0x1028ebe30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edb::FinaleSweepEntryDetailsTest::run(TestResult&)` | [274](274-edbDetails.cpp.md) |

</details>
### `edb::CmperPair`

Vtable `0x1028ebe70`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<edb::DetailInciList>`

Vtable `0x1028ebea0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::DetailInciList>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::DetailInciList>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::DetailInciList>::SetSize(int)` | [274](274-edbDetails.cpp.md) |

</details>
### `FinVector<edb::DetailPartialSharedPair>`

Vtable `0x1028ebec8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::DetailPartialSharedPair>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::DetailPartialSharedPair>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::DetailPartialSharedPair>::SetSize(int)` | [274](274-edbDetails.cpp.md) |

</details>
### `FinVector<DETAILBLOCK>`

Vtable `0x1028ebef0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<DETAILBLOCK>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 1 | function `FinVector<DETAILBLOCK>::~FinVector()` | [274](274-edbDetails.cpp.md) |
| 0 (0) | 2 | function `FinVector<DETAILBLOCK>::SetSize(int)` | [274](274-edbDetails.cpp.md) |

</details>
