# edbUndo.CPP

[Index](../SOURCE-FILES.md) · range 175 of 635 · previous: [EXPGRAF.CPP](174-EXPGRAF.CPP.md) · next: [PlaySpecHandler.cpp](176-PlaySpecHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003165d4` |
| End (exclusive) | `0x100323174` |
| Bytes | 52,128 |
| Functions | 377 (421 names) |
| Static initializer | `__GLOBAL__sub_I_edbUndo.CPP` at `0x100322f24`, 592 bytes |
| Types | static initializer 1, constructor 45, destructor 42, method 165, operator 8, namespace function 6, thunk 36, template instantiation 28, library 46 |
| Linkage | hidden 372, file-local 5 |
| Main owners | `edb::UndoTransactionList` 40, `edb::OtherUndoRecordList` 17, `edb::DetailUndoRecordList` 17, `edb::EntryUndoRecordList` 17, `edb::TextUndoRecordList` 17 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1003165d4` | 40 | namespace function | hidden | `edb::GetCurrentUndoID()` |
| `0x1003165fc` | 12 | namespace function | hidden | `edb::GetUndoPastSave()` |
| `0x100316608` | 20 | namespace function | hidden | `edb::SetUndoPastSave(bool)` |
| `0x10031661c` | 12 | namespace function | hidden | `edb::GetMaxUndoLevels()` |
| `0x100316628` | 20 | namespace function | hidden | `edb::SetMaxUndoLevels(int)` |
| `0x10031663c` | 144 | method | hidden | `edb::eDocList::InitEnigmaUndoSystem()` |
| `0x1003166cc` | 144 | method | hidden | `edb::eDocList::CloseEnigmaUndoSystem()` |
| `0x10031675c` | 192 | method | hidden | `edb::eDocList::StartEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` |
| `0x10031681c` | 164 | method | hidden | `edb::eDocList::EndEdit(bool, bool)` |
| `0x1003168c0` | 132 | method | hidden | `edb::eDocList::CancelEdit()` |
| `0x100316944` | 312 | method | hidden | `edb::eDocList::UndoEdit()` |
| `0x100316a7c` | 80 | method | hidden | `edb::eDocList::GetPrevTransactionID(unsigned int, bool)` |
| `0x100316acc` | 296 | method | hidden | `edb::eDocList::RedoEdit()` |
| `0x100316bf4` | 80 | method | hidden | `edb::eDocList::GetNextTransactionID(unsigned int, bool)` |
| `0x100316c44` | 148 | method | hidden | `edb::eDocList::GetLastTransactionID()` |
| `0x100316cd8` | 180 | method | hidden | `edb::eDocList::MergeUndoTransactions(unsigned int, unsigned int, int)` |
| `0x100316d8c` | 68 | method | hidden | `edb::eDocList::DeleteUndoTransaction(short, unsigned int)` |
| `0x100316dd0` | 72 | method | hidden | `edb::eDocList::DeleteUndoTransactions(short, unsigned int, unsigned int)` |
| `0x100316e18` | 80 | method | hidden | `edb::eDocList::IsUndoTransactionEmpty(unsigned int)` |
| `0x100316e68` | 152 | method | hidden | `edb::eDocList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` |
| `0x100316f00` | 308 | method | hidden | `edb::eDocList::GetUndoInfo(unsigned int, edb::DocUndoInfo&)` |
| `0x100317034` | 28 | constructor | hidden | `edb::UndoTransactionList::UndoTransactionList()` |
| `0x100317050` | 88 | constructor | hidden | `edb::UndoTransactionList::UndoTransactionList(edb::UndoTransactionList const&)` |
| `0x1003170a8` | 36 | method | hidden | `edb::UndoTransactionList::DeleteAllUndoRecords()` |
| `0x1003170cc` | 284 | method | hidden | `edb::UndoTransactionList::StartEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` |
| `0x1003171e8` | 680 | method | hidden | `edb::UndoTransactionList::EndEdit(bool, bool)` |
| `0x100317490` | 136 | method | hidden | `edb::UndoTransactionList::GetNewTransactionID()` |
| `0x100317518` | 100 | method | hidden | `edb::UndoTransaction::StartEdit(unsigned int, int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` |
| `0x10031757c` | 72 | method | hidden | `edb::UndoTransaction::EndEdit()` |
| `0x1003175c4` | 188 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::DeleteItem(int)` |
| `0x100317680` | 108 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::DeleteItems(int, int)` |
| `0x1003176ec` | 164 | method | hidden | `edb::UndoTransactionList::GetPrevTransactionID(unsigned int, bool) const` |
| `0x100317790` | 140 | method | hidden | `edb::UndoTransactionList::DuplicateUndoTransaction(unsigned int)` |
| `0x10031781c` | 72 | method | hidden | `edb::UndoTransactionList::ReverseUndoTransaction(unsigned int)` |
| `0x100317864` | 268 | method | hidden | `edb::UndoTransactionList::MergeUndoTransactions(unsigned int, unsigned int, unsigned int, int)` |
| `0x100317970` | 148 | operator | hidden | `edb::UndoTransaction::operator=(edb::UndoTransaction const&)` |
| `0x100317a04` | 288 | method | hidden | `edb::UndoTransactionList::DeleteUndoTransactions(unsigned int, unsigned int)` |
| `0x100317b24` | 72 | destructor | hidden | `edb::UndoHeader::~UndoHeader()` |
| `0x100317b6c` | 204 | method | hidden | `edb::UndoTransactionList::CancelEdit(edb::eDocRec&)` |
| `0x100317c38` | 96 | method | hidden | `edb::UndoTransactionList::UndoEdit(edb::eDocRec&)` |
| `0x100317c98` | 100 | method | hidden | `edb::UndoTransactionList::GetTransactionOffset(unsigned int) const` |
| `0x100317cfc` | 120 | method | hidden | `edb::UndoTransactionList::LogEditOther(UNDO_ACTION, short, unsigned short, short, short, bool, int, unsigned char const*, unsigned char const*)` |
| `0x100317d74` | 368 | method | hidden | `edb::UndoTransactionList::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` |
| `0x100317ee4` | 92 | method | hidden | `edb::UndoTransactionList::StartSystemUndo()` |
| `0x100317f40` | 116 | method | hidden | `edb::UndoTransactionList::LogEditDetail(UNDO_ACTION, short, unsigned short, unsigned short, short, short, bool, unsigned char const*, unsigned char const*)` |
| `0x100317fb4` | 348 | method | hidden | `edb::UndoTransactionList::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` |
| `0x100318110` | 264 | method | hidden | `edb::UndoTransactionList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` |
| `0x100318218` | 280 | method | hidden | `edb::UndoTransactionList::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` |
| `0x100318330` | 228 | method | hidden | `edb::UndoTransactionList::LogEditGraphic(edb::GraphicUndoRecord const&)` |
| `0x100318414` | 228 | method | hidden | `edb::UndoTransactionList::LogEditPreset(edb::PresetUndoRecord const&)` |
| `0x1003184f8` | 184 | method | hidden | `edb::UndoTransactionList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` |
| `0x1003185b0` | 220 | method | hidden | `edb::UndoTransaction::UndoEdit(edb::eDocRec&)` |
| `0x10031868c` | 128 | method | hidden | `edb::UndoTransactionList::RedoEdit(edb::eDocRec&)` |
| `0x10031870c` | 220 | method | hidden | `edb::UndoTransaction::RedoEdit(edb::eDocRec&)` |
| `0x1003187e8` | 156 | method | hidden | `edb::UndoTransactionList::GetNextTransactionID(unsigned int, bool) const` |
| `0x100318884` | 64 | namespace function | hidden | `edb::IsSystemTransaction(int)` |
| `0x1003188c4` | 580 | method | hidden | `edb::UndoTransactionList::MergeUndoTransactions(unsigned int, unsigned int, int)` |
| `0x100318b08` | 124 | method | hidden | `edb::UndoTransaction::MergeUndoTransaction(edb::UndoTransaction const&)` |
| `0x100318b84` | 88 | method | hidden | `edb::UndoTransactionList::IsUndoTransactionEmpty(unsigned int) const` |
| `0x100318bdc` | 136 | method | hidden | `edb::UndoTransactionList::DeleteUndoTransaction(unsigned int)` |
| `0x100318c64` | 296 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::AddItem(edb::UndoTransaction const&)` |
| `0x100318d8c` | 72 | method | hidden | `edb::UndoTransaction::ReverseUndoTransaction()` |
| `0x100318dd4` | 88 | method | hidden | `edb::UndoTransactionList::GetUndoInfo(unsigned int, edb::DocUndoInfo&) const` |
| `0x100318e2c` | 148 | method | hidden | `edb::UndoTransactionList::GetObjectSize() const` |
| `0x100318ec0` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetObjectSize() const` |
| `0x100318ec8` | 176 | method | hidden | `edb::UndoTransactionList::GetObjectSlack() const` |
| `0x100318f78` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetObjectSlack() const` |
| `0x100318f80` | 148 | method | hidden | `edb::UndoTransactionList::GetObjectCount() const` |
| `0x100319014` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetObjectCount() const` |
| `0x10031901c` | 148 | method | hidden | `edb::UndoTransactionList::GetRecordCount() const` |
| `0x1003190b0` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetRecordCount() const` |
| `0x1003190b8` | 136 | constructor | hidden | `edb::UndoHeader::UndoHeader(edb::UndoHeader const&)` |
| `0x100319140` | 120 | operator | hidden | `edb::UndoHeader::operator=(edb::UndoHeader const&)` |
| `0x1003191b8` | 72 | destructor | hidden | `edb::UndoHeader::~UndoHeader()` |
| `0x100319200` | 216 | constructor | hidden | `edb::UndoTransaction::UndoTransaction()` |
| `0x1003192d8` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()`<br>also `edb::TextUndoRecordList::~TextUndoRecordList()` |
| `0x1003192dc` | 52 | destructor | hidden | `FinVector<edb::PresetUndoRecordPtr>::~FinVector()`<br>also `edb::PresetUndoRecordList::~PresetUndoRecordList()` |
| `0x100319310` | 52 | destructor | hidden | `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()`<br>also `edb::GraphicUndoRecordList::~GraphicUndoRecordList()` |
| `0x100319344` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()`<br>also `edb::EntryUndoRecordList::~EntryUndoRecordList()` |
| `0x100319348` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()`<br>also `edb::DetailUndoRecordList::~DetailUndoRecordList()` |
| `0x10031934c` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()`<br>also `edb::OtherUndoRecordList::~OtherUndoRecordList()` |
| `0x100319350` | 188 | destructor | hidden | `edb::UndoTransaction::~UndoTransaction()` |
| `0x10031940c` | 52 | destructor | hidden | `FinVector<edb::SpecialEditUndoRecord>::~FinVector()`<br>also `edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` |
| `0x100319440` | 4 | destructor | hidden | `edb::UndoTransaction::~UndoTransaction()` |
| `0x100319444` | 20 | destructor | hidden | `edb::UndoTransaction::~UndoTransaction()` |
| `0x100319458` | 528 | constructor | hidden | `edb::UndoTransaction::UndoTransaction(edb::UndoTransaction const&)` |
| `0x100319668` | 160 | method | hidden | `edb::OtherUndoRecordList::EndEdit()` |
| `0x100319708` | 160 | method | hidden | `edb::DetailUndoRecordList::EndEdit()` |
| `0x1003197a8` | 136 | method | hidden | `edb::EntryUndoRecordList::EndEdit()` |
| `0x100319830` | 124 | method | hidden | `edb::GraphicUndoRecordList::EndEdit()` |
| `0x1003198ac` | 124 | method | hidden | `edb::PresetUndoRecordList::EndEdit()` |
| `0x100319928` | 136 | method | hidden | `edb::TextUndoRecordList::EndEdit()` |
| `0x1003199b0` | 152 | method | hidden | `edb::OtherUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319a48` | 152 | method | hidden | `edb::DetailUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319ae0` | 152 | method | hidden | `edb::EntryUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319b78` | 152 | method | hidden | `edb::TextUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319c10` | 176 | method | hidden | `edb::GraphicUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319cc0` | 176 | method | hidden | `edb::PresetUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319d70` | 164 | method | hidden | `edb::SpecialEditUndoRecordList::UndoEdit(int, edb::eDocRec&)` |
| `0x100319e14` | 172 | method | hidden | `edb::OtherUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x100319ec0` | 172 | method | hidden | `edb::DetailUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x100319f6c` | 172 | method | hidden | `edb::EntryUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x10031a018` | 172 | method | hidden | `edb::TextUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x10031a0c4` | 188 | method | hidden | `edb::GraphicUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x10031a180` | 188 | method | hidden | `edb::PresetUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x10031a23c` | 184 | method | hidden | `edb::SpecialEditUndoRecordList::RedoEdit(int, edb::eDocRec&)` |
| `0x10031a2f4` | 140 | method | hidden | `edb::OtherUndoRecordList::MergeUndoTransaction(edb::OtherUndoRecordList const&)` |
| `0x10031a380` | 140 | method | hidden | `edb::DetailUndoRecordList::MergeUndoTransaction(edb::DetailUndoRecordList const&)` |
| `0x10031a40c` | 96 | method | hidden | `edb::EntryUndoRecordList::MergeUndoTransaction(edb::EntryUndoRecordList const&)` |
| `0x10031a46c` | 96 | method | hidden | `edb::TextUndoRecordList::MergeUndoTransaction(edb::TextUndoRecordList const&)` |
| `0x10031a4cc` | 112 | method | hidden | `edb::GraphicUndoRecordList::MergeUndoTransaction(edb::GraphicUndoRecordList const&)` |
| `0x10031a53c` | 112 | method | hidden | `edb::PresetUndoRecordList::MergeUndoTransaction(edb::PresetUndoRecordList const&)` |
| `0x10031a5ac` | 116 | method | hidden | `edb::SpecialEditUndoRecordList::MergeUndoTransaction(edb::SpecialEditUndoRecordList const&)` |
| `0x10031a620` | 88 | method | hidden | `edb::OtherUndoRecordList::ReverseUndoTransaction()` |
| `0x10031a678` | 216 | method | hidden | `edb::DetailUndoRecordList::ReverseUndoTransaction()` |
| `0x10031a750` | 88 | method | hidden | `edb::EntryUndoRecordList::ReverseUndoTransaction()` |
| `0x10031a7a8` | 88 | method | hidden | `edb::TextUndoRecordList::ReverseUndoTransaction()` |
| `0x10031a800` | 100 | method | hidden | `edb::GraphicUndoRecordList::ReverseUndoTransaction()` |
| `0x10031a864` | 100 | method | hidden | `edb::PresetUndoRecordList::ReverseUndoTransaction()` |
| `0x10031a8c8` | 116 | method | hidden | `edb::UndoTransaction::GetObjectSize() const` |
| `0x10031a93c` | 20 | method | hidden | `edb::OtherUndoRecordList::GetObjectSize() const` |
| `0x10031a950` | 20 | method | hidden | `edb::DetailUndoRecordList::GetObjectSize() const` |
| `0x10031a964` | 20 | method | hidden | `edb::EntryUndoRecordList::GetObjectSize() const` |
| `0x10031a978` | 20 | method | hidden | `edb::TextUndoRecordList::GetObjectSize() const` |
| `0x10031a98c` | 24 | method | hidden | `edb::SpecialEditUndoRecordList::GetObjectSize() const` |
| `0x10031a9a4` | 88 | method | hidden | `edb::UndoTransaction::GetObjectCount() const` |
| `0x10031a9fc` | 12 | method | hidden | `edb::OtherUndoRecordList::GetObjectCount() const` |
| `0x10031aa08` | 12 | method | hidden | `edb::DetailUndoRecordList::GetObjectCount() const` |
| `0x10031aa14` | 12 | method | hidden | `edb::EntryUndoRecordList::GetObjectCount() const` |
| `0x10031aa20` | 12 | method | hidden | `edb::TextUndoRecordList::GetObjectCount() const` |
| `0x10031aa2c` | 24 | method | hidden | `edb::SpecialEditUndoRecordList::GetObjectCount() const` |
| `0x10031aa44` | 144 | method | hidden | `edb::UndoTransaction::GetObjectSlack() const` |
| `0x10031aad4` | 12 | method | hidden | `edb::OtherUndoRecordList::GetObjectSlack() const` |
| `0x10031aae0` | 12 | method | hidden | `edb::DetailUndoRecordList::GetObjectSlack() const` |
| `0x10031aaec` | 12 | method | hidden | `edb::EntryUndoRecordList::GetObjectSlack() const` |
| `0x10031aaf8` | 12 | method | hidden | `edb::TextUndoRecordList::GetObjectSlack() const` |
| `0x10031ab04` | 36 | method | hidden | `edb::SpecialEditUndoRecordList::GetObjectSlack() const` |
| `0x10031ab28` | 64 | method | hidden | `edb::UndoTransaction::GetRecordCount() const` |
| `0x10031ab68` | 8 | method | hidden | `edb::OtherUndoRecordList::GetRecordCount() const` |
| `0x10031ab70` | 8 | method | hidden | `edb::DetailUndoRecordList::GetRecordCount() const` |
| `0x10031ab78` | 8 | method | hidden | `edb::EntryUndoRecordList::GetRecordCount() const` |
| `0x10031ab80` | 8 | method | hidden | `edb::TextUndoRecordList::GetRecordCount() const` |
| `0x10031ab88` | 8 | method | hidden | `edb::SpecialEditUndoRecordList::GetRecordCount() const` |
| `0x10031ab90` | 176 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::DeleteItem(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::DeleteItem(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::DeleteItem(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::DeleteItem(int, bool, bool)` |
| `0x10031ac40` | 172 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::Sort(int (*)(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*), int, int)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::Sort(int (*)(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*), int, int)` |
| `0x10031acec` | 88 | method | hidden | `edb::OtherUndoRecord::finishCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*)` |
| `0x10031ad44` | 340 | method | hidden | `edb::OtherUndoRecordList::LogEditOther(edb::OtherUndoRecord const&)` |
| `0x10031ae98` | 92 | method | hidden | `edb::OtherUndoRecord::logCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*)` |
| `0x10031aef4` | 312 | method | hidden | `edb::OtherUndoRecord::LogEditOther(edb::OtherUndoRecord const&)` |
| `0x10031b02c` | 68 | destructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::OtherUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031b070` | 524 | method | hidden | `edb::OtherUndoRecordList::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` |
| `0x10031b27c` | 740 | method | hidden | `edb::OtherUndoRecord::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` |
| `0x10031b560` | 4 | destructor | hidden | `edb::OtherUndoRecord::~OtherUndoRecord()` |
| `0x10031b564` | 300 | method | hidden | `edb::OtherUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031b690` | 296 | method | hidden | `edb::OtherUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031b7b8` | 244 | method | hidden | `edb::OtherUndoRecord::ReverseUndoTransaction()` |
| `0x10031b8ac` | 20 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetObjectSize() const` |
| `0x10031b8c0` | 12 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetObjectSlack() const` |
| `0x10031b8cc` | 12 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetObjectCount() const` |
| `0x10031b8d8` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetRecordCount() const` |
| `0x10031b8e0` | 188 | constructor | hidden | `edb::OtherUndoRecord::OtherUndoRecord(edb::OtherUndoRecord const&)` |
| `0x10031b99c` | 96 | method | hidden | `edb::UndoBuffer::IsBlank() const` |
| `0x10031b9fc` | 660 | method | hidden | `edb::UndoRedoChangeLog::LogOtherChange(UNDO_ACTION, short, unsigned short, short)` |
| `0x10031bc90` | 148 | method | hidden | `edb::DetailUndoRecord::finishCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)` |
| `0x10031bd24` | 408 | method | hidden | `edb::DetailUndoRecordList::LogEditDetail(edb::DetailUndoRecord const&)` |
| `0x10031bebc` | 108 | method | hidden | `edb::DetailUndoRecord::logCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)` |
| `0x10031bf28` | 292 | method | hidden | `edb::DetailUndoRecord::LogEditDetail(edb::DetailUndoRecord const&)` |
| `0x10031c04c` | 68 | destructor | hidden | `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::DetailUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031c090` | 436 | method | hidden | `edb::DetailUndoRecordList::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` |
| `0x10031c244` | 544 | method | hidden | `edb::DetailUndoRecord::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` |
| `0x10031c464` | 220 | method | hidden | `edb::DetailUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031c540` | 220 | method | hidden | `edb::DetailUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031c61c` | 20 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetObjectSize() const` |
| `0x10031c630` | 12 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetObjectSlack() const` |
| `0x10031c63c` | 12 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetObjectCount() const` |
| `0x10031c648` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetRecordCount() const` |
| `0x10031c650` | 308 | method | hidden | `edb::EntryUndoRecordList::LogEditEntry(edb::EntryUndoRecord const&)` |
| `0x10031c784` | 200 | method | hidden | `edb::EntryUndoRecord::LogEditEntry(edb::EntryUndoRecord const&)` |
| `0x10031c84c` | 68 | destructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::EntryUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031c890` | 496 | method | hidden | `edb::EntryUndoRecordList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` |
| `0x10031ca80` | 300 | method | hidden | `edb::EntryUndoRecord::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` |
| `0x10031cbac` | 68 | destructor | hidden | `edb::EntryUndoRecord::~EntryUndoRecord()` |
| `0x10031cbf0` | 88 | method | hidden | `edb::EntryUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031cc48` | 88 | method | hidden | `edb::EntryUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031cca0` | 156 | method | hidden | `edb::EntryUndoRecord::ReverseUndoTransaction()` |
| `0x10031cd3c` | 20 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetObjectSize() const` |
| `0x10031cd50` | 12 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetObjectSlack() const` |
| `0x10031cd5c` | 12 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetObjectCount() const` |
| `0x10031cd68` | 8 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetRecordCount() const` |
| `0x10031cd70` | 120 | constructor | hidden | `edb::EntryUndoRecord::EntryUndoRecord(edb::EntryUndoRecord const&)` |
| `0x10031cde8` | 160 | template instantiation | hidden | `FinVector<edb::GraphicUndoRecordPtr>::DeleteItem(int)` |
| `0x10031ce88` | 252 | method | hidden | `edb::GraphicUndoRecordList::LogEditGraphic(edb::GraphicUndoRecord const&)` |
| `0x10031cf84` | 200 | method | hidden | `edb::GraphicUndoRecord::LogEditGraphic(edb::GraphicUndoRecord const&)` |
| `0x10031d04c` | 160 | template instantiation | hidden | `FinVector<edb::GraphicUndoRecordPtr>::InsertItem(int, edb::GraphicUndoRecordPtr const&)` |
| `0x10031d0ec` | 96 | method | hidden | `edb::GraphicUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031d14c` | 96 | method | hidden | `edb::GraphicUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031d1ac` | 156 | method | hidden | `edb::GraphicUndoRecord::ReverseUndoTransaction()` |
| `0x10031d248` | 156 | constructor | hidden | `edb::GraphicUndoRecord::GraphicUndoRecord(UNDO_ACTION, unsigned short, edb::GraphicRecord const*, edb::GraphicRecord const*)` |
| `0x10031d2e4` | 4 | constructor | hidden | `edb::GraphicUndoRecord::GraphicUndoRecord(UNDO_ACTION, unsigned short, edb::GraphicRecord const*, edb::GraphicRecord const*)` |
| `0x10031d2e8` | 108 | constructor | hidden | `edb::GraphicUndoRecord::GraphicUndoRecord(edb::GraphicUndoRecord const&)` |
| `0x10031d354` | 160 | template instantiation | hidden | `FinVector<edb::PresetUndoRecordPtr>::DeleteItem(int)` |
| `0x10031d3f4` | 252 | method | hidden | `edb::PresetUndoRecordList::LogEditPreset(edb::PresetUndoRecord const&)` |
| `0x10031d4f0` | 200 | method | hidden | `edb::PresetUndoRecord::LogEditPreset(edb::PresetUndoRecord const&)` |
| `0x10031d5b8` | 160 | template instantiation | hidden | `FinVector<edb::PresetUndoRecordPtr>::InsertItem(int, edb::PresetUndoRecordPtr const&)` |
| `0x10031d658` | 96 | method | hidden | `edb::PresetUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031d6b8` | 96 | method | hidden | `edb::PresetUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031d718` | 160 | method | hidden | `edb::PresetUndoRecord::ReverseUndoTransaction()` |
| `0x10031d7b8` | 164 | constructor | hidden | `edb::PresetUndoRecord::PresetUndoRecord(UNDO_ACTION, unsigned short, edb::PresetRecord const*, edb::PresetRecord const*)` |
| `0x10031d85c` | 4 | constructor | hidden | `edb::PresetUndoRecord::PresetUndoRecord(UNDO_ACTION, unsigned short, edb::PresetRecord const*, edb::PresetRecord const*)` |
| `0x10031d860` | 116 | constructor | hidden | `edb::PresetUndoRecord::PresetUndoRecord(edb::PresetUndoRecord const&)` |
| `0x10031d8d4` | 340 | method | hidden | `edb::TextUndoRecordList::LogEditText(edb::TextUndoRecord const&)` |
| `0x10031da28` | 44 | method | hidden | `edb::TextUndoRecord::cmpProc(FinStrictSmartPtr<edb::TextUndoRecord> const*, FinStrictSmartPtr<edb::TextUndoRecord> const*)` |
| `0x10031da54` | 200 | method | hidden | `edb::TextUndoRecord::LogEditText(edb::TextUndoRecord const&)` |
| `0x10031db1c` | 68 | destructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::TextUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031db60` | 472 | method | hidden | `edb::TextUndoRecordList::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` |
| `0x10031dd38` | 428 | method | hidden | `edb::TextUndoRecord::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` |
| `0x10031dee4` | 68 | destructor | hidden | `edb::TextUndoRecord::~TextUndoRecord()` |
| `0x10031df28` | 160 | method | hidden | `edb::TextUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031dfc8` | 160 | method | hidden | `edb::TextUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031e068` | 156 | method | hidden | `edb::TextUndoRecord::ReverseUndoTransaction()` |
| `0x10031e104` | 20 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetObjectSize() const` |
| `0x10031e118` | 12 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetObjectSlack() const` |
| `0x10031e124` | 12 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetObjectCount() const` |
| `0x10031e130` | 8 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetRecordCount() const` |
| `0x10031e138` | 140 | constructor | hidden | `edb::TextUndoRecord::TextUndoRecord(UNDO_ACTION, short, short)` |
| `0x10031e1c4` | 136 | constructor | hidden | `edb::TextUndoRecord::TextUndoRecord(edb::TextUndoRecord const&)` |
| `0x10031e24c` | 124 | method | hidden | `edb::SpecialEditUndoRecordList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` |
| `0x10031e2c8` | 332 | template instantiation | hidden | `FinVector<edb::SpecialEditUndoRecord>::AddItem(edb::SpecialEditUndoRecord const&)` |
| `0x10031e414` | 132 | method | hidden | `edb::SpecialEditUndoRecord::UndoEdit(edb::eDocRec&)` |
| `0x10031e498` | 132 | method | hidden | `edb::SpecialEditUndoRecord::RedoEdit(edb::eDocRec&)` |
| `0x10031e51c` | 24 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectSize() const` |
| `0x10031e534` | 36 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectSlack() const` |
| `0x10031e558` | 24 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectCount() const` |
| `0x10031e570` | 8 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetRecordCount() const` |
| `0x10031e578` | 16 | constructor | hidden | `edb::UndoRedoChangeLog::UndoRedoChangeLog()` |
| `0x10031e588` | 16 | method | hidden | `edb::UndoRedoChangeLog::Reset()` |
| `0x10031e598` | 40 | method | hidden | `edb::UndoRedoChangeLog::NeedFontMenuReset() const` |
| `0x10031e5c0` | 176 | method | hidden | `edb::UndoRedoChangeLog::NeedResetInstrumentList() const` |
| `0x10031e670` | 140 | method | hidden | `edb::UndoRedoChangeLog::NeedTimeChanged(bool&) const` |
| `0x10031e6fc` | 48 | method | hidden | `edb::UndoRedoChangeLog::NeedResetAudioFileSchema() const` |
| `0x10031e72c` | 32 | method | hidden | `edb::UndoRedoChangeLog::NeedInvalidateStaffToSlotCache() const` |
| `0x10031e74c` | 8 | method | hidden | `edb::UndoRedoChangeLog::NeedInvalidateFontSpecificationInfoCache() const` |
| `0x10031e754` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()`<br>also `edb::OtherUndoRecordList::~OtherUndoRecordList()` |
| `0x10031e768` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSize(int, bool)` |
| `0x10031e840` | 12 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)`<br>also `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSizeRaw(int)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSizeRaw(int)`<br>also `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::SetSizeRaw(int)` |
| `0x10031e84c` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::~OtherUndoRecordList()` |
| `0x10031e854` | 24 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::~OtherUndoRecordList()` |
| `0x10031e86c` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()`<br>also `edb::DetailUndoRecordList::~DetailUndoRecordList()` |
| `0x10031e880` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSize(int, bool)` |
| `0x10031e958` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::~DetailUndoRecordList()` |
| `0x10031e960` | 24 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::~DetailUndoRecordList()` |
| `0x10031e978` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()`<br>also `edb::EntryUndoRecordList::~EntryUndoRecordList()` |
| `0x10031e98c` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSize(int, bool)` |
| `0x10031ea64` | 8 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::~EntryUndoRecordList()` |
| `0x10031ea6c` | 24 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::~EntryUndoRecordList()` |
| `0x10031ea84` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()`<br>also `edb::TextUndoRecordList::~TextUndoRecordList()` |
| `0x10031ea98` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::SetSize(int, bool)` |
| `0x10031eb70` | 8 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::~TextUndoRecordList()` |
| `0x10031eb78` | 24 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::~TextUndoRecordList()` |
| `0x10031eb90` | 52 | destructor | hidden | `FinVector<edb::SpecialEditUndoRecord>::~FinVector()`<br>also `edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` |
| `0x10031ebc4` | 12 | template instantiation | hidden | `FinVector<edb::SpecialEditUndoRecord>::SetSize(int)` |
| `0x10031ebd0` | 24 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` |
| `0x10031ebe8` | 56 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` |
| `0x10031ec20` | 52 | destructor | hidden | `FinVector<edb::UndoTransaction>::~FinVector()`<br>also `edb::UndoTransactionList::~UndoTransactionList()` |
| `0x10031ec54` | 52 | destructor | hidden | `FinVector<edb::UndoTransaction>::~FinVector()`<br>also `edb::UndoTransactionList::~UndoTransactionList()` |
| `0x10031ec88` | 12 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::SetSize(int)` |
| `0x10031ec94` | 24 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::~UndoTransactionList()` |
| `0x10031ecac` | 56 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::~UndoTransactionList()` |
| `0x10031ece4` | 20 | destructor | hidden | `edb::OtherUndoRecord::~OtherUndoRecord()` |
| `0x10031ecf8` | 68 | destructor | hidden | `edb::EntryUndoRecord::~EntryUndoRecord()` |
| `0x10031ed3c` | 68 | destructor | hidden | `edb::TextUndoRecord::~TextUndoRecord()` |
| `0x10031ed80` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` |
| `0x10031edcc` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()` |
| `0x10031ee18` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` |
| `0x10031ee64` | 52 | destructor | hidden | `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()`<br>also `edb::GraphicUndoRecordList::~GraphicUndoRecordList()` |
| `0x10031ee98` | 12 | template instantiation | hidden | `FinVector<edb::GraphicUndoRecordPtr>::SetSize(int)` |
| `0x10031eea4` | 88 | library | hidden | `std::__1::__vector_base<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::~__vector_base()` |
| `0x10031eefc` | 108 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::resize(unsigned long)` |
| `0x10031ef68` | 272 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__append(unsigned long)` |
| `0x10031f078` | 144 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>&)` |
| `0x10031f108` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10031f150` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10031f17c` | 96 | constructor | hidden | `edb::GraphicUndoRecordPtr::GraphicUndoRecordPtr(edb::GraphicUndoRecordPtr const&)` |
| `0x10031f1dc` | 76 | library | hidden | `std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>::~__split_buffer()` |
| `0x10031f228` | 52 | destructor | hidden | `FinVector<edb::PresetUndoRecordPtr>::~FinVector()`<br>also `edb::PresetUndoRecordList::~PresetUndoRecordList()` |
| `0x10031f25c` | 12 | template instantiation | hidden | `FinVector<edb::PresetUndoRecordPtr>::SetSize(int)` |
| `0x10031f268` | 88 | library | hidden | `std::__1::__vector_base<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::~__vector_base()` |
| `0x10031f2c0` | 108 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::resize(unsigned long)` |
| `0x10031f32c` | 272 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__append(unsigned long)` |
| `0x10031f43c` | 144 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>&)` |
| `0x10031f4cc` | 96 | constructor | hidden | `edb::PresetUndoRecordPtr::PresetUndoRecordPtr(edb::PresetUndoRecordPtr const&)` |
| `0x10031f52c` | 76 | library | hidden | `std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>::~__split_buffer()` |
| `0x10031f578` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()` |
| `0x10031f5c4` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> const&)` |
| `0x10031f67c` | 152 | constructor | hidden | `FinStrictSmartPtr<edb::OtherUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::OtherUndoRecord> const&)` |
| `0x10031f714` | 108 | constructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::FinSmartPtr(FinSmartPtr<edb::OtherUndoRecord> const&)` |
| `0x10031f780` | 68 | destructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::OtherUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031f7c4` | 172 | constructor | hidden | `edb::OtherUndoRecord::OtherUndoRecord()` |
| `0x10031f870` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>> const&)` |
| `0x10031f928` | 192 | constructor | hidden | `FinStrictSmartPtr<edb::DetailUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::DetailUndoRecord> const&)` |
| `0x10031f9e8` | 148 | constructor | hidden | `FinSmartPtr<edb::DetailUndoRecord>::FinSmartPtr(FinSmartPtr<edb::DetailUndoRecord> const&)` |
| `0x10031fa7c` | 68 | destructor | hidden | `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::DetailUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031fac0` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> const&)` |
| `0x10031fb78` | 180 | constructor | hidden | `FinStrictSmartPtr<edb::EntryUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::EntryUndoRecord> const&)` |
| `0x10031fc2c` | 108 | constructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::FinSmartPtr(FinSmartPtr<edb::EntryUndoRecord> const&)` |
| `0x10031fc98` | 68 | destructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::EntryUndoRecord>::~FinStrictSmartPtr()` |
| `0x10031fcdc` | 156 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::vector(std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>> const&)` |
| `0x10031fd78` | 156 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::vector(std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>> const&)` |
| `0x10031fe14` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>> const&)` |
| `0x10031fecc` | 152 | constructor | hidden | `FinStrictSmartPtr<edb::TextUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::TextUndoRecord> const&)` |
| `0x10031ff64` | 108 | constructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::FinSmartPtr(FinSmartPtr<edb::TextUndoRecord> const&)` |
| `0x10031ffd0` | 68 | destructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::TextUndoRecord>::~FinStrictSmartPtr()` |
| `0x100320014` | 112 | constructor | hidden | `edb::TextUndoRecord::TextUndoRecord()` |
| `0x100320084` | 148 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::vector(std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>> const&)` |
| `0x100320118` | 68 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::__vallocate(unsigned long)`<br>also `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__vallocate(unsigned long)`<br>also `std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::__vallocate(unsigned long)`<br>also `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>>::__vallocate(unsigned long)` |
| `0x10032015c` | 104 | library | hidden | `std::__1::__vector_base<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::~__vector_base()`<br>also `std::__1::__vector_base<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::~__vector_base()` |
| `0x1003201c4` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> const&)` |
| `0x100320298` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>> const&)` |
| `0x10032036c` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> const&)` |
| `0x100320440` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>> const&)` |
| `0x100320514` | 364 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::SpecialEditUndoRecord*>::value && is_constructible<edb::SpecialEditUndoRecord, std::__1::iterator_traits<edb::SpecialEditUndoRecord*>::reference>::value, void>::type std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::assign<edb::SpecialEditUndoRecord*>(edb::SpecialEditUndoRecord*, edb::SpecialEditUndoRecord*)` |
| `0x100320680` | 108 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::__vdeallocate()` |
| `0x1003206ec` | 100 | destructor | hidden | `edb::OtherUndoRecord::~OtherUndoRecord()` |
| `0x100320750` | 292 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned char*>::value && is_constructible<unsigned char, std::__1::iterator_traits<unsigned char*>::reference>::value, void>::type std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::assign<unsigned char*>(unsigned char*, unsigned char*)` |
| `0x100320874` | 144 | constructor | hidden | `edb::UndoBuffer::UndoBuffer(unsigned char const*, int)` |
| `0x100320904` | 92 | constructor | hidden | `edb::GraphicUndoRecordPtr::GraphicUndoRecordPtr(edb::GraphicUndoRecord const&)` |
| `0x100320960` | 64 | destructor | hidden | `edb::GraphicUndoRecordPtr::~GraphicUndoRecordPtr()` |
| `0x1003209a0` | 92 | constructor | hidden | `edb::PresetUndoRecordPtr::PresetUndoRecordPtr(edb::PresetUndoRecord const&)` |
| `0x1003209fc` | 64 | destructor | hidden | `edb::PresetUndoRecordPtr::~PresetUndoRecordPtr()` |
| `0x100320a3c` | 108 | library | hidden | `std::__1::__vector_base<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::~__vector_base()` |
| `0x100320aa8` | 176 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::vector(std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>> const&)` |
| `0x100320b58` | 88 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::__vallocate(unsigned long)` |
| `0x100320bb0` | 152 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::resize(unsigned long)` |
| `0x100320c48` | 372 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::__append(unsigned long)` |
| `0x100320dbc` | 144 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>&)` |
| `0x100320e4c` | 124 | library | hidden | `std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::UndoTransaction>&)` |
| `0x100320ec8` | 84 | library | hidden | `std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>::~__split_buffer()` |
| `0x100320f1c` | 200 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::erase(std::__1::__wrap_iter<edb::UndoTransaction const*>, std::__1::__wrap_iter<edb::UndoTransaction const*>)` |
| `0x100320fe4` | 344 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::ResizeArray(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::ResizeArray(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::ResizeArray(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::ResizeArray(int, bool, bool)` |
| `0x10032113c` | 104 | constructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::FinSmartPtr(edb::OtherUndoRecord const&)` |
| `0x1003211a4` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::OtherUndoRecord> const*, bool)` |
| `0x1003212cc` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::OtherUndoRecord> const*, bool)` |
| `0x10032138c` | 92 | constructor | hidden | `FinStrictSmartPtr<edb::OtherUndoRecord>::FinStrictSmartPtr()` |
| `0x1003213e8` | 116 | constructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::FinSmartPtr(edb::OtherUndoRecord const*)` |
| `0x10032145c` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::DetailUndoRecord> const*, bool)` |
| `0x100321584` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::DetailUndoRecord> const*, bool)` |
| `0x100321644` | 224 | constructor | hidden | `FinStrictSmartPtr<edb::DetailUndoRecord>::FinStrictSmartPtr()` |
| `0x100321724` | 104 | constructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::FinSmartPtr(edb::EntryUndoRecord const&)` |
| `0x10032178c` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::EntryUndoRecord> const*, bool)` |
| `0x1003218b4` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::EntryUndoRecord> const*, bool)` |
| `0x100321974` | 120 | constructor | hidden | `FinStrictSmartPtr<edb::EntryUndoRecord>::FinStrictSmartPtr()` |
| `0x1003219ec` | 116 | constructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::FinSmartPtr(edb::EntryUndoRecord const*)` |
| `0x100321a60` | 368 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::GraphicUndoRecordPtr*>::value && is_constructible<edb::GraphicUndoRecordPtr, std::__1::iterator_traits<edb::GraphicUndoRecordPtr*>::reference>::value, void>::type std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::assign<edb::GraphicUndoRecordPtr*>(edb::GraphicUndoRecordPtr*, edb::GraphicUndoRecordPtr*)` |
| `0x100321bd0` | 92 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__vdeallocate()` |
| `0x100321c2c` | 140 | operator | hidden | `edb::GraphicUndoRecordPtr::operator=(edb::GraphicUndoRecordPtr const&)` |
| `0x100321cb8` | 168 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::shrink_to_fit()` |
| `0x100321d60` | 276 | library | file-local | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::push_back(edb::GraphicUndoRecordPtr const&)` |
| `0x100321e74` | 524 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::insert(std::__1::__wrap_iter<edb::GraphicUndoRecordPtr const*>, edb::GraphicUndoRecordPtr const&)` |
| `0x100322080` | 176 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__move_range(edb::GraphicUndoRecordPtr*, edb::GraphicUndoRecordPtr*, edb::GraphicUndoRecordPtr*)` |
| `0x100322130` | 224 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>&, edb::GraphicUndoRecordPtr*)` |
| `0x100322210` | 368 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::PresetUndoRecordPtr*>::value && is_constructible<edb::PresetUndoRecordPtr, std::__1::iterator_traits<edb::PresetUndoRecordPtr*>::reference>::value, void>::type std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::assign<edb::PresetUndoRecordPtr*>(edb::PresetUndoRecordPtr*, edb::PresetUndoRecordPtr*)` |
| `0x100322380` | 92 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__vdeallocate()` |
| `0x1003223dc` | 140 | operator | hidden | `edb::PresetUndoRecordPtr::operator=(edb::PresetUndoRecordPtr const&)` |
| `0x100322468` | 168 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::shrink_to_fit()` |
| `0x100322510` | 276 | library | file-local | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::push_back(edb::PresetUndoRecordPtr const&)` |
| `0x100322624` | 524 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::insert(std::__1::__wrap_iter<edb::PresetUndoRecordPtr const*>, edb::PresetUndoRecordPtr const&)` |
| `0x100322830` | 176 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__move_range(edb::PresetUndoRecordPtr*, edb::PresetUndoRecordPtr*, edb::PresetUndoRecordPtr*)` |
| `0x1003228e0` | 224 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>&, edb::PresetUndoRecordPtr*)` |
| `0x1003229c0` | 104 | constructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::FinSmartPtr(edb::TextUndoRecord const&)` |
| `0x100322a28` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::TextUndoRecord> const*, bool)` |
| `0x100322b50` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::TextUndoRecord> const*, bool)` |
| `0x100322c10` | 92 | constructor | hidden | `FinStrictSmartPtr<edb::TextUndoRecord>::FinStrictSmartPtr()` |
| `0x100322c6c` | 116 | constructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::FinSmartPtr(edb::TextUndoRecord const*)` |
| `0x100322ce0` | 84 | library | hidden | `std::__1::__split_buffer<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>&>::~__split_buffer()` |
| `0x100322d34` | 124 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::resize(unsigned long)` |
| `0x100322db0` | 372 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::__append(unsigned long)` |
| `0x100322f24` | 592 | static initializer | file-local | `__GLOBAL__sub_I_edbUndo.CPP` |
