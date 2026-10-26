# edbUndo.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 175 of 635 · previous: [EXPGRAF.CPP](174-EXPGRAF.CPP.md) · next: [PlaySpecHandler.cpp](176-PlaySpecHandler.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1003165d4` |
| End (exclusive) | `0x100323174` |
| Bytes | 52,128 |
| Functions | 377 (421 names) |
| Static initializer | `__GLOBAL__sub_I_edbUndo.CPP` at `0x100322f24`, 592 bytes |
| Types | static initializer 1, constructor 45, destructor 42, method 165, operator 8, namespace function 6, thunk 36, template instantiation 28, library 46 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 377 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 372, file-local 5 |
| Main owners | `edb::UndoTransactionList` 40, `edb::OtherUndoRecordList` 17, `edb::DetailUndoRecordList` 17, `edb::EntryUndoRecordList` 17, `edb::TextUndoRecordList` 17 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 377, return types for 128; see [record layouts](record-layouts.md) |
| Data placed here | 118 objects: file-local static 22, qualified variable 4, typeinfo 31, typeinfo name 30, vtable 31 |
| Data bytes | 3,719 exact, plus at most 380 more |
| Exception tables | 79 (1,732 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1003165d4` | 40 | namespace function | hidden | `edb::GetCurrentUndoID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003165fc` | 12 | namespace function | hidden | `edb::GetUndoPastSave()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316608` | 20 | namespace function | hidden | `edb::SetUndoPastSave(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031661c` | 12 | namespace function | hidden | `edb::GetMaxUndoLevels()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316628` | 20 | namespace function | hidden | `edb::SetMaxUndoLevels(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031663c` | 144 | method | hidden | `edb::eDocList::InitEnigmaUndoSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003166cc` | 144 | method | hidden | `edb::eDocList::CloseEnigmaUndoSystem()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031675c` | 192 | method | hidden | `edb::eDocList::StartEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | — | 1. `int`<br>2. `ftool::FINTOOLID`<br>3. `edb::UndoData const*`<br>4. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031681c` | 164 | method | hidden | `edb::eDocList::EndEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003168c0` | 132 | method | hidden | `edb::eDocList::CancelEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316944` | 312 | method | hidden | `edb::eDocList::UndoEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316a7c` | 80 | method | hidden | `edb::eDocList::GetPrevTransactionID(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316acc` | 296 | method | hidden | `edb::eDocList::RedoEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316bf4` | 80 | method | hidden | `edb::eDocList::GetNextTransactionID(unsigned int, bool)` | — | 1. `unsigned int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316c44` | 148 | method | hidden | `edb::eDocList::GetLastTransactionID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316cd8` | 180 | method | hidden | `edb::eDocList::MergeUndoTransactions(unsigned int, unsigned int, int)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316d8c` | 68 | method | hidden | `edb::eDocList::DeleteUndoTransaction(short, unsigned int)` | — | 1. `short`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316dd0` | 72 | method | hidden | `edb::eDocList::DeleteUndoTransactions(short, unsigned int, unsigned int)` | — | 1. `short`<br>2. `unsigned int`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316e18` | 80 | method | hidden | `edb::eDocList::IsUndoTransactionEmpty(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316e68` | 152 | method | hidden | `edb::eDocList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` | — | 1. `edb::SpecialEditUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316f00` | 308 | method | hidden | `edb::eDocList::GetUndoInfo(unsigned int, edb::DocUndoInfo&)` | — | 1. `unsigned int`<br>2. `edb::DocUndoInfo&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317034` | 28 | constructor | hidden | `edb::UndoTransactionList::UndoTransactionList()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317050` | 88 | constructor | hidden | `edb::UndoTransactionList::UndoTransactionList(edb::UndoTransactionList const&)` | none (constructor) | 1. `edb::UndoTransactionList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003170a8` | 36 | method | hidden | `edb::UndoTransactionList::DeleteAllUndoRecords()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003170cc` | 284 | method | hidden | `edb::UndoTransactionList::StartEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | — | 1. `int`<br>2. `ftool::FINTOOLID`<br>3. `edb::UndoData const*`<br>4. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003171e8` | 680 | method | hidden | `edb::UndoTransactionList::EndEdit(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317490` | 136 | method | hidden | `edb::UndoTransactionList::GetNewTransactionID()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317518` | 100 | method | hidden | `edb::UndoTransaction::StartEdit(unsigned int, int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | — | 1. `unsigned int`<br>2. `int`<br>3. `ftool::FINTOOLID`<br>4. `edb::UndoData const*`<br>5. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031757c` | 72 | method | hidden | `edb::UndoTransaction::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003175c4` | 188 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317680` | 108 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003176ec` | 164 | method | hidden | `edb::UndoTransactionList::GetPrevTransactionID(unsigned int, bool) const` | — | 1. `unsigned int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317790` | 140 | method | hidden | `edb::UndoTransactionList::DuplicateUndoTransaction(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031781c` | 72 | method | hidden | `edb::UndoTransactionList::ReverseUndoTransaction(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317864` | 268 | method | hidden | `edb::UndoTransactionList::MergeUndoTransactions(unsigned int, unsigned int, unsigned int, int)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `unsigned int`<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317970` | 148 | operator | hidden | `edb::UndoTransaction::operator=(edb::UndoTransaction const&)` | — | 1. `edb::UndoTransaction const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317a04` | 288 | method | hidden | `edb::UndoTransactionList::DeleteUndoTransactions(unsigned int, unsigned int)` | — | 1. `unsigned int`<br>2. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317b24` | 72 | destructor | hidden | `edb::UndoHeader::~UndoHeader()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317b6c` | 204 | method | hidden | `edb::UndoTransactionList::CancelEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317c38` | 96 | method | hidden | `edb::UndoTransactionList::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317c98` | 100 | method | hidden | `edb::UndoTransactionList::GetTransactionOffset(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317cfc` | 120 | method | hidden | `edb::UndoTransactionList::LogEditOther(UNDO_ACTION, short, unsigned short, short, short, bool, int, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `short`<br>3. `unsigned short`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `int`<br>8. `unsigned char const*`<br>9. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317d74` | 368 | method | hidden | `edb::UndoTransactionList::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `edb::eOtherKey const&`<br>3. `bool`<br>4. `int`<br>5. `unsigned char const*`<br>6. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317ee4` | 92 | method | hidden | `edb::UndoTransactionList::StartSystemUndo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317f40` | 116 | method | hidden | `edb::UndoTransactionList::LogEditDetail(UNDO_ACTION, short, unsigned short, unsigned short, short, short, bool, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `short`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `short`<br>6. `short`<br>7. `bool`<br>8. `unsigned char const*`<br>9. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100317fb4` | 348 | method | hidden | `edb::UndoTransactionList::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `edb::eDetailKey const&`<br>3. `bool`<br>4. `unsigned char const*`<br>5. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318110` | 264 | method | hidden | `edb::UndoTransactionList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | — | 1. `UNDO_ACTION`<br>2. `int`<br>3. `edb::FinEntry const*`<br>4. `edb::FinEntry const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318218` | 280 | method | hidden | `edb::UndoTransactionList::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` | — | 1. `UNDO_ACTION`<br>2. `short`<br>3. `short`<br>4. `FinString const*` (layout: [FinString](record-layouts.md#layout-FinString))<br>5. `FinString const*` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318330` | 228 | method | hidden | `edb::UndoTransactionList::LogEditGraphic(edb::GraphicUndoRecord const&)` | — | 1. `edb::GraphicUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318414` | 228 | method | hidden | `edb::UndoTransactionList::LogEditPreset(edb::PresetUndoRecord const&)` | — | 1. `edb::PresetUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003184f8` | 184 | method | hidden | `edb::UndoTransactionList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` | — | 1. `edb::SpecialEditUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003185b0` | 220 | method | hidden | `edb::UndoTransaction::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031868c` | 128 | method | hidden | `edb::UndoTransactionList::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031870c` | 220 | method | hidden | `edb::UndoTransaction::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003187e8` | 156 | method | hidden | `edb::UndoTransactionList::GetNextTransactionID(unsigned int, bool) const` | — | 1. `unsigned int`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318884` | 64 | namespace function | hidden | `edb::IsSystemTransaction(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003188c4` | 580 | method | hidden | `edb::UndoTransactionList::MergeUndoTransactions(unsigned int, unsigned int, int)` | — | 1. `unsigned int`<br>2. `unsigned int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318b08` | 124 | method | hidden | `edb::UndoTransaction::MergeUndoTransaction(edb::UndoTransaction const&)` | — | 1. `edb::UndoTransaction const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318b84` | 88 | method | hidden | `edb::UndoTransactionList::IsUndoTransactionEmpty(unsigned int) const` | — | 1. `unsigned int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318bdc` | 136 | method | hidden | `edb::UndoTransactionList::DeleteUndoTransaction(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318c64` | 296 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::AddItem(edb::UndoTransaction const&)` | — | 1. `edb::UndoTransaction const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318d8c` | 72 | method | hidden | `edb::UndoTransaction::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318dd4` | 88 | method | hidden | `edb::UndoTransactionList::GetUndoInfo(unsigned int, edb::DocUndoInfo&) const` | — | 1. `unsigned int`<br>2. `edb::DocUndoInfo&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318e2c` | 148 | method | hidden | `edb::UndoTransactionList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318ec0` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318ec8` | 176 | method | hidden | `edb::UndoTransactionList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318f78` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318f80` | 148 | method | hidden | `edb::UndoTransactionList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319014` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031901c` | 148 | method | hidden | `edb::UndoTransactionList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003190b0` | 8 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003190b8` | 136 | constructor | hidden | `edb::UndoHeader::UndoHeader(edb::UndoHeader const&)` | none (constructor) | 1. `edb::UndoHeader const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319140` | 120 | operator | hidden | `edb::UndoHeader::operator=(edb::UndoHeader const&)` | — | 1. `edb::UndoHeader const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003191b8` | 72 | destructor | hidden | `edb::UndoHeader::~UndoHeader()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319200` | 216 | constructor | hidden | `edb::UndoTransaction::UndoTransaction()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003192d8` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()`<br>also `edb::TextUndoRecordList::~TextUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003192dc` | 52 | destructor | hidden | `FinVector<edb::PresetUndoRecordPtr>::~FinVector()`<br>also `edb::PresetUndoRecordList::~PresetUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319310` | 52 | destructor | hidden | `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()`<br>also `edb::GraphicUndoRecordList::~GraphicUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319344` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()`<br>also `edb::EntryUndoRecordList::~EntryUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319348` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()`<br>also `edb::DetailUndoRecordList::~DetailUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031934c` | 4 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()`<br>also `edb::OtherUndoRecordList::~OtherUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319350` | 188 | destructor | hidden | `edb::UndoTransaction::~UndoTransaction()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031940c` | 52 | destructor | hidden | `FinVector<edb::SpecialEditUndoRecord>::~FinVector()`<br>also `edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319440` | 4 | destructor | hidden | `edb::UndoTransaction::~UndoTransaction()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319444` | 20 | destructor | hidden | `edb::UndoTransaction::~UndoTransaction()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319458` | 528 | constructor | hidden | `edb::UndoTransaction::UndoTransaction(edb::UndoTransaction const&)` | none (constructor) | 1. `edb::UndoTransaction const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319668` | 160 | method | hidden | `edb::OtherUndoRecordList::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319708` | 160 | method | hidden | `edb::DetailUndoRecordList::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003197a8` | 136 | method | hidden | `edb::EntryUndoRecordList::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319830` | 124 | method | hidden | `edb::GraphicUndoRecordList::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003198ac` | 124 | method | hidden | `edb::PresetUndoRecordList::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319928` | 136 | method | hidden | `edb::TextUndoRecordList::EndEdit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003199b0` | 152 | method | hidden | `edb::OtherUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319a48` | 152 | method | hidden | `edb::DetailUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319ae0` | 152 | method | hidden | `edb::EntryUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319b78` | 152 | method | hidden | `edb::TextUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319c10` | 176 | method | hidden | `edb::GraphicUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319cc0` | 176 | method | hidden | `edb::PresetUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319d70` | 164 | method | hidden | `edb::SpecialEditUndoRecordList::UndoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319e14` | 172 | method | hidden | `edb::OtherUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319ec0` | 172 | method | hidden | `edb::DetailUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100319f6c` | 172 | method | hidden | `edb::EntryUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a018` | 172 | method | hidden | `edb::TextUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a0c4` | 188 | method | hidden | `edb::GraphicUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a180` | 188 | method | hidden | `edb::PresetUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a23c` | 184 | method | hidden | `edb::SpecialEditUndoRecordList::RedoEdit(int, edb::eDocRec&)` | — | 1. `int`<br>2. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a2f4` | 140 | method | hidden | `edb::OtherUndoRecordList::MergeUndoTransaction(edb::OtherUndoRecordList const&)` | — | 1. `edb::OtherUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a380` | 140 | method | hidden | `edb::DetailUndoRecordList::MergeUndoTransaction(edb::DetailUndoRecordList const&)` | — | 1. `edb::DetailUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a40c` | 96 | method | hidden | `edb::EntryUndoRecordList::MergeUndoTransaction(edb::EntryUndoRecordList const&)` | — | 1. `edb::EntryUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a46c` | 96 | method | hidden | `edb::TextUndoRecordList::MergeUndoTransaction(edb::TextUndoRecordList const&)` | — | 1. `edb::TextUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a4cc` | 112 | method | hidden | `edb::GraphicUndoRecordList::MergeUndoTransaction(edb::GraphicUndoRecordList const&)` | — | 1. `edb::GraphicUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a53c` | 112 | method | hidden | `edb::PresetUndoRecordList::MergeUndoTransaction(edb::PresetUndoRecordList const&)` | — | 1. `edb::PresetUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a5ac` | 116 | method | hidden | `edb::SpecialEditUndoRecordList::MergeUndoTransaction(edb::SpecialEditUndoRecordList const&)` | — | 1. `edb::SpecialEditUndoRecordList const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a620` | 88 | method | hidden | `edb::OtherUndoRecordList::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a678` | 216 | method | hidden | `edb::DetailUndoRecordList::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a750` | 88 | method | hidden | `edb::EntryUndoRecordList::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a7a8` | 88 | method | hidden | `edb::TextUndoRecordList::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a800` | 100 | method | hidden | `edb::GraphicUndoRecordList::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a864` | 100 | method | hidden | `edb::PresetUndoRecordList::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a8c8` | 116 | method | hidden | `edb::UndoTransaction::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a93c` | 20 | method | hidden | `edb::OtherUndoRecordList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a950` | 20 | method | hidden | `edb::DetailUndoRecordList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a964` | 20 | method | hidden | `edb::EntryUndoRecordList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a978` | 20 | method | hidden | `edb::TextUndoRecordList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a98c` | 24 | method | hidden | `edb::SpecialEditUndoRecordList::GetObjectSize() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a9a4` | 88 | method | hidden | `edb::UndoTransaction::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031a9fc` | 12 | method | hidden | `edb::OtherUndoRecordList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa08` | 12 | method | hidden | `edb::DetailUndoRecordList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa14` | 12 | method | hidden | `edb::EntryUndoRecordList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa20` | 12 | method | hidden | `edb::TextUndoRecordList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa2c` | 24 | method | hidden | `edb::SpecialEditUndoRecordList::GetObjectCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aa44` | 144 | method | hidden | `edb::UndoTransaction::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aad4` | 12 | method | hidden | `edb::OtherUndoRecordList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aae0` | 12 | method | hidden | `edb::DetailUndoRecordList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aaec` | 12 | method | hidden | `edb::EntryUndoRecordList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aaf8` | 12 | method | hidden | `edb::TextUndoRecordList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab04` | 36 | method | hidden | `edb::SpecialEditUndoRecordList::GetObjectSlack() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab28` | 64 | method | hidden | `edb::UndoTransaction::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab68` | 8 | method | hidden | `edb::OtherUndoRecordList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab70` | 8 | method | hidden | `edb::DetailUndoRecordList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab78` | 8 | method | hidden | `edb::EntryUndoRecordList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab80` | 8 | method | hidden | `edb::TextUndoRecordList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab88` | 8 | method | hidden | `edb::SpecialEditUndoRecordList::GetRecordCount() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ab90` | 176 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::DeleteItem(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::DeleteItem(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::DeleteItem(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::DeleteItem(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ac40` | 172 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::Sort(int (*)(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*), int, int)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::Sort(int (*)(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*), int, int)` | — | 1. `int (*)(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031acec` | 88 | method | hidden | `edb::OtherUndoRecord::finishCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*)` | — | 1. `FinStrictSmartPtr<edb::OtherUndoRecord> const*`<br>2. `FinStrictSmartPtr<edb::OtherUndoRecord> const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ad44` | 340 | method | hidden | `edb::OtherUndoRecordList::LogEditOther(edb::OtherUndoRecord const&)` | — | 1. `edb::OtherUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ae98` | 92 | method | hidden | `edb::OtherUndoRecord::logCmpProc(FinStrictSmartPtr<edb::OtherUndoRecord> const*, FinStrictSmartPtr<edb::OtherUndoRecord> const*)` | — | 1. `FinStrictSmartPtr<edb::OtherUndoRecord> const*`<br>2. `FinStrictSmartPtr<edb::OtherUndoRecord> const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031aef4` | 312 | method | hidden | `edb::OtherUndoRecord::LogEditOther(edb::OtherUndoRecord const&)` | — | 1. `edb::OtherUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b02c` | 68 | destructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::OtherUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b070` | 524 | method | hidden | `edb::OtherUndoRecordList::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `edb::eOtherKey const&`<br>3. `bool`<br>4. `int`<br>5. `unsigned char const*`<br>6. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b27c` | 740 | method | hidden | `edb::OtherUndoRecord::LogEditOther(UNDO_ACTION, edb::eOtherKey const&, bool, int, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `edb::eOtherKey const&`<br>3. `bool`<br>4. `int`<br>5. `unsigned char const*`<br>6. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b560` | 4 | destructor | hidden | `edb::OtherUndoRecord::~OtherUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b564` | 300 | method | hidden | `edb::OtherUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b690` | 296 | method | hidden | `edb::OtherUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b7b8` | 244 | method | hidden | `edb::OtherUndoRecord::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b8ac` | 20 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b8c0` | 12 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b8cc` | 12 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b8d8` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b8e0` | 188 | constructor | hidden | `edb::OtherUndoRecord::OtherUndoRecord(edb::OtherUndoRecord const&)` | none (constructor) | 1. `edb::OtherUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b99c` | 96 | method | hidden | `edb::UndoBuffer::IsBlank() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031b9fc` | 660 | method | hidden | `edb::UndoRedoChangeLog::LogOtherChange(UNDO_ACTION, short, unsigned short, short)` | — | 1. `UNDO_ACTION`<br>2. `short`<br>3. `unsigned short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031bc90` | 148 | method | hidden | `edb::DetailUndoRecord::finishCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)` | — | 1. `FinStrictSmartPtr<edb::DetailUndoRecord> const*`<br>2. `FinStrictSmartPtr<edb::DetailUndoRecord> const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031bd24` | 408 | method | hidden | `edb::DetailUndoRecordList::LogEditDetail(edb::DetailUndoRecord const&)` | — | 1. `edb::DetailUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031bebc` | 108 | method | hidden | `edb::DetailUndoRecord::logCmpProc(FinStrictSmartPtr<edb::DetailUndoRecord> const*, FinStrictSmartPtr<edb::DetailUndoRecord> const*)` | — | 1. `FinStrictSmartPtr<edb::DetailUndoRecord> const*`<br>2. `FinStrictSmartPtr<edb::DetailUndoRecord> const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031bf28` | 292 | method | hidden | `edb::DetailUndoRecord::LogEditDetail(edb::DetailUndoRecord const&)` | — | 1. `edb::DetailUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c04c` | 68 | destructor | hidden | `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::DetailUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c090` | 436 | method | hidden | `edb::DetailUndoRecordList::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `edb::eDetailKey const&`<br>3. `bool`<br>4. `unsigned char const*`<br>5. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c244` | 544 | method | hidden | `edb::DetailUndoRecord::LogEditDetail(UNDO_ACTION, edb::eDetailKey const&, bool, unsigned char const*, unsigned char const*)` | — | 1. `UNDO_ACTION`<br>2. `edb::eDetailKey const&`<br>3. `bool`<br>4. `unsigned char const*`<br>5. `unsigned char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c464` | 220 | method | hidden | `edb::DetailUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c540` | 220 | method | hidden | `edb::DetailUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c61c` | 20 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c630` | 12 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c63c` | 12 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c648` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c650` | 308 | method | hidden | `edb::EntryUndoRecordList::LogEditEntry(edb::EntryUndoRecord const&)` | — | 1. `edb::EntryUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c784` | 200 | method | hidden | `edb::EntryUndoRecord::LogEditEntry(edb::EntryUndoRecord const&)` | — | 1. `edb::EntryUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c84c` | 68 | destructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::EntryUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031c890` | 496 | method | hidden | `edb::EntryUndoRecordList::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | — | 1. `UNDO_ACTION`<br>2. `int`<br>3. `edb::FinEntry const*`<br>4. `edb::FinEntry const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ca80` | 300 | method | hidden | `edb::EntryUndoRecord::LogEditEntry(UNDO_ACTION, int, edb::FinEntry const*, edb::FinEntry const*)` | — | 1. `UNDO_ACTION`<br>2. `int`<br>3. `edb::FinEntry const*`<br>4. `edb::FinEntry const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cbac` | 68 | destructor | hidden | `edb::EntryUndoRecord::~EntryUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cbf0` | 88 | method | hidden | `edb::EntryUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cc48` | 88 | method | hidden | `edb::EntryUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cca0` | 156 | method | hidden | `edb::EntryUndoRecord::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cd3c` | 20 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cd50` | 12 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cd5c` | 12 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cd68` | 8 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cd70` | 120 | constructor | hidden | `edb::EntryUndoRecord::EntryUndoRecord(edb::EntryUndoRecord const&)` | none (constructor) | 1. `edb::EntryUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cde8` | 160 | template instantiation | hidden | `FinVector<edb::GraphicUndoRecordPtr>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ce88` | 252 | method | hidden | `edb::GraphicUndoRecordList::LogEditGraphic(edb::GraphicUndoRecord const&)` | — | 1. `edb::GraphicUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031cf84` | 200 | method | hidden | `edb::GraphicUndoRecord::LogEditGraphic(edb::GraphicUndoRecord const&)` | — | 1. `edb::GraphicUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d04c` | 160 | template instantiation | hidden | `FinVector<edb::GraphicUndoRecordPtr>::InsertItem(int, edb::GraphicUndoRecordPtr const&)` | — | 1. `int`<br>2. `edb::GraphicUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d0ec` | 96 | method | hidden | `edb::GraphicUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d14c` | 96 | method | hidden | `edb::GraphicUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d1ac` | 156 | method | hidden | `edb::GraphicUndoRecord::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d248` | 156 | constructor | hidden | `edb::GraphicUndoRecord::GraphicUndoRecord(UNDO_ACTION, unsigned short, edb::GraphicRecord const*, edb::GraphicRecord const*)` | none (constructor) | 1. `UNDO_ACTION`<br>2. `unsigned short`<br>3. `edb::GraphicRecord const*`<br>4. `edb::GraphicRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d2e4` | 4 | constructor | hidden | `edb::GraphicUndoRecord::GraphicUndoRecord(UNDO_ACTION, unsigned short, edb::GraphicRecord const*, edb::GraphicRecord const*)` | none (constructor) | 1. `UNDO_ACTION`<br>2. `unsigned short`<br>3. `edb::GraphicRecord const*`<br>4. `edb::GraphicRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d2e8` | 108 | constructor | hidden | `edb::GraphicUndoRecord::GraphicUndoRecord(edb::GraphicUndoRecord const&)` | none (constructor) | 1. `edb::GraphicUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d354` | 160 | template instantiation | hidden | `FinVector<edb::PresetUndoRecordPtr>::DeleteItem(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d3f4` | 252 | method | hidden | `edb::PresetUndoRecordList::LogEditPreset(edb::PresetUndoRecord const&)` | — | 1. `edb::PresetUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d4f0` | 200 | method | hidden | `edb::PresetUndoRecord::LogEditPreset(edb::PresetUndoRecord const&)` | — | 1. `edb::PresetUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d5b8` | 160 | template instantiation | hidden | `FinVector<edb::PresetUndoRecordPtr>::InsertItem(int, edb::PresetUndoRecordPtr const&)` | — | 1. `int`<br>2. `edb::PresetUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d658` | 96 | method | hidden | `edb::PresetUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d6b8` | 96 | method | hidden | `edb::PresetUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d718` | 160 | method | hidden | `edb::PresetUndoRecord::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d7b8` | 164 | constructor | hidden | `edb::PresetUndoRecord::PresetUndoRecord(UNDO_ACTION, unsigned short, edb::PresetRecord const*, edb::PresetRecord const*)` | none (constructor) | 1. `UNDO_ACTION`<br>2. `unsigned short`<br>3. `edb::PresetRecord const*`<br>4. `edb::PresetRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d85c` | 4 | constructor | hidden | `edb::PresetUndoRecord::PresetUndoRecord(UNDO_ACTION, unsigned short, edb::PresetRecord const*, edb::PresetRecord const*)` | none (constructor) | 1. `UNDO_ACTION`<br>2. `unsigned short`<br>3. `edb::PresetRecord const*`<br>4. `edb::PresetRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d860` | 116 | constructor | hidden | `edb::PresetUndoRecord::PresetUndoRecord(edb::PresetUndoRecord const&)` | none (constructor) | 1. `edb::PresetUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031d8d4` | 340 | method | hidden | `edb::TextUndoRecordList::LogEditText(edb::TextUndoRecord const&)` | — | 1. `edb::TextUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031da28` | 44 | method | hidden | `edb::TextUndoRecord::cmpProc(FinStrictSmartPtr<edb::TextUndoRecord> const*, FinStrictSmartPtr<edb::TextUndoRecord> const*)` | — | 1. `FinStrictSmartPtr<edb::TextUndoRecord> const*`<br>2. `FinStrictSmartPtr<edb::TextUndoRecord> const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031da54` | 200 | method | hidden | `edb::TextUndoRecord::LogEditText(edb::TextUndoRecord const&)` | — | 1. `edb::TextUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031db1c` | 68 | destructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::TextUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031db60` | 472 | method | hidden | `edb::TextUndoRecordList::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` | — | 1. `UNDO_ACTION`<br>2. `short`<br>3. `short`<br>4. `FinString const*` (layout: [FinString](record-layouts.md#layout-FinString))<br>5. `FinString const*` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031dd38` | 428 | method | hidden | `edb::TextUndoRecord::LogEditText(UNDO_ACTION, short, short, FinString const*, FinString const*)` | — | 1. `UNDO_ACTION`<br>2. `short`<br>3. `short`<br>4. `FinString const*` (layout: [FinString](record-layouts.md#layout-FinString))<br>5. `FinString const*` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031dee4` | 68 | destructor | hidden | `edb::TextUndoRecord::~TextUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031df28` | 160 | method | hidden | `edb::TextUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031dfc8` | 160 | method | hidden | `edb::TextUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e068` | 156 | method | hidden | `edb::TextUndoRecord::ReverseUndoTransaction()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e104` | 20 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e118` | 12 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e124` | 12 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e130` | 8 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e138` | 140 | constructor | hidden | `edb::TextUndoRecord::TextUndoRecord(UNDO_ACTION, short, short)` | none (constructor) | 1. `UNDO_ACTION`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e1c4` | 136 | constructor | hidden | `edb::TextUndoRecord::TextUndoRecord(edb::TextUndoRecord const&)` | none (constructor) | 1. `edb::TextUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e24c` | 124 | method | hidden | `edb::SpecialEditUndoRecordList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` | — | 1. `edb::SpecialEditUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e2c8` | 332 | template instantiation | hidden | `FinVector<edb::SpecialEditUndoRecord>::AddItem(edb::SpecialEditUndoRecord const&)` | — | 1. `edb::SpecialEditUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e414` | 132 | method | hidden | `edb::SpecialEditUndoRecord::UndoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e498` | 132 | method | hidden | `edb::SpecialEditUndoRecord::RedoEdit(edb::eDocRec&)` | — | 1. `edb::eDocRec&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e51c` | 24 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectSize() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e534` | 36 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectSlack() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e558` | 24 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e570` | 8 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::GetRecordCount() const` | `non-virtual thunk to` | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e578` | 16 | constructor | hidden | `edb::UndoRedoChangeLog::UndoRedoChangeLog()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e588` | 16 | method | hidden | `edb::UndoRedoChangeLog::Reset()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e598` | 40 | method | hidden | `edb::UndoRedoChangeLog::NeedFontMenuReset() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e5c0` | 176 | method | hidden | `edb::UndoRedoChangeLog::NeedResetInstrumentList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e670` | 140 | method | hidden | `edb::UndoRedoChangeLog::NeedTimeChanged(bool&) const` | — | 1. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e6fc` | 48 | method | hidden | `edb::UndoRedoChangeLog::NeedResetAudioFileSchema() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e72c` | 32 | method | hidden | `edb::UndoRedoChangeLog::NeedInvalidateStaffToSlotCache() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e74c` | 8 | method | hidden | `edb::UndoRedoChangeLog::NeedInvalidateFontSpecificationInfoCache() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e754` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()`<br>also `edb::OtherUndoRecordList::~OtherUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e768` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e840` | 12 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)`<br>also `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSizeRaw(int)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSizeRaw(int)`<br>also `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::SetSizeRaw(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e84c` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::~OtherUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e854` | 24 | thunk | hidden | `non-virtual thunk to edb::OtherUndoRecordList::~OtherUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e86c` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()`<br>also `edb::DetailUndoRecordList::~DetailUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e880` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e958` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::~DetailUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e960` | 24 | thunk | hidden | `non-virtual thunk to edb::DetailUndoRecordList::~DetailUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e978` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()`<br>also `edb::EntryUndoRecordList::~EntryUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031e98c` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ea64` | 8 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::~EntryUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ea6c` | 24 | thunk | hidden | `non-virtual thunk to edb::EntryUndoRecordList::~EntryUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ea84` | 20 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()`<br>also `edb::TextUndoRecordList::~TextUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ea98` | 216 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::SetSize(int, bool)` | — | 1. `int`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031eb70` | 8 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::~TextUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031eb78` | 24 | thunk | hidden | `non-virtual thunk to edb::TextUndoRecordList::~TextUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031eb90` | 52 | destructor | hidden | `FinVector<edb::SpecialEditUndoRecord>::~FinVector()`<br>also `edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ebc4` | 12 | template instantiation | hidden | `FinVector<edb::SpecialEditUndoRecord>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ebd0` | 24 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ebe8` | 56 | thunk | hidden | `non-virtual thunk to edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ec20` | 52 | destructor | hidden | `FinVector<edb::UndoTransaction>::~FinVector()`<br>also `edb::UndoTransactionList::~UndoTransactionList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ec54` | 52 | destructor | hidden | `FinVector<edb::UndoTransaction>::~FinVector()`<br>also `edb::UndoTransactionList::~UndoTransactionList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ec88` | 12 | template instantiation | hidden | `FinVector<edb::UndoTransaction>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ec94` | 24 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::~UndoTransactionList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ecac` | 56 | thunk | hidden | `non-virtual thunk to edb::UndoTransactionList::~UndoTransactionList()` | `non-virtual thunk to` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ece4` | 20 | destructor | hidden | `edb::OtherUndoRecord::~OtherUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ecf8` | 68 | destructor | hidden | `edb::EntryUndoRecord::~EntryUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ed3c` | 68 | destructor | hidden | `edb::TextUndoRecord::~TextUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ed80` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031edcc` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ee18` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ee64` | 52 | destructor | hidden | `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()`<br>also `edb::GraphicUndoRecordList::~GraphicUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ee98` | 12 | template instantiation | hidden | `FinVector<edb::GraphicUndoRecordPtr>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031eea4` | 88 | library | hidden | `std::__1::__vector_base<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031eefc` | 108 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031ef68` | 272 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f078` | 144 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>&)` | — | 1. `std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f108` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f150` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f17c` | 96 | constructor | hidden | `edb::GraphicUndoRecordPtr::GraphicUndoRecordPtr(edb::GraphicUndoRecordPtr const&)` | none (constructor) | 1. `edb::GraphicUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f1dc` | 76 | library | hidden | `std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f228` | 52 | destructor | hidden | `FinVector<edb::PresetUndoRecordPtr>::~FinVector()`<br>also `edb::PresetUndoRecordList::~PresetUndoRecordList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f25c` | 12 | template instantiation | hidden | `FinVector<edb::PresetUndoRecordPtr>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f268` | 88 | library | hidden | `std::__1::__vector_base<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f2c0` | 108 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f32c` | 272 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f43c` | 144 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>&)` | — | 1. `std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f4cc` | 96 | constructor | hidden | `edb::PresetUndoRecordPtr::PresetUndoRecordPtr(edb::PresetUndoRecordPtr const&)` | none (constructor) | 1. `edb::PresetUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f52c` | 76 | library | hidden | `std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031f578` | 76 | destructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f5c4` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> const&)` | none (constructor) | 1. `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f67c` | 152 | constructor | hidden | `FinStrictSmartPtr<edb::OtherUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::OtherUndoRecord> const&)` | none (constructor) | 1. `FinStrictSmartPtr<edb::OtherUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f714` | 108 | constructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::FinSmartPtr(FinSmartPtr<edb::OtherUndoRecord> const&)` | none (constructor) | 1. `FinSmartPtr<edb::OtherUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f780` | 68 | destructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::OtherUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f7c4` | 172 | constructor | hidden | `edb::OtherUndoRecord::OtherUndoRecord()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f870` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>> const&)` | none (constructor) | 1. `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f928` | 192 | constructor | hidden | `FinStrictSmartPtr<edb::DetailUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::DetailUndoRecord> const&)` | none (constructor) | 1. `FinStrictSmartPtr<edb::DetailUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031f9e8` | 148 | constructor | hidden | `FinSmartPtr<edb::DetailUndoRecord>::FinSmartPtr(FinSmartPtr<edb::DetailUndoRecord> const&)` | none (constructor) | 1. `FinSmartPtr<edb::DetailUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fa7c` | 68 | destructor | hidden | `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::DetailUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fac0` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> const&)` | none (constructor) | 1. `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fb78` | 180 | constructor | hidden | `FinStrictSmartPtr<edb::EntryUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::EntryUndoRecord> const&)` | none (constructor) | 1. `FinStrictSmartPtr<edb::EntryUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fc2c` | 108 | constructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::FinSmartPtr(FinSmartPtr<edb::EntryUndoRecord> const&)` | none (constructor) | 1. `FinSmartPtr<edb::EntryUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fc98` | 68 | destructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::EntryUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fcdc` | 156 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::vector(std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>> const&)` | — | 1. `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031fd78` | 156 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::vector(std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>> const&)` | — | 1. `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10031fe14` | 184 | constructor | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::FINLIST(FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>> const&)` | none (constructor) | 1. `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031fecc` | 152 | constructor | hidden | `FinStrictSmartPtr<edb::TextUndoRecord>::FinStrictSmartPtr(FinStrictSmartPtr<edb::TextUndoRecord> const&)` | none (constructor) | 1. `FinStrictSmartPtr<edb::TextUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ff64` | 108 | constructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::FinSmartPtr(FinSmartPtr<edb::TextUndoRecord> const&)` | none (constructor) | 1. `FinSmartPtr<edb::TextUndoRecord> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031ffd0` | 68 | destructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()`<br>also `FinStrictSmartPtr<edb::TextUndoRecord>::~FinStrictSmartPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320014` | 112 | constructor | hidden | `edb::TextUndoRecord::TextUndoRecord()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320084` | 148 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::vector(std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>> const&)` | — | 1. `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320118` | 68 | library | hidden | `std::__1::vector<ERECT, std::__1::allocator<ERECT>>::__vallocate(unsigned long)`<br>also `std::__1::vector<Efix32BoundRect, std::__1::allocator<Efix32BoundRect>>::__vallocate(unsigned long)`<br>also `std::__1::vector<NoteShapes, std::__1::allocator<NoteShapes>>::__vallocate(unsigned long)`<br>also `std::__1::vector<PATHDATA, std::__1::allocator<PATHDATA>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::pair<unsigned long, char const*>, std::__1::allocator<std::__1::pair<unsigned long, char const*>>>::__vallocate(unsigned long)`<br>also `std::__1::vector<std::__1::valarray<float>, std::__1::allocator<std::__1::valarray<float>>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10032015c` | 104 | library | hidden | `std::__1::__vector_base<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>>::~__vector_base()`<br>also `std::__1::__vector_base<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003201c4` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> const&)` | — | 1. `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320298` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>> const&)` | — | 1. `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10032036c` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> const&)` | — | 1. `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320440` | 212 | operator | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::operator=(FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>> const&)` | — | 1. `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320514` | 364 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::SpecialEditUndoRecord*>::value && is_constructible<edb::SpecialEditUndoRecord, std::__1::iterator_traits<edb::SpecialEditUndoRecord*>::reference>::value, void>::type std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::assign<edb::SpecialEditUndoRecord*>(edb::SpecialEditUndoRecord*, edb::SpecialEditUndoRecord*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::SpecialEditUndoRecord*>::value && is_constructible<edb::SpecialEditUndoRecord, std::__1::iterator_traits<edb::SpecialEditUndoRecord*>::reference>::value, void>::type` | 1. `edb::SpecialEditUndoRecord*`<br>2. `edb::SpecialEditUndoRecord*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320680` | 108 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003206ec` | 100 | destructor | hidden | `edb::OtherUndoRecord::~OtherUndoRecord()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320750` | 292 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned char*>::value && is_constructible<unsigned char, std::__1::iterator_traits<unsigned char*>::reference>::value, void>::type std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::assign<unsigned char*>(unsigned char*, unsigned char*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<unsigned char*>::value && is_constructible<unsigned char, std::__1::iterator_traits<unsigned char*>::reference>::value, void>::type` | 1. `unsigned char*`<br>2. `unsigned char*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320874` | 144 | constructor | hidden | `edb::UndoBuffer::UndoBuffer(unsigned char const*, int)` | none (constructor) | 1. `unsigned char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320904` | 92 | constructor | hidden | `edb::GraphicUndoRecordPtr::GraphicUndoRecordPtr(edb::GraphicUndoRecord const&)` | none (constructor) | 1. `edb::GraphicUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320960` | 64 | destructor | hidden | `edb::GraphicUndoRecordPtr::~GraphicUndoRecordPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003209a0` | 92 | constructor | hidden | `edb::PresetUndoRecordPtr::PresetUndoRecordPtr(edb::PresetUndoRecord const&)` | none (constructor) | 1. `edb::PresetUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003209fc` | 64 | destructor | hidden | `edb::PresetUndoRecordPtr::~PresetUndoRecordPtr()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100320a3c` | 108 | library | hidden | `std::__1::__vector_base<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320aa8` | 176 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::vector(std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>> const&)` | — | 1. `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320b58` | 88 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320bb0` | 152 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320c48` | 372 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320dbc` | 144 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>&)` | — | 1. `std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320e4c` | 124 | library | hidden | `std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::UndoTransaction>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<edb::UndoTransaction>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320ec8` | 84 | library | hidden | `std::__1::__split_buffer<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320f1c` | 200 | library | hidden | `std::__1::vector<edb::UndoTransaction, std::__1::allocator<edb::UndoTransaction>>::erase(std::__1::__wrap_iter<edb::UndoTransaction const*>, std::__1::__wrap_iter<edb::UndoTransaction const*>)` | — | 1. `std::__1::__wrap_iter<edb::UndoTransaction const*>`<br>2. `std::__1::__wrap_iter<edb::UndoTransaction const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100320fe4` | 344 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::ResizeArray(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::ResizeArray(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::ResizeArray(int, bool, bool)`<br>also `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::ResizeArray(int, bool, bool)` | — | 1. `int`<br>2. `bool`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10032113c` | 104 | constructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::FinSmartPtr(edb::OtherUndoRecord const&)` | none (constructor) | 1. `edb::OtherUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003211a4` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::OtherUndoRecord> const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `FinStrictSmartPtr<edb::OtherUndoRecord> const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003212cc` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::OtherUndoRecord> const*, bool)` | — | 1. `int`<br>2. `FinStrictSmartPtr<edb::OtherUndoRecord> const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10032138c` | 92 | constructor | hidden | `FinStrictSmartPtr<edb::OtherUndoRecord>::FinStrictSmartPtr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003213e8` | 116 | constructor | hidden | `FinSmartPtr<edb::OtherUndoRecord>::FinSmartPtr(edb::OtherUndoRecord const*)` | none (constructor) | 1. `edb::OtherUndoRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10032145c` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::DetailUndoRecord> const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `FinStrictSmartPtr<edb::DetailUndoRecord> const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321584` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::DetailUndoRecord> const*, bool)` | — | 1. `int`<br>2. `FinStrictSmartPtr<edb::DetailUndoRecord> const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321644` | 224 | constructor | hidden | `FinStrictSmartPtr<edb::DetailUndoRecord>::FinStrictSmartPtr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321724` | 104 | constructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::FinSmartPtr(edb::EntryUndoRecord const&)` | none (constructor) | 1. `edb::EntryUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10032178c` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::EntryUndoRecord> const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `FinStrictSmartPtr<edb::EntryUndoRecord> const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003218b4` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::EntryUndoRecord> const*, bool)` | — | 1. `int`<br>2. `FinStrictSmartPtr<edb::EntryUndoRecord> const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321974` | 120 | constructor | hidden | `FinStrictSmartPtr<edb::EntryUndoRecord>::FinStrictSmartPtr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003219ec` | 116 | constructor | hidden | `FinSmartPtr<edb::EntryUndoRecord>::FinSmartPtr(edb::EntryUndoRecord const*)` | none (constructor) | 1. `edb::EntryUndoRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321a60` | 368 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::GraphicUndoRecordPtr*>::value && is_constructible<edb::GraphicUndoRecordPtr, std::__1::iterator_traits<edb::GraphicUndoRecordPtr*>::reference>::value, void>::type std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::assign<edb::GraphicUndoRecordPtr*>(edb::GraphicUndoRecordPtr*, edb::GraphicUndoRecordPtr*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::GraphicUndoRecordPtr*>::value && is_constructible<edb::GraphicUndoRecordPtr, std::__1::iterator_traits<edb::GraphicUndoRecordPtr*>::reference>::value, void>::type` | 1. `edb::GraphicUndoRecordPtr*`<br>2. `edb::GraphicUndoRecordPtr*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100321bd0` | 92 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100321c2c` | 140 | operator | hidden | `edb::GraphicUndoRecordPtr::operator=(edb::GraphicUndoRecordPtr const&)` | — | 1. `edb::GraphicUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100321cb8` | 168 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::shrink_to_fit()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100321d60` | 276 | library | file-local | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::push_back(edb::GraphicUndoRecordPtr const&)` | — | 1. `edb::GraphicUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100321e74` | 524 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::insert(std::__1::__wrap_iter<edb::GraphicUndoRecordPtr const*>, edb::GraphicUndoRecordPtr const&)` | — | 1. `std::__1::__wrap_iter<edb::GraphicUndoRecordPtr const*>`<br>2. `edb::GraphicUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322080` | 176 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__move_range(edb::GraphicUndoRecordPtr*, edb::GraphicUndoRecordPtr*, edb::GraphicUndoRecordPtr*)` | — | 1. `edb::GraphicUndoRecordPtr*`<br>2. `edb::GraphicUndoRecordPtr*`<br>3. `edb::GraphicUndoRecordPtr*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322130` | 224 | library | hidden | `std::__1::vector<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>&, edb::GraphicUndoRecordPtr*)` | — | 1. `std::__1::__split_buffer<edb::GraphicUndoRecordPtr, std::__1::allocator<edb::GraphicUndoRecordPtr>&>&`<br>2. `edb::GraphicUndoRecordPtr*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322210` | 368 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::PresetUndoRecordPtr*>::value && is_constructible<edb::PresetUndoRecordPtr, std::__1::iterator_traits<edb::PresetUndoRecordPtr*>::reference>::value, void>::type std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::assign<edb::PresetUndoRecordPtr*>(edb::PresetUndoRecordPtr*, edb::PresetUndoRecordPtr*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::PresetUndoRecordPtr*>::value && is_constructible<edb::PresetUndoRecordPtr, std::__1::iterator_traits<edb::PresetUndoRecordPtr*>::reference>::value, void>::type` | 1. `edb::PresetUndoRecordPtr*`<br>2. `edb::PresetUndoRecordPtr*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322380` | 92 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__vdeallocate()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003223dc` | 140 | operator | hidden | `edb::PresetUndoRecordPtr::operator=(edb::PresetUndoRecordPtr const&)` | — | 1. `edb::PresetUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100322468` | 168 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::shrink_to_fit()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322510` | 276 | library | file-local | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::push_back(edb::PresetUndoRecordPtr const&)` | — | 1. `edb::PresetUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322624` | 524 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::insert(std::__1::__wrap_iter<edb::PresetUndoRecordPtr const*>, edb::PresetUndoRecordPtr const&)` | — | 1. `std::__1::__wrap_iter<edb::PresetUndoRecordPtr const*>`<br>2. `edb::PresetUndoRecordPtr const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322830` | 176 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__move_range(edb::PresetUndoRecordPtr*, edb::PresetUndoRecordPtr*, edb::PresetUndoRecordPtr*)` | — | 1. `edb::PresetUndoRecordPtr*`<br>2. `edb::PresetUndoRecordPtr*`<br>3. `edb::PresetUndoRecordPtr*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003228e0` | 224 | library | hidden | `std::__1::vector<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>&, edb::PresetUndoRecordPtr*)` | — | 1. `std::__1::__split_buffer<edb::PresetUndoRecordPtr, std::__1::allocator<edb::PresetUndoRecordPtr>&>&`<br>2. `edb::PresetUndoRecordPtr*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1003229c0` | 104 | constructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::FinSmartPtr(edb::TextUndoRecord const&)` | none (constructor) | 1. `edb::TextUndoRecord const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100322a28` | 296 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::InsertItems(int, int, FinStrictSmartPtr<edb::TextUndoRecord> const*, bool)` | — | 1. `int`<br>2. `int`<br>3. `FinStrictSmartPtr<edb::TextUndoRecord> const*`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100322b50` | 192 | template instantiation | hidden | `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::AddItems(int, FinStrictSmartPtr<edb::TextUndoRecord> const*, bool)` | — | 1. `int`<br>2. `FinStrictSmartPtr<edb::TextUndoRecord> const*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100322c10` | 92 | constructor | hidden | `FinStrictSmartPtr<edb::TextUndoRecord>::FinStrictSmartPtr()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100322c6c` | 116 | constructor | hidden | `FinSmartPtr<edb::TextUndoRecord>::FinSmartPtr(edb::TextUndoRecord const*)` | none (constructor) | 1. `edb::TextUndoRecord const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100322ce0` | 84 | library | hidden | `std::__1::__split_buffer<FinSmartPtr<LIBFILE>, std::__1::allocator<FinSmartPtr<LIBFILE>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<FinStrictSmartPtr<edb::eDocRec>, std::__1::allocator<FinStrictSmartPtr<edb::eDocRec>>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322d34` | 124 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322db0` | 372 | library | hidden | `std::__1::vector<edb::SpecialEditUndoRecord, std::__1::allocator<edb::SpecialEditUndoRecord>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100322f24` | 592 | static initializer | file-local | `__GLOBAL__sub_I_edbUndo.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:175` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028609f1` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherUndoRecordList` | most functions of `edb::OtherUndoRecordList` are here |  | `N3edb19OtherUndoRecordListE` |
| `0x102860a0d` | 55 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` are here |  | `7FINLISTI17FinStrictSmartPtrIN3edb15OtherUndoRecordEEE` |
| `0x102860a44` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailUndoRecordList` | most functions of `edb::DetailUndoRecordList` are here |  | `N3edb20DetailUndoRecordListE` |
| `0x102860a61` | 56 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` are here |  | `7FINLISTI17FinStrictSmartPtrIN3edb16DetailUndoRecordEEE` |
| `0x102860a99` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::EntryUndoRecordList` | most functions of `edb::EntryUndoRecordList` are here |  | `N3edb19EntryUndoRecordListE` |
| `0x102860ab5` | 55 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` are here |  | `7FINLISTI17FinStrictSmartPtrIN3edb15EntryUndoRecordEEE` |
| `0x102860aec` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::TextUndoRecordList` | most functions of `edb::TextUndoRecordList` are here |  | `N3edb18TextUndoRecordListE` |
| `0x102860b07` | 54 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` are here |  | `7FINLISTI17FinStrictSmartPtrIN3edb14TextUndoRecordEEE` |
| `0x102860b3d` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::SpecialEditUndoRecordList` | most functions of `edb::SpecialEditUndoRecordList` are here |  | `N3edb25SpecialEditUndoRecordListE` |
| `0x102860b5f` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::SpecialEditUndoRecord>` | most functions of `FinVector<edb::SpecialEditUndoRecord>` are here |  | `9FinVectorIN3edb21SpecialEditUndoRecordEE` |
| `0x102860b89` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::UndoHeader` | most functions of `edb::UndoHeader` are here |  | `N3edb10UndoHeaderE` |
| `0x102860b9c` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::UndoTransactionList` | most functions of `edb::UndoTransactionList` are here |  | `N3edb19UndoTransactionListE` |
| `0x102860bb8` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::UndoTransaction>` | most functions of `FinVector<edb::UndoTransaction>` are here |  | `9FinVectorIN3edb15UndoTransactionEE` |
| `0x102860bdc` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::UndoTransaction` | most functions of `edb::UndoTransaction` are here |  | `N3edb15UndoTransactionE` |
| `0x102860bf4` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherUndoRecord` | most functions of `edb::OtherUndoRecord` are here |  | `N3edb15OtherUndoRecordE` |
| `0x102860c0c` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::DetailUndoRecord` | most functions of `edb::DetailUndoRecord` are here |  | `N3edb16DetailUndoRecordE` |
| `0x102860c25` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::EntryUndoRecord` | most functions of `edb::EntryUndoRecord` are here |  | `N3edb15EntryUndoRecordE` |
| `0x102860c3d` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::TextUndoRecord` | most functions of `edb::TextUndoRecord` are here |  | `N3edb14TextUndoRecordE` |
| `0x102860c54` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::GraphicUndoRecordList` | most functions of `edb::GraphicUndoRecordList` are here |  | `N3edb21GraphicUndoRecordListE` |
| `0x102860c72` | 41 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::GraphicUndoRecordPtr>` | most functions of `FinVector<edb::GraphicUndoRecordPtr>` are here |  | `9FinVectorIN3edb20GraphicUndoRecordPtrEE` |
| `0x102860c9b` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::PresetUndoRecordList` | most functions of `edb::PresetUndoRecordList` are here |  | `N3edb20PresetUndoRecordListE` |
| `0x102860cb8` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::PresetUndoRecordPtr>` | most functions of `FinVector<edb::PresetUndoRecordPtr>` are here |  | `9FinVectorIN3edb19PresetUndoRecordPtrEE` |
| `0x102860ce0` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinStrictSmartPtr<edb::OtherUndoRecord>` | most functions of `FinStrictSmartPtr<edb::OtherUndoRecord>` are here |  | `17FinStrictSmartPtrIN3edb15OtherUndoRecordEE` |
| `0x102860d0d` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSmartPtr<edb::OtherUndoRecord>` | most functions of `FinSmartPtr<edb::OtherUndoRecord>` are here |  | `11FinSmartPtrIN3edb15OtherUndoRecordEE` |
| `0x102860d34` | 46 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinStrictSmartPtr<edb::DetailUndoRecord>` | most functions of `FinStrictSmartPtr<edb::DetailUndoRecord>` are here |  | `17FinStrictSmartPtrIN3edb16DetailUndoRecordEE` |
| `0x102860d62` | 40 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSmartPtr<edb::DetailUndoRecord>` | most functions of `FinSmartPtr<edb::DetailUndoRecord>` are here |  | `11FinSmartPtrIN3edb16DetailUndoRecordEE` |
| `0x102860d8a` | 45 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinStrictSmartPtr<edb::EntryUndoRecord>` | most functions of `FinStrictSmartPtr<edb::EntryUndoRecord>` are here |  | `17FinStrictSmartPtrIN3edb15EntryUndoRecordEE` |
| `0x102860db7` | 39 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSmartPtr<edb::EntryUndoRecord>` | most functions of `FinSmartPtr<edb::EntryUndoRecord>` are here |  | `11FinSmartPtrIN3edb15EntryUndoRecordEE` |
| `0x102860dde` | 44 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinStrictSmartPtr<edb::TextUndoRecord>` | most functions of `FinStrictSmartPtr<edb::TextUndoRecord>` are here |  | `17FinStrictSmartPtrIN3edb14TextUndoRecordEE` |
| `0x102860e0a` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinSmartPtr<edb::TextUndoRecord>` | most functions of `FinSmartPtr<edb::TextUndoRecord>` are here |  | `11FinSmartPtrIN3edb14TextUndoRecordEE` |
| `0x1028e1828` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::UndoTransactionList` | used by code in this file only | 2 functions (`edb::UndoTransactionList::UndoTransactionList`, `edb::UndoTransactionList::UndoTransactionList`) | 2 groups, 13 slots; see Classes |
| `0x1028e18b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::UndoHeader` | virtual functions of `edb::UndoHeader` are in this file | 27 functions (`-[FCFinaleUndoManager undoActionName]`, `-[FCFinaleUndoManager redoActionName]`, …) | 1 group, 2 slots; see Classes |
| `0x1028e18d0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::UndoTransaction` | used by code in this file only | 3 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::~UndoTransaction`, …) | 1 group, 6 slots; see Classes |
| `0x1028e1910` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherUndoRecord` | used by code in this file only | 4 functions (`edb::OtherUndoRecordList::LogEditOther`, `edb::OtherUndoRecord::OtherUndoRecord`, …) | 1 group, 2 slots; see Classes |
| `0x1028e1930` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailUndoRecord` | used by code in this file only | 5 functions (`edb::DetailUndoRecordList::LogEditDetail`, `edb::DetailUndoRecordList::LogEditDetail`, …) | 1 group, 2 slots; see Classes |
| `0x1028e1950` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::EntryUndoRecord` | used by code in this file only | 6 functions (`edb::EntryUndoRecordList::LogEditEntry`, `edb::EntryUndoRecord::~EntryUndoRecord`, …) | 1 group, 2 slots; see Classes |
| `0x1028e1970` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::TextUndoRecord` | used by code in this file only | 6 functions (`edb::TextUndoRecordList::LogEditText`, `edb::TextUndoRecord::~TextUndoRecord`, …) | 1 group, 2 slots; see Classes |
| `0x1028e1990` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::SpecialEditUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 2 groups, 13 slots; see Classes |
| `0x1028e1a18` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 2 groups, 14 slots; see Classes |
| `0x1028e1aa8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028e1ac0` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherUndoRecordList` | most functions of `edb::OtherUndoRecordList` are here |  | multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24) |
| `0x1028e1af8` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::DetailUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 2 groups, 14 slots; see Classes |
| `0x1028e1b88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028e1ba0` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailUndoRecordList` | most functions of `edb::DetailUndoRecordList` are here |  | multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24) |
| `0x1028e1bd8` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::EntryUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 2 groups, 14 slots; see Classes |
| `0x1028e1c68` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028e1c80` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::EntryUndoRecordList` | most functions of `edb::EntryUndoRecordList` are here |  | multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24) |
| `0x1028e1cb8` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::TextUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 2 groups, 14 slots; see Classes |
| `0x1028e1d48` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` | most functions of `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` are here |  | single base: `FINLIST_BASE` (public) |
| `0x1028e1d60` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::TextUndoRecordList` | most functions of `edb::TextUndoRecordList` are here |  | multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24) |
| `0x1028e1d98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::SpecialEditUndoRecord>` | most functions of `FinVector<edb::SpecialEditUndoRecord>` are here |  | no base |
| `0x1028e1da8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::SpecialEditUndoRecordList` | most functions of `edb::SpecialEditUndoRecordList` are here |  | multiple or virtual bases (2): `FinVector<edb::SpecialEditUndoRecord>` (non-public, offset 0), `edb::eDatabaseObject` (non-public, offset 32) |
| `0x1028e1de0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::UndoHeader` | most functions of `edb::UndoHeader` are here |  | no base |
| `0x1028e1df0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::UndoTransaction>` | most functions of `FinVector<edb::UndoTransaction>` are here |  | no base |
| `0x1028e1e00` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::UndoTransactionList` | most functions of `edb::UndoTransactionList` are here |  | multiple or virtual bases (2): `FinVector<edb::UndoTransaction>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028e1e38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::UndoTransaction` | most functions of `edb::UndoTransaction` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028e1e50` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherUndoRecord` | most functions of `edb::OtherUndoRecord` are here |  | no base |
| `0x1028e1e60` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::DetailUndoRecord` | most functions of `edb::DetailUndoRecord` are here |  | no base |
| `0x1028e1e70` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::EntryUndoRecord` | most functions of `edb::EntryUndoRecord` are here |  | no base |
| `0x1028e1e80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::TextUndoRecord` | most functions of `edb::TextUndoRecord` are here |  | no base |
| `0x1028e1e90` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` | used by code in this file only | 2 functions (`FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST`, `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028e1ec0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` | used by code in this file only | 2 functions (`FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST`, `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028e1ef0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` | used by code in this file only | 2 functions (`FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST`, `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028e1f20` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::GraphicUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 1 group, 3 slots; see Classes |
| `0x1028e1f48` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::GraphicUndoRecordPtr>` | most functions of `FinVector<edb::GraphicUndoRecordPtr>` are here |  | no base |
| `0x1028e1f58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::GraphicUndoRecordList` | most functions of `edb::GraphicUndoRecordList` are here |  | single base: `FinVector<edb::GraphicUndoRecordPtr>` (public) |
| `0x1028e1f70` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::GraphicUndoRecordPtr>` | used by code in this file only | 4 functions (`FinVector<edb::GraphicUndoRecordPtr>::~FinVector`, `edb::UndoTransaction::~UndoTransaction`, …) | 1 group, 3 slots; see Classes |
| `0x1028e1f98` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::PresetUndoRecordList` | used by code in this file only | 2 functions (`edb::UndoTransaction::UndoTransaction`, `edb::UndoTransaction::UndoTransaction`) | 1 group, 3 slots; see Classes |
| `0x1028e1fc0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::PresetUndoRecordPtr>` | most functions of `FinVector<edb::PresetUndoRecordPtr>` are here |  | no base |
| `0x1028e1fd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::PresetUndoRecordList` | most functions of `edb::PresetUndoRecordList` are here |  | single base: `FinVector<edb::PresetUndoRecordPtr>` (public) |
| `0x1028e1fe8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::PresetUndoRecordPtr>` | used by code in this file only | 4 functions (`FinVector<edb::PresetUndoRecordPtr>::~FinVector`, `edb::UndoTransaction::~UndoTransaction`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2010` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` | used by code in this file only | 2 functions (`FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST`, `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::FINLIST`) | 1 group, 4 slots; see Classes |
| `0x1028e2040` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinStrictSmartPtr<edb::OtherUndoRecord>` | used by code in this file only | 4 functions (`edb::OtherUndoRecordList::LogEditOther`, `edb::OtherUndoRecordList::LogEditOther`, …) | 1 group, 2 slots; see Classes |
| `0x1028e2060` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSmartPtr<edb::OtherUndoRecord>` | most functions of `FinSmartPtr<edb::OtherUndoRecord>` are here |  | no base |
| `0x1028e2070` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinStrictSmartPtr<edb::OtherUndoRecord>` | most functions of `FinStrictSmartPtr<edb::OtherUndoRecord>` are here |  | single base: `FinSmartPtr<edb::OtherUndoRecord>` (public) |
| `0x1028e2088` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSmartPtr<edb::OtherUndoRecord>` | used by code in this file only | 8 functions (`edb::OtherUndoRecordList::LogEditOther`, `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr`, …) | 1 group, 2 slots; see Classes |
| `0x1028e20a8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinStrictSmartPtr<edb::DetailUndoRecord>` | used by code in this file only | 4 functions (`edb::DetailUndoRecordList::LogEditDetail`, `edb::DetailUndoRecordList::LogEditDetail`, …) | 1 group, 2 slots; see Classes |
| `0x1028e20c8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSmartPtr<edb::DetailUndoRecord>` | most functions of `FinSmartPtr<edb::DetailUndoRecord>` are here |  | no base |
| `0x1028e20d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinStrictSmartPtr<edb::DetailUndoRecord>` | most functions of `FinStrictSmartPtr<edb::DetailUndoRecord>` are here |  | single base: `FinSmartPtr<edb::DetailUndoRecord>` (public) |
| `0x1028e20f0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSmartPtr<edb::DetailUndoRecord>` | used by code in this file only | 7 functions (`edb::DetailUndoRecordList::LogEditDetail`, `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr`, …) | 1 group, 2 slots; see Classes |
| `0x1028e2110` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinStrictSmartPtr<edb::EntryUndoRecord>` | used by code in this file only | 4 functions (`edb::EntryUndoRecordList::LogEditEntry`, `edb::EntryUndoRecordList::LogEditEntry`, …) | 1 group, 2 slots; see Classes |
| `0x1028e2130` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSmartPtr<edb::EntryUndoRecord>` | most functions of `FinSmartPtr<edb::EntryUndoRecord>` are here |  | no base |
| `0x1028e2140` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinStrictSmartPtr<edb::EntryUndoRecord>` | most functions of `FinStrictSmartPtr<edb::EntryUndoRecord>` are here |  | single base: `FinSmartPtr<edb::EntryUndoRecord>` (public) |
| `0x1028e2158` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSmartPtr<edb::EntryUndoRecord>` | used by code in this file only | 8 functions (`edb::EntryUndoRecordList::LogEditEntry`, `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr`, …) | 1 group, 2 slots; see Classes |
| `0x1028e2178` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinStrictSmartPtr<edb::TextUndoRecord>` | used by code in this file only | 4 functions (`edb::TextUndoRecordList::LogEditText`, `edb::TextUndoRecordList::LogEditText`, …) | 1 group, 2 slots; see Classes |
| `0x1028e2198` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinSmartPtr<edb::TextUndoRecord>` | most functions of `FinSmartPtr<edb::TextUndoRecord>` are here |  | no base |
| `0x1028e21a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinStrictSmartPtr<edb::TextUndoRecord>` | most functions of `FinStrictSmartPtr<edb::TextUndoRecord>` are here |  | single base: `FinSmartPtr<edb::TextUndoRecord>` (public) |
| `0x1028e21c0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinSmartPtr<edb::TextUndoRecord>` | used by code in this file only | 8 functions (`edb::TextUndoRecordList::LogEditText`, `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr`, …) | 1 group, 2 slots; see Classes |
| `0x1028e21e0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::SpecialEditUndoRecord>` | used by code in this file only | 6 functions (`edb::UndoTransaction::~UndoTransaction`, `FinVector<edb::SpecialEditUndoRecord>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2208` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::UndoBuffer` | used by code in this file only | 5 functions (`edb::OtherUndoRecordList::LogEditOther`, `edb::OtherUndoRecord::ReverseUndoTransaction`, …) | 1 group, 3 slots; see Classes |
| `0x1028e2230` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::UndoBuffer` | lies between data placed in this file (other evidence, “most functions of `edb::UndoBuffer` are here”, pointed to range 147) |  | single base: `FinVector<unsigned char>` (public) |
| `0x1028e2248` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::UndoTransaction>` | virtual functions of `FinVector<edb::UndoTransaction>` are in this file | 7 functions (`edb::UndoTransactionList::UndoTransactionList`, `FinVector<edb::UndoTransaction>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102956974` | ≤ 4 | `__DATA,__data` | qualified variable | file-local | `edb::UndoPastSave` | used only by code in this file | 2 functions (`edb::GetUndoPastSave`, `edb::SetUndoPastSave`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102956978` | ≤ 8 | `__DATA,__data` | qualified variable | file-local | `edb::MaxUndoLevels` | used only by code in this file | 3 functions (`edb::GetMaxUndoLevels`, `edb::SetMaxUndoLevels`, …): read 4 at +0x0; write 4 at +0x0 |  |
| `0x1029ed6a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ed6b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed6c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed6d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed6e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed6f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed708` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed718` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed728` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed738` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed748` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed758` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed768` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed778` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed788` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed798` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed7a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed7b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed7c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed7d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed7e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029ed7f8` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_edbUndo.CPP`) | zero-filled |
| `0x1029ed810` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edb::CurrentEditDocument` | used only by code in this file | 12 functions (`edb::GetCurrentUndoID`, `edb::UndoTransactionList::StartEdit`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ed814` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `edb::CurrentTransaction` | used only by code in this file | 15 functions (`edb::GetCurrentUndoID`, `edb::UndoTransactionList::StartEdit`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edb::UndoTransactionList`

Vtable `0x1028e1828`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::UndoTransaction>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::UndoTransaction>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::UndoTransaction>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::UndoTransaction>::SetSize(int)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `edb::UndoTransactionList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::UndoTransactionList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::UndoTransactionList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 6 | function `edb::UndoTransactionList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::UndoTransactionList::~UndoTransactionList()` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::UndoTransactionList::~UndoTransactionList()` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::UndoTransactionList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::UndoTransactionList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::UndoTransactionList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::UndoTransactionList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::UndoHeader`

Vtable `0x1028e18b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::UndoHeader::~UndoHeader()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `edb::UndoHeader::~UndoHeader()` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::UndoTransaction`

Vtable `0x1028e18d0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::UndoTransaction::~UndoTransaction()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `edb::UndoTransaction::~UndoTransaction()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `edb::UndoTransaction::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `edb::UndoTransaction::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::UndoTransaction::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::UndoTransaction::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::OtherUndoRecord`

Vtable `0x1028e1910`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::OtherUndoRecord::~OtherUndoRecord()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `edb::OtherUndoRecord::~OtherUndoRecord()` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::DetailUndoRecord`

Vtable `0x1028e1930`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `edb::EntryUndoRecord`

Vtable `0x1028e1950`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::EntryUndoRecord::~EntryUndoRecord()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `edb::EntryUndoRecord::~EntryUndoRecord()` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::TextUndoRecord`

Vtable `0x1028e1970`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::TextUndoRecord::~TextUndoRecord()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `edb::TextUndoRecord::~TextUndoRecord()` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::SpecialEditUndoRecordList`

Vtable `0x1028e1990`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::SpecialEditUndoRecord>` (non-public, offset 0), `edb::eDatabaseObject` (non-public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::SpecialEditUndoRecord>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::SpecialEditUndoRecord>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::SpecialEditUndoRecord>::SetSize(int)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `edb::SpecialEditUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::SpecialEditUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::SpecialEditUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 6 | function `edb::SpecialEditUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::SpecialEditUndoRecordList::~SpecialEditUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::SpecialEditUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::SpecialEditUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::OtherUndoRecordList`

Vtable `0x1028e1a18`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::OtherUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::OtherUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 6 | function `edb::OtherUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 7 | function `edb::OtherUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 0 | function `non-virtual thunk to edb::OtherUndoRecordList::~OtherUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 1 | function `non-virtual thunk to edb::OtherUndoRecordList::~OtherUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 2 | function `non-virtual thunk to edb::OtherUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 3 | function `non-virtual thunk to edb::OtherUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 4 | function `non-virtual thunk to edb::OtherUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 5 | function `non-virtual thunk to edb::OtherUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::DetailUndoRecordList`

Vtable `0x1028e1af8`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::DetailUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::DetailUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 6 | function `edb::DetailUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 7 | function `edb::DetailUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 0 | function `non-virtual thunk to edb::DetailUndoRecordList::~DetailUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 1 | function `non-virtual thunk to edb::DetailUndoRecordList::~DetailUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 2 | function `non-virtual thunk to edb::DetailUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 3 | function `non-virtual thunk to edb::DetailUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 4 | function `non-virtual thunk to edb::DetailUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 5 | function `non-virtual thunk to edb::DetailUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::EntryUndoRecordList`

Vtable `0x1028e1bd8`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::EntryUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::EntryUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 6 | function `edb::EntryUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 7 | function `edb::EntryUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 0 | function `non-virtual thunk to edb::EntryUndoRecordList::~EntryUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 1 | function `non-virtual thunk to edb::EntryUndoRecordList::~EntryUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 2 | function `non-virtual thunk to edb::EntryUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 3 | function `non-virtual thunk to edb::EntryUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 4 | function `non-virtual thunk to edb::EntryUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 5 | function `non-virtual thunk to edb::EntryUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::TextUndoRecordList`

Vtable `0x1028e1cb8`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>` (public, offset 0), `edb::eDatabaseObject` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 4 | function `edb::TextUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 5 | function `edb::TextUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 6 | function `edb::TextUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 7 | function `edb::TextUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 0 | function `non-virtual thunk to edb::TextUndoRecordList::~TextUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 1 | function `non-virtual thunk to edb::TextUndoRecordList::~TextUndoRecordList()` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 2 | function `non-virtual thunk to edb::TextUndoRecordList::GetObjectSize() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 3 | function `non-virtual thunk to edb::TextUndoRecordList::GetObjectCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 4 | function `non-virtual thunk to edb::TextUndoRecordList::GetRecordCount() const` | [175](175-edbUndo.CPP.md) |
| 1 (24) | 5 | function `non-virtual thunk to edb::TextUndoRecordList::GetObjectSlack() const` | [175](175-edbUndo.CPP.md) |

</details>
### `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>`

Vtable `0x1028e1e90`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::OtherUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>`

Vtable `0x1028e1ec0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>`

Vtable `0x1028e1ef0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::EntryUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::GraphicUndoRecordList`

Vtable `0x1028e1f20`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<edb::GraphicUndoRecordPtr>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::GraphicUndoRecordPtr>::SetSize(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `FinVector<edb::GraphicUndoRecordPtr>`

Vtable `0x1028e1f70`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::GraphicUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::GraphicUndoRecordPtr>::SetSize(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::PresetUndoRecordList`

Vtable `0x1028e1f98`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<edb::PresetUndoRecordPtr>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::PresetUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::PresetUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::PresetUndoRecordPtr>::SetSize(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `FinVector<edb::PresetUndoRecordPtr>`

Vtable `0x1028e1fe8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::PresetUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::PresetUndoRecordPtr>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::PresetUndoRecordPtr>::SetSize(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>`

Vtable `0x1028e2010`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `FINLIST_BASE` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::~FINLIST()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FINLIST<FinStrictSmartPtr<edb::TextUndoRecord>>::SetSize(int, bool)` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 3 | function `FINLIST<FinStrictSmartPtr<edb::DetailUndoRecord>>::SetSizeRaw(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `FinStrictSmartPtr<edb::OtherUndoRecord>`

Vtable `0x1028e2040`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinSmartPtr<edb::OtherUndoRecord>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinSmartPtr<edb::OtherUndoRecord>`

Vtable `0x1028e2088`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::OtherUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinStrictSmartPtr<edb::DetailUndoRecord>`

Vtable `0x1028e20a8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinSmartPtr<edb::DetailUndoRecord>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinSmartPtr<edb::DetailUndoRecord>`

Vtable `0x1028e20f0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::DetailUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinStrictSmartPtr<edb::EntryUndoRecord>`

Vtable `0x1028e2110`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinSmartPtr<edb::EntryUndoRecord>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinSmartPtr<edb::EntryUndoRecord>`

Vtable `0x1028e2158`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::EntryUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinStrictSmartPtr<edb::TextUndoRecord>`

Vtable `0x1028e2178`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `FinSmartPtr<edb::TextUndoRecord>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinSmartPtr<edb::TextUndoRecord>`

Vtable `0x1028e21c0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinSmartPtr<edb::TextUndoRecord>::~FinSmartPtr()` | [175](175-edbUndo.CPP.md) |

</details>
### `FinVector<edb::SpecialEditUndoRecord>`

Vtable `0x1028e21e0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::SpecialEditUndoRecord>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::SpecialEditUndoRecord>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::SpecialEditUndoRecord>::SetSize(int)` | [175](175-edbUndo.CPP.md) |

</details>
### `edb::UndoBuffer`

Vtable `0x1028e2208`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<unsigned char>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |

</details>
### `FinVector<edb::UndoTransaction>`

Vtable `0x1028e2248`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::UndoTransaction>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 1 | function `FinVector<edb::UndoTransaction>::~FinVector()` | [175](175-edbUndo.CPP.md) |
| 0 (0) | 2 | function `FinVector<edb::UndoTransaction>::SetSize(int)` | [175](175-edbUndo.CPP.md) |

</details>
