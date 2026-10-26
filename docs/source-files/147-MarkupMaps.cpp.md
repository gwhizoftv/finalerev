# MarkupMaps.cpp

[Index](../SOURCE-FILES.md) · range 147 of 635 · previous: [EFONT.CPP](146-EFONT.CPP.md) · next: [TextEncoding.cpp](148-TextEncoding.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10027f8ec` |
| End (exclusive) | `0x10029ce64` |
| Bytes | 120,184 |
| Functions | 560 (595 names) |
| Static initializer | `__GLOBAL__sub_I_MarkupMaps.cpp` at `0x10029b914`, 5,456 bytes |
| Types | static initializer 1, constructor 8, destructor 28, method 320, operator 11, namespace function 1, qualified function 1, thunk 24, template instantiation 20, library 146 |
| Linkage | hidden 520, file-local 40 |
| Main owners | `edb::OtherCmperMapPartialSharedMgr` 54, `edb::OtherCmperMapSharedMgr` 43, `edb::OtherCmperMapUnsharedMgr` 43, `edb::OtherPartialSharedList` 39, `edb::MeasSpecListMgr` 37 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 177 objects: file-local static 1, function-local static 97, guard variable 3, qualified variable 1, static member 22, typeinfo 19, typeinfo name 19, vtable 15 |
| Data bytes | 3,704 exact, plus at most 3,841 more |
| Exception tables | 111 (2,964 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10027f8ec` | 80 | method | hidden | `edb::eDocList::NextOther(edb::OtherRec&) const` |
| `0x10027f93c` | 80 | method | hidden | `edb::eDocList::NextOtherKey(edb::eOtherKey&) const` |
| `0x10027f98c` | 80 | method | hidden | `edb::eDocList::PrevOther(edb::OtherRec&) const` |
| `0x10027f9dc` | 80 | method | hidden | `edb::eDocList::GetNextOtherTag(short) const` |
| `0x10027fa2c` | 80 | method | hidden | `edb::eDocList::GetOthersRecordCount() const` |
| `0x10027fa7c` | 36 | method | hidden | `edb::eDocList::GetOtherRecMgr(short)` |
| `0x10027faa0` | 172 | method | hidden | `edb::eDocList::GetOtherRecMgr(short, edb::UndoTransactionList*&)` |
| `0x10027fb4c` | 172 | method | hidden | `edb::eDocList::GetOtherRecClassicMgr(short, edb::UndoTransactionList*&)` |
| `0x10027fbf8` | 152 | method | hidden | `edb::eDocList::GetOtherRecClassicMgr(short) const` |
| `0x10027fc90` | 164 | method | hidden | `edb::eDocList::GetMeasSpecListMgr(edb::UndoTransactionList*&)` |
| `0x10027fd34` | 128 | method | hidden | `edb::eDocList::GetMeasSpecListMgr() const` |
| `0x10027fdb4` | 204 | method | hidden | `edb::eDocList::GetOtherRecMgrName(short) const` |
| `0x10027fe80` | 84 | method | hidden | `edb::eDocList::GetOtherRecMgrID(short) const` |
| `0x10027fed4` | 156 | method | hidden | `edb::OtherTagList::GetRecordCount() const` |
| `0x10027ff70` | 344 | constructor | hidden | `edb::OtherTagRecord::OtherTagRecord(edb::OtherTagRecord const&)` |
| `0x1002800c8` | 496 | method | hidden | `edb::OtherTagRecord::AllocMgr(short)` |
| `0x1002802b8` | 4 | constructor | hidden | `edb::OtherTagRecord::OtherTagRecord(edb::OtherTagRecord const&)` |
| `0x1002802bc` | 132 | method | hidden | `edb::OtherTagRecord::GetOtherRecMgrName() const` |
| `0x100280340` | 28 | method | hidden | `edb::OtherTagRecord::GetOtherRecMgrID() const` |
| `0x10028035c` | 248 | method | hidden | `edb::OtherTagList::NextOther(edb::OtherRec&) const` |
| `0x100280454` | 248 | method | hidden | `edb::OtherTagList::NextOtherKey(edb::eOtherKey&) const` |
| `0x10028054c` | 268 | method | hidden | `edb::OtherTagList::PrevOther(edb::OtherRec&) const` |
| `0x100280658` | 184 | method | hidden | `edb::OtherTagList::GetNextOtherTag(short) const` |
| `0x100280710` | 36 | method | hidden | `edb::OtherTagList::DeleteAllOtherRecords()` |
| `0x100280734` | 160 | method | hidden | `edb::OtherTagList::GetObjectSize() const` |
| `0x1002807d4` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherTagList::GetObjectSize() const` |
| `0x1002807dc` | 176 | method | hidden | `edb::OtherTagList::GetObjectSlack() const` |
| `0x10028088c` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherTagList::GetObjectSlack() const` |
| `0x100280894` | 160 | method | hidden | `edb::OtherTagList::GetObjectCount() const` |
| `0x100280934` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherTagList::GetObjectCount() const` |
| `0x10028093c` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherTagList::GetRecordCount() const` |
| `0x100280944` | 208 | method | hidden | `edb::OtherTagList::GetOtherRecMgr(short)` |
| `0x100280a14` | 196 | method | hidden | `edb::OtherTagList::GetOtherRecClassicMgr(short)` |
| `0x100280ad8` | 172 | method | hidden | `edb::OtherTagList::GetMeasSpecListMgr()` |
| `0x100280b84` | 196 | method | hidden | `edb::OtherTagList::GetOtherRecMgrName(short) const` |
| `0x100280c48` | 80 | method | hidden | `edb::OtherTagList::GetOtherRecMgrID(short) const` |
| `0x100280c98` | 108 | method | hidden | `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` |
| `0x100280d04` | 680 | method | hidden | `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` |
| `0x100280fac` | 548 | method | hidden | `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` |
| `0x1002811d0` | 36 | constructor | hidden | `edb::eOtherKey::eOtherKey(short, unsigned short, short, short)` |
| `0x1002811f4` | 64 | destructor | hidden | `FinVector<unsigned char>::~FinVector()`<br>also `edb::DetailInciList::~DetailInciList()`<br>also `edb::OtherInciList::~OtherInciList()`<br>also `edb::UndoBuffer::~UndoBuffer()`<br>also `emidi::MIDISysExList::~MIDISysExList()` |
| `0x100281234` | 76 | operator | hidden | `edb::OtherCmperMapSharedMgr::operator=(edb::OtherCmperMapSharedMgr const&)` |
| `0x100281280` | 28 | operator | hidden | `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` |
| `0x10028129c` | 20 | method | hidden | `edb::OtherCmperMapSharedMgr::GetOtherRecMgrName() const` |
| `0x1002812b0` | 8 | method | hidden | `edb::OtherCmperMapSharedMgr::GetOtherRecMgrID() const` |
| `0x1002812b8` | 128 | method | hidden | `edb::OtherCmperMapSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100281338` | 132 | method | hidden | `edb::OtherInciList::LoadOther(short, edb::OTHER_RECORD*, short*) const` |
| `0x1002813bc` | 136 | method | hidden | `edb::OtherCmperMapSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100281444` | 208 | method | hidden | `edb::OtherInciList::LoadOtherMultiple(short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100281514` | 144 | method | hidden | `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` |
| `0x1002815a4` | 188 | method | hidden | `edb::OtherInciList::LoadOtherList(FinVector<OTHERBLOCK>&) const` |
| `0x100281660` | 152 | method | hidden | `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` |
| `0x1002816f8` | 440 | method | hidden | `edb::OtherCmperMapSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002818b0` | 660 | method | hidden | `edb::OtherInciList::SaveOther(edb::eOtherKey const&, bool, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100281b44` | 456 | method | hidden | `edb::OtherCmperMapSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100281d0c` | 148 | method | hidden | `edb::OtherInciList::SaveOtherMultiple(edb::eOtherKey const&, bool, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100281da0` | 52 | method | hidden | `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` |
| `0x100281dd4` | 60 | method | hidden | `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` |
| `0x100281e10` | 488 | method | hidden | `edb::OtherCmperMapSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100281ff8` | 988 | method | hidden | `edb::OtherInciList::CreateOther(edb::eOtherKey const&, bool, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002823d4` | 504 | method | hidden | `edb::OtherCmperMapSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002825cc` | 216 | method | hidden | `edb::OtherInciList::CreateOtherMultiple(edb::eOtherKey const&, bool, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002826a4` | 216 | method | hidden | `edb::OtherCmperMapSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` |
| `0x10028277c` | 476 | method | hidden | `edb::OtherInciList::DeleteOther(edb::eOtherKey const&, bool, edb::UndoTransactionList*)` |
| `0x100282958` | 220 | method | hidden | `edb::OtherCmperMapSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` |
| `0x100282a34` | 540 | method | hidden | `edb::OtherInciList::DeleteOtherMultiple(edb::eOtherKey const&, bool, short, edb::UndoTransactionList*)` |
| `0x100282c50` | 28 | method | hidden | `edb::OtherCmperMapSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100282c6c` | 28 | method | hidden | `edb::OtherCmperMapSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100282c88` | 16 | method | hidden | `edb::OtherCmperMapSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` |
| `0x100282c98` | 96 | method | hidden | `edb::OtherCmperMapSharedMgr::ExistOther(unsigned short, short, short) const` |
| `0x100282cf8` | 224 | method | hidden | `edb::OtherCmperMapSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x100282dd8` | 132 | method | hidden | `edb::OtherInciList::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x100282e5c` | 388 | method | hidden | `edb::OtherCmperMapSharedMgr::NextOther(edb::OtherRec&) const` |
| `0x100282fe0` | 288 | method | hidden | `edb::OtherRec::SetDataAndMask(unsigned char const*, unsigned char const*, int)` |
| `0x100283100` | 344 | method | hidden | `edb::OtherCmperMapSharedMgr::NextOtherKey(edb::eOtherKey&) const` |
| `0x100283258` | 408 | method | hidden | `edb::OtherCmperMapSharedMgr::PrevOther(edb::OtherRec&) const` |
| `0x1002833f0` | 128 | method | hidden | `edb::OtherCmperMapSharedMgr::LoadOtherRec(edb::OtherRec&) const` |
| `0x100283470` | 16 | method | hidden | `edb::OtherCmperMapSharedMgr::HasData() const` |
| `0x100283480` | 328 | method | hidden | `edb::OtherCmperMapSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` |
| `0x1002835c8` | 464 | method | hidden | `edb::OtherCmperMapSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` |
| `0x100283798` | 332 | method | hidden | `edb::OtherCmperMapSharedMgr::CountOtherCmpers(unsigned short, bool) const` |
| `0x1002838e4` | 108 | method | hidden | `edb::OtherCmperMapSharedMgr::GetMaxCmper(unsigned short&) const` |
| `0x100283950` | 212 | method | hidden | `edb::OtherCmperMapSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` |
| `0x100283a24` | 420 | method | hidden | `edb::OtherCmperMapSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` |
| `0x100283bc8` | 744 | method | hidden | `edb::OtherCmperMapSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100283eb0` | 64 | destructor | hidden | `FinVector<OTHERBLOCK>::~FinVector()` |
| `0x100283ef0` | 148 | method | hidden | `edb::OtherCmperMapSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100283f84` | 608 | method | hidden | `edb::OtherCmperMapSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x1002841e4` | 180 | method | hidden | `edb::OtherCmperMapSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100284298` | 108 | method | hidden | `edb::OtherCmperMapSharedMgr::CountOtherIncis(unsigned short, short) const` |
| `0x100284304` | 104 | method | hidden | `edb::OtherCmperMapSharedMgr::GetDataPtr(unsigned short, short, short) const` |
| `0x10028436c` | 124 | method | hidden | `edb::OtherCmperMapSharedMgr::GetObjectSize() const` |
| `0x1002843e8` | 24 | method | hidden | `edb::OtherInciList::GetObjectSize() const` |
| `0x100284400` | 132 | method | hidden | `edb::OtherCmperMapSharedMgr::GetObjectSlack() const` |
| `0x100284484` | 16 | method | hidden | `edb::OtherInciList::GetObjectSlack() const` |
| `0x100284494` | 152 | method | hidden | `edb::OtherCmperMapSharedMgr::GetObjectCount() const` |
| `0x10028452c` | 48 | method | hidden | `edb::OtherInciList::GetObjectCount() const` |
| `0x10028455c` | 156 | method | hidden | `edb::OtherCmperMapSharedMgr::GetRecordCount() const` |
| `0x1002845f8` | 44 | method | hidden | `edb::OtherInciList::GetRecordCount() const` |
| `0x100284624` | 76 | operator | hidden | `edb::OtherCmperMapUnsharedMgr::operator=(edb::OtherCmperMapUnsharedMgr const&)` |
| `0x100284670` | 20 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetOtherRecMgrName() const` |
| `0x100284684` | 8 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetOtherRecMgrID() const` |
| `0x10028468c` | 132 | method | hidden | `edb::OtherCmperMapUnsharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100284710` | 80 | method | hidden | `edb::OtherUnsharedList::LoadOther(short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100284760` | 140 | method | hidden | `edb::OtherCmperMapUnsharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x1002847ec` | 84 | method | hidden | `edb::OtherUnsharedList::LoadOtherMultiple(short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100284840` | 152 | method | hidden | `edb::OtherCmperMapUnsharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` |
| `0x1002848d8` | 68 | method | hidden | `edb::OtherUnsharedList::LoadOtherList(short, FinVector<OTHERBLOCK>&) const` |
| `0x10028491c` | 152 | method | hidden | `edb::OtherCmperMapUnsharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` |
| `0x1002849b4` | 84 | method | hidden | `edb::OtherUnsharedList::LoadOtherList(short, edb::OtherInciList&) const` |
| `0x100284a08` | 404 | method | hidden | `edb::OtherCmperMapUnsharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100284b9c` | 52 | destructor | hidden | `FinVector<edb::OtherInciList>::~FinVector()`<br>also `edb::OtherUnsharedList::~OtherUnsharedList()` |
| `0x100284bd0` | 168 | method | hidden | `edb::OtherUnsharedList::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100284c78` | 420 | method | hidden | `edb::OtherCmperMapUnsharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100284e1c` | 188 | method | hidden | `edb::OtherUnsharedList::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100284ed8` | 52 | method | hidden | `edb::OtherCmperMapUnsharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` |
| `0x100284f0c` | 60 | method | hidden | `edb::OtherCmperMapUnsharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` |
| `0x100284f48` | 444 | method | hidden | `edb::OtherCmperMapUnsharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100285104` | 116 | method | hidden | `edb::OtherUnsharedList::CountOtherIncis(short) const` |
| `0x100285178` | 172 | method | hidden | `edb::OtherUnsharedList::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100285224` | 460 | method | hidden | `edb::OtherCmperMapUnsharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002853f0` | 192 | method | hidden | `edb::OtherUnsharedList::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002854b0` | 200 | method | hidden | `edb::OtherCmperMapUnsharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` |
| `0x100285578` | 80 | method | hidden | `edb::OtherUnsharedList::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` |
| `0x1002855c8` | 200 | method | hidden | `edb::OtherCmperMapUnsharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` |
| `0x100285690` | 84 | method | hidden | `edb::OtherUnsharedList::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` |
| `0x1002856e4` | 28 | method | hidden | `edb::OtherCmperMapUnsharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100285700` | 28 | method | hidden | `edb::OtherCmperMapUnsharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x10028571c` | 16 | method | hidden | `edb::OtherCmperMapUnsharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` |
| `0x10028572c` | 80 | method | hidden | `edb::OtherCmperMapUnsharedMgr::ExistOther(unsigned short, short, short) const` |
| `0x10028577c` | 104 | method | hidden | `edb::OtherUnsharedList::ExistOther(short, short) const` |
| `0x1002857e4` | 224 | method | hidden | `edb::OtherCmperMapUnsharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x1002858c4` | 52 | method | hidden | `edb::OtherUnsharedList::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x1002858f8` | 328 | method | hidden | `edb::OtherCmperMapUnsharedMgr::NextOther(edb::OtherRec&) const` |
| `0x100285a40` | 148 | method | hidden | `edb::OtherUnsharedList::NextOther(edb::OtherRec&) const` |
| `0x100285ad4` | 316 | method | hidden | `edb::OtherCmperMapUnsharedMgr::NextOtherKey(edb::eOtherKey&) const` |
| `0x100285c10` | 108 | method | hidden | `edb::OtherUnsharedList::NextOtherKey(edb::eOtherKey&) const` |
| `0x100285c7c` | 388 | method | hidden | `edb::OtherCmperMapUnsharedMgr::PrevOther(edb::OtherRec&) const` |
| `0x100285e00` | 204 | method | hidden | `edb::OtherUnsharedList::PrevOther(edb::OtherRec&) const` |
| `0x100285ecc` | 76 | method | hidden | `edb::OtherCmperMapUnsharedMgr::LoadOtherRec(edb::OtherRec&) const` |
| `0x100285f18` | 132 | method | hidden | `edb::OtherUnsharedList::LoadOtherRec(edb::OtherRec&) const` |
| `0x100285f9c` | 16 | method | hidden | `edb::OtherCmperMapUnsharedMgr::HasData() const` |
| `0x100285fac` | 312 | method | hidden | `edb::OtherCmperMapUnsharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` |
| `0x1002860e4` | 168 | method | hidden | `edb::OtherUnsharedList::SweepOthers(edb::eOtherKey&, short) const` |
| `0x10028618c` | 488 | method | hidden | `edb::OtherCmperMapUnsharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` |
| `0x100286374` | 152 | method | hidden | `edb::OtherUnsharedList::SweepOthersBack(edb::eOtherKey&, short) const` |
| `0x10028640c` | 332 | method | hidden | `edb::OtherCmperMapUnsharedMgr::CountOtherCmpers(unsigned short, bool) const` |
| `0x100286558` | 108 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetMaxCmper(unsigned short&) const` |
| `0x1002865c4` | 212 | method | hidden | `edb::OtherCmperMapUnsharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` |
| `0x100286698` | 420 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` |
| `0x10028683c` | 732 | method | hidden | `edb::OtherCmperMapUnsharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100286b18` | 152 | method | hidden | `edb::OtherCmperMapUnsharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100286bb0` | 584 | method | hidden | `edb::OtherCmperMapUnsharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100286df8` | 188 | method | hidden | `edb::OtherCmperMapUnsharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x100286eb4` | 76 | method | hidden | `edb::OtherCmperMapUnsharedMgr::CountOtherIncis(unsigned short, short) const` |
| `0x100286f00` | 80 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetDataPtr(unsigned short, short, short) const` |
| `0x100286f50` | 112 | method | hidden | `edb::OtherUnsharedList::GetDataPtr(short, short) const` |
| `0x100286fc0` | 148 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetObjectSize() const` |
| `0x100287054` | 160 | method | hidden | `edb::OtherUnsharedList::GetObjectSize() const` |
| `0x1002870f4` | 160 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetObjectSlack() const` |
| `0x100287194` | 176 | method | hidden | `edb::OtherUnsharedList::GetObjectSlack() const` |
| `0x100287244` | 148 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetObjectCount() const` |
| `0x1002872d8` | 160 | method | hidden | `edb::OtherUnsharedList::GetObjectCount() const` |
| `0x100287378` | 160 | method | hidden | `edb::OtherCmperMapUnsharedMgr::GetRecordCount() const` |
| `0x100287418` | 160 | method | hidden | `edb::OtherUnsharedList::GetRecordCount() const` |
| `0x1002874b8` | 40 | method | hidden | `edb::OtherPartialSharedPair::GetObjectSize() const` |
| `0x1002874e0` | 32 | method | hidden | `edb::OtherPartialSharedPair::GetObjectSlack() const` |
| `0x100287500` | 80 | method | hidden | `edb::OtherPartialSharedPair::GetObjectCount() const` |
| `0x100287550` | 76 | method | hidden | `edb::OtherPartialSharedPair::GetRecordCount() const` |
| `0x10028759c` | 76 | operator | hidden | `edb::OtherCmperMapPartialSharedMgr::operator=(edb::OtherCmperMapPartialSharedMgr const&)` |
| `0x1002875e8` | 20 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrName() const` |
| `0x1002875fc` | 8 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrID() const` |
| `0x100287604` | 132 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287688` | 284 | method | hidden | `edb::OtherPartialSharedList::LoadOther(short, short, edb::OTHER_RECORD*, short*) const` |
| `0x1002877a4` | 132 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOtherMask(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287828` | 96 | method | hidden | `edb::OtherPartialSharedList::LoadOtherMask(short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287888` | 140 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287914` | 352 | method | hidden | `edb::OtherPartialSharedList::LoadOtherMultiple(short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287a74` | 140 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOtherMaskMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287b00` | 100 | method | hidden | `edb::OtherPartialSharedList::LoadOtherMaskMultiple(short, short, short, edb::OTHER_RECORD*, short*) const` |
| `0x100287b64` | 152 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` |
| `0x100287bfc` | 392 | method | hidden | `edb::OtherPartialSharedList::LoadOtherList(short, FinVector<OTHERBLOCK>&) const` |
| `0x100287d84` | 152 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` |
| `0x100287e1c` | 380 | method | hidden | `edb::OtherPartialSharedList::LoadOtherList(short, edb::OtherInciList&) const` |
| `0x100287f98` | 404 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x10028812c` | 52 | destructor | hidden | `FinVector<edb::OtherPartialSharedPair>::~FinVector()`<br>also `edb::OtherPartialSharedList::~OtherPartialSharedList()` |
| `0x100288160` | 648 | method | hidden | `edb::OtherPartialSharedList::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002883e8` | 404 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SaveOtherMask(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x10028857c` | 172 | method | hidden | `edb::OtherPartialSharedList::SaveOtherMask(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100288628` | 420 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002887cc` | 952 | method | hidden | `edb::OtherPartialSharedList::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100288b84` | 52 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` |
| `0x100288bb8` | 60 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` |
| `0x100288bf4` | 420 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SaveOtherMaskMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100288d98` | 192 | method | hidden | `edb::OtherPartialSharedList::SaveOtherMaskMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100288e58` | 492 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100289044` | 496 | method | hidden | `edb::OtherPartialSharedList::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100289234` | 508 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x100289430` | 200 | method | hidden | `edb::OtherPartialSharedList::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x1002894f8` | 200 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` |
| `0x1002895c0` | 236 | method | hidden | `edb::OtherPartialSharedList::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` |
| `0x1002896ac` | 200 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` |
| `0x100289774` | 256 | method | hidden | `edb::OtherPartialSharedList::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` |
| `0x100289874` | 404 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100289a08` | 212 | method | hidden | `edb::OtherPartialSharedList::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100289adc` | 404 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100289c70` | 212 | method | hidden | `edb::OtherPartialSharedList::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x100289d44` | 188 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` |
| `0x100289e00` | 100 | method | hidden | `edb::OtherPartialSharedList::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` |
| `0x100289e64` | 112 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::ExistOther(unsigned short, short, short) const` |
| `0x100289ed4` | 224 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x100289fb4` | 56 | method | hidden | `edb::OtherPartialSharedList::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x100289fec` | 328 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::NextOther(edb::OtherRec&) const` |
| `0x10028a134` | 180 | method | hidden | `edb::OtherPartialSharedList::NextOther(edb::OtherRec&) const` |
| `0x10028a1e8` | 316 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::NextOtherKey(edb::eOtherKey&) const` |
| `0x10028a324` | 108 | method | hidden | `edb::OtherPartialSharedList::NextOtherKey(edb::eOtherKey&) const` |
| `0x10028a390` | 320 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::PrevOther(edb::OtherRec&) const` |
| `0x10028a4d0` | 252 | method | hidden | `edb::OtherPartialSharedList::PrevOther(edb::OtherRec&) const` |
| `0x10028a5cc` | 76 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::LoadOtherRec(edb::OtherRec&) const` |
| `0x10028a618` | 168 | method | hidden | `edb::OtherPartialSharedList::LoadOtherRec(edb::OtherRec&) const` |
| `0x10028a6c0` | 16 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::HasData() const` |
| `0x10028a6d0` | 296 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` |
| `0x10028a7f8` | 120 | method | hidden | `edb::OtherPartialSharedList::SweepOthers(edb::eOtherKey&) const` |
| `0x10028a870` | 480 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` |
| `0x10028aa50` | 104 | method | hidden | `edb::OtherPartialSharedList::SweepOthersBack(edb::eOtherKey&) const` |
| `0x10028aab8` | 332 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::CountOtherCmpers(unsigned short, bool) const` |
| `0x10028ac04` | 108 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetMaxCmper(unsigned short&) const` |
| `0x10028ac70` | 212 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` |
| `0x10028ad44` | 420 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` |
| `0x10028aee8` | 1,216 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x10028b3a8` | 148 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x10028b43c` | 888 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x10028b7b4` | 180 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` |
| `0x10028b868` | 124 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::CountOtherIncis(unsigned short, short) const` |
| `0x10028b8e4` | 80 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetDataPtr(unsigned short, short, short) const` |
| `0x10028b934` | 112 | method | hidden | `edb::OtherPartialSharedList::GetDataPtr(short, short) const` |
| `0x10028b9a4` | 148 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetObjectSize() const` |
| `0x10028ba38` | 128 | method | hidden | `edb::OtherPartialSharedList::GetObjectSize() const` |
| `0x10028bab8` | 160 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetObjectSlack() const` |
| `0x10028bb58` | 148 | method | hidden | `edb::OtherPartialSharedList::GetObjectSlack() const` |
| `0x10028bbec` | 148 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetObjectCount() const` |
| `0x10028bc80` | 168 | method | hidden | `edb::OtherPartialSharedList::GetObjectCount() const` |
| `0x10028bd28` | 160 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetRecordCount() const` |
| `0x10028bdc8` | 164 | method | hidden | `edb::OtherPartialSharedList::GetRecordCount() const` |
| `0x10028be6c` | 8 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetLinkState(unsigned short, short, short, edb::OTHER_RECORD const*) const` |
| `0x10028be74` | 180 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetLinkState(unsigned short, short, short, edb::OTHER_RECORD const*, short) const` |
| `0x10028bf28` | 568 | method | hidden | `edb::OtherPartialSharedList::GetLinkState(short, short, GET_LINK_STATE, edb::OTHER_RECORD const*, short) const` |
| `0x10028c160` | 8 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetLinkStateMultiple(unsigned short, short, short, short, edb::OTHER_RECORD const*) const` |
| `0x10028c168` | 184 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetLinkStateMultiple(unsigned short, short, short, short, edb::OTHER_RECORD const*, short) const` |
| `0x10028c220` | 160 | method | hidden | `edb::OtherPartialSharedList::GetLinkStateMultiple(short, short, short, edb::OTHER_RECORD const*, short) const` |
| `0x10028c2c0` | 420 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SetLinkState(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x10028c464` | 736 | method | hidden | `edb::OtherPartialSharedList::SetLinkState(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x10028c744` | 428 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::SetLinkStateMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x10028c8f0` | 164 | method | hidden | `edb::OtherPartialSharedList::SetLinkStateMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` |
| `0x10028c994` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUnsharedList::GetObjectSize() const` |
| `0x10028c99c` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUnsharedList::GetObjectSlack() const` |
| `0x10028c9a4` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUnsharedList::GetObjectCount() const` |
| `0x10028c9ac` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherUnsharedList::GetRecordCount() const` |
| `0x10028c9b4` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherPartialSharedList::GetObjectSize() const` |
| `0x10028c9bc` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherPartialSharedList::GetObjectSlack() const` |
| `0x10028c9c4` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherPartialSharedList::GetObjectCount() const` |
| `0x10028c9cc` | 8 | thunk | hidden | `non-virtual thunk to edb::OtherPartialSharedList::GetRecordCount() const` |
| `0x10028c9d4` | 24 | thunk | hidden | `non-virtual thunk to edb::OtherInciList::GetObjectSize() const` |
| `0x10028c9ec` | 16 | thunk | hidden | `non-virtual thunk to edb::OtherInciList::GetObjectSlack() const` |
| `0x10028c9fc` | 48 | thunk | hidden | `non-virtual thunk to edb::OtherInciList::GetObjectCount() const` |
| `0x10028ca2c` | 44 | thunk | hidden | `non-virtual thunk to edb::OtherInciList::GetRecordCount() const` |
| `0x10028ca58` | 20 | method | hidden | `edb::MeasSpecListMgr::GetOtherRecMgrName() const` |
| `0x10028ca6c` | 8 | method | hidden | `edb::MeasSpecListMgr::GetOtherRecMgrID() const` |
| `0x10028ca74` | 32 | method | hidden | `edb::MeasSpecListMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` |
| `0x10028ca94` | 44 | method | hidden | `edb::MeasSpecListMgr::CountMeasures() const` |
| `0x10028cac0` | 12 | template instantiation | hidden | `FinVector<edb::MeasureInfo>::SetSize(int)` |
| `0x10028cacc` | 16 | method | hidden | `edb::MeasSpecListMgr::GetBase()` |
| `0x10028cadc` | 16 | method | hidden | `edb::MeasSpecListMgr::GetBase() const` |
| `0x10028caec` | 72 | operator | hidden | `edb::MeasSpecListMgr::operator=(edb::MeasSpecListMgr const&)` |
| `0x10028cb34` | 20 | operator | hidden | `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)`<br>also `edb::OtherRecMgr::operator=(edb::OtherRecMgr const&)` |
| `0x10028cb48` | 232 | method | hidden | `edb::MeasSpecListMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` |
| `0x10028cc30` | 316 | method | hidden | `edb::MeasSpecListMgr::NextOther(edb::OtherRec&) const` |
| `0x10028cd6c` | 236 | method | hidden | `edb::MeasSpecListMgr::NextOtherKey(edb::eOtherKey&) const` |
| `0x10028ce58` | 312 | method | hidden | `edb::MeasSpecListMgr::PrevOther(edb::OtherRec&) const` |
| `0x10028cf90` | 192 | method | hidden | `edb::MeasSpecListMgr::LoadOtherRec(edb::OtherRec&) const` |
| `0x10028d050` | 52 | method | hidden | `edb::MeasSpecListMgr::HasData() const` |
| `0x10028d084` | 236 | method | hidden | `edb::MeasSpecListMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` |
| `0x10028d170` | 100 | method | hidden | `edb::MeasSpecListMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` |
| `0x10028d1d4` | 56 | method | hidden | `edb::MeasSpecListMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` |
| `0x10028d20c` | 300 | method | hidden | `edb::MeasSpecListMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x10028d338` | 12 | template instantiation | hidden | `FinVector<MeasSpecPartData>::SetSize(int)` |
| `0x10028d344` | 112 | method | hidden | `edb::MeasSpecListMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` |
| `0x10028d3b4` | 156 | method | hidden | `edb::MeasSpecListMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` |
| `0x10028d450` | 76 | method | hidden | `edb::MeasSpecListMgr::GetDataPtr(unsigned short, short, short) const` |
| `0x10028d49c` | 72 | method | hidden | `edb::MeasSpecListMgr::GetDataPtr(short) const` |
| `0x10028d4e4` | 320 | operator | hidden | `FinVector<edb::MeasureInfo>::operator[](int) const` |
| `0x10028d624` | 20 | method | hidden | `edb::MeasSpecListMgr::LoadMeasSpec(short, MeasSpecData&) const` |
| `0x10028d638` | 300 | method | hidden | `edb::MeasSpecListMgr::LoadMeasSpec(short, short, MeasSpecData&) const` |
| `0x10028d764` | 148 | operator | hidden | `FinVector<MeasSpecPartData>::operator[](int) const` |
| `0x10028d7f8` | 552 | method | hidden | `edb::MeasSpecListMgr::SaveMeasSpec(short, short, MeasSpecData const&, edb::UndoTransactionList*)` |
| `0x10028da20` | 252 | template instantiation | hidden | `FinVector<MeasSpecPartData>::AddItem(MeasSpecPartData const&)` |
| `0x10028db1c` | 148 | operator | hidden | `FinVector<MeasSpecPartData>::operator[](int)` |
| `0x10028dbb0` | 548 | method | hidden | `edb::MeasSpecListMgr::doSaveMeasSpec(short, short, MeasSpecData const&)` |
| `0x10028ddd4` | 492 | method | hidden | `edb::MeasSpecListMgr::CreateMeasSpec(MeasSpecData const&, short, edb::UndoTransactionList*)` |
| `0x10028dfc0` | 1,216 | method | hidden | `edb::MeasSpecListMgr::InsertMeasSpec(short, MeasSpecData const*, edb::UndoTransactionList*)` |
| `0x10028e480` | 140 | template instantiation | hidden | `FinVector<edb::MeasureInfo>::InsertItem(int)` |
| `0x10028e50c` | 808 | method | hidden | `edb::MeasSpecListMgr::DeleteMeasSpec(short, edb::UndoTransactionList*)` |
| `0x10028e834` | 164 | template instantiation | hidden | `FinVector<edb::MeasureInfo>::DeleteItem(int)` |
| `0x10028e8d8` | 448 | method | hidden | `edb::MeasSpecListMgr::CopyMeasSpec(short, short, edb::UndoTransactionList*)` |
| `0x10028ea98` | 388 | method | hidden | `edb::MeasSpecListMgr::ExtractOthersToPart(short, short, short, short) const` |
| `0x10028ec1c` | 32 | method | hidden | `edb::MeasSpecListMgr::GetSize() const` |
| `0x10028ec3c` | 8 | method | hidden | `edb::MeasSpecListMgr::GetObjectSize() const` |
| `0x10028ec44` | 8 | method | hidden | `edb::MeasSpecListMgr::GetObjectSlack() const` |
| `0x10028ec4c` | 8 | method | hidden | `edb::MeasSpecListMgr::GetObjectCount() const` |
| `0x10028ec54` | 12 | method | hidden | `edb::MeasSpecListMgr::GetRecordCount() const` |
| `0x10028ec60` | 44 | constructor | hidden | `edb::eOtherKey::eOtherKey()` |
| `0x10028ec8c` | 44 | method | hidden | `edb::eOtherKey::Clear()` |
| `0x10028ecb8` | 72 | namespace function | hidden | `edb::CompareOtherKeys(edb::eOtherKey const&, edb::eOtherKey const&)` |
| `0x10028ed00` | 8 | method | hidden | `edb::eOtherKey::SweepOthers(short)` |
| `0x10028ed08` | 8 | method | hidden | `edb::eOtherKey::SweepOthersBack(short)` |
| `0x10028ed10` | 132 | method | hidden | `edb::eOtherKey::SweepOthers(short, unsigned short)` |
| `0x10028ed94` | 132 | method | hidden | `edb::eOtherKey::SweepOthersBack(short, unsigned short)` |
| `0x10028ee18` | 344 | qualified function | hidden | `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)` |
| `0x10028ef70` | 216 | constructor | hidden | `edb::OtherRec::OtherRec(edb::OtherRec const&)` |
| `0x10028f048` | 4 | constructor | hidden | `edb::OtherRec::OtherRec(edb::OtherRec const&)` |
| `0x10028f04c` | 228 | operator | hidden | `edb::OtherRec::operator=(edb::OtherRec const&)` |
| `0x10028f130` | 64 | method | hidden | `edb::OtherRec::LoadDataAndMask()` |
| `0x10028f170` | 108 | constructor | hidden | `OtherSweeper::OtherSweeper(short, short)` |
| `0x10028f1dc` | 36 | method | hidden | `OtherSweeper::Sweep()` |
| `0x10028f200` | 64 | destructor | hidden | `FinVector<unsigned char>::~FinVector()`<br>also `edb::DetailInciList::~DetailInciList()`<br>also `edb::OtherInciList::~OtherInciList()`<br>also `edb::UndoBuffer::~UndoBuffer()`<br>also `emidi::MIDISysExList::~MIDISysExList()` |
| `0x10028f240` | 52 | thunk | hidden | `non-virtual thunk to edb::DetailInciList::~DetailInciList()`<br>also `non-virtual thunk to edb::OtherInciList::~OtherInciList()` |
| `0x10028f274` | 8 | thunk | hidden | `non-virtual thunk to edb::DetailInciList::~DetailInciList()`<br>also `non-virtual thunk to edb::OtherInciList::~OtherInciList()` |
| `0x10028f27c` | 52 | destructor | hidden | `FinVector<edb::OtherInciList>::~FinVector()`<br>also `edb::OtherUnsharedList::~OtherUnsharedList()` |
| `0x10028f2b0` | 12 | template instantiation | hidden | `FinVector<edb::OtherInciList>::SetSize(int)` |
| `0x10028f2bc` | 24 | thunk | hidden | `non-virtual thunk to edb::OtherUnsharedList::~OtherUnsharedList()` |
| `0x10028f2d4` | 56 | thunk | hidden | `non-virtual thunk to edb::OtherUnsharedList::~OtherUnsharedList()` |
| `0x10028f30c` | 68 | destructor | hidden | `edb::MeasSpecListMgr::~MeasSpecListMgr()` |
| `0x10028f350` | 68 | destructor | hidden | `edb::MeasSpecListMgr::~MeasSpecListMgr()` |
| `0x10028f394` | 44 | destructor | hidden | `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` |
| `0x10028f3c0` | 44 | destructor | hidden | `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` |
| `0x10028f3ec` | 8 | method | hidden | `edb::OtherCmperMapPartialSharedMgr::GetSize() const`<br>also `edb::OtherCmperMapSharedMgr::GetSize() const`<br>also `edb::OtherCmperMapUnsharedMgr::GetSize() const` |
| `0x10028f3f4` | 44 | destructor | hidden | `edb::OtherCmperMapUnsharedMgr::~OtherCmperMapUnsharedMgr()` |
| `0x10028f420` | 44 | destructor | hidden | `edb::OtherCmperMapUnsharedMgr::~OtherCmperMapUnsharedMgr()` |
| `0x10028f44c` | 4 | destructor | hidden | `edb::OtherPartialSharedPair::~OtherPartialSharedPair()` |
| `0x10028f450` | 20 | destructor | hidden | `edb::OtherPartialSharedPair::~OtherPartialSharedPair()` |
| `0x10028f464` | 52 | destructor | hidden | `FinVector<edb::OtherPartialSharedPair>::~FinVector()`<br>also `edb::OtherPartialSharedList::~OtherPartialSharedList()` |
| `0x10028f498` | 12 | template instantiation | hidden | `FinVector<edb::OtherPartialSharedPair>::SetSize(int)` |
| `0x10028f4a4` | 24 | thunk | hidden | `non-virtual thunk to edb::OtherPartialSharedList::~OtherPartialSharedList()` |
| `0x10028f4bc` | 56 | thunk | hidden | `non-virtual thunk to edb::OtherPartialSharedList::~OtherPartialSharedList()` |
| `0x10028f4f4` | 44 | destructor | hidden | `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` |
| `0x10028f520` | 44 | destructor | hidden | `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` |
| `0x10028f54c` | 64 | destructor | hidden | `edb::OtherTagRecord::~OtherTagRecord()` |
| `0x10028f58c` | 64 | destructor | hidden | `edb::OtherTagRecord::~OtherTagRecord()` |
| `0x10028f5cc` | 40 | method | hidden | `edb::OtherTagRecord::GetObjectSize() const` |
| `0x10028f5f4` | 40 | method | hidden | `edb::DetailTagRecord::GetObjectCount() const`<br>also `edb::OtherTagRecord::GetObjectCount() const` |
| `0x10028f61c` | 24 | method | hidden | `edb::DetailTagRecord::GetRecordCount() const`<br>also `edb::OtherTagRecord::GetRecordCount() const` |
| `0x10028f634` | 24 | method | hidden | `edb::DetailTagRecord::GetObjectSlack() const`<br>also `edb::OtherTagRecord::GetObjectSlack() const` |
| `0x10028f64c` | 40 | method | hidden | `edb::OtherTagRecord::GetDataPtr(unsigned short, short) const` |
| `0x10028f674` | 52 | destructor | hidden | `FinVector<edb::OtherTagRecord>::~FinVector()`<br>also `edb::OtherTagList::~OtherTagList()` |
| `0x10028f6a8` | 52 | destructor | hidden | `FinVector<edb::OtherTagRecord>::~FinVector()`<br>also `edb::OtherTagList::~OtherTagList()` |
| `0x10028f6dc` | 24 | thunk | hidden | `non-virtual thunk to edb::OtherTagList::~OtherTagList()` |
| `0x10028f6f4` | 56 | thunk | hidden | `non-virtual thunk to edb::OtherTagList::~OtherTagList()` |
| `0x10028f72c` | 52 | destructor | hidden | `FinVector<edb::MeasureInfo>::~FinVector()` |
| `0x10028f760` | 52 | destructor | hidden | `FinVector<edb::MeasureInfo>::~FinVector()` |
| `0x10028f794` | 56 | library | hidden | `std::__1::__vector_base<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::~__vector_base()` |
| `0x10028f7cc` | 100 | library | file-local | `std::__1::__vector_base<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::clear()` |
| `0x10028f830` | 64 | destructor | hidden | `edb::MeasureInfo::~MeasureInfo()` |
| `0x10028f870` | 64 | destructor | hidden | `FinVector<MeasSpecPartData>::~FinVector()` |
| `0x10028f8b0` | 64 | destructor | hidden | `FinVector<MeasSpecPartData>::~FinVector()` |
| `0x10028f8f0` | 148 | method | hidden | `MeasNumbScorePartData_Fin2010b23::ReverseBytes()` |
| `0x10028f984` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x10028f9cc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x10028f9f8` | 104 | library | hidden | `std::__1::__vector_base<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>>::~__vector_base()` |
| `0x10028fa60` | 104 | library | hidden | `std::__1::__vector_base<GroupsForPart, std::__1::allocator<GroupsForPart>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::~__vector_base()`<br>also `std::__1::__vector_base<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::~__vector_base()` |
| `0x10028fac8` | 20 | constructor | hidden | `MeasSpecData::MeasSpecData(MeasSpecData const&)` |
| `0x10028fadc` | 96 | destructor | hidden | `edb::OtherPartialSharedPair::~OtherPartialSharedPair()` |
| `0x10028fb3c` | 140 | library | hidden | `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::resize(unsigned long)` |
| `0x10028fbc8` | 340 | library | hidden | `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::__append(unsigned long)` |
| `0x10028fd1c` | 200 | library | hidden | `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>&>&)` |
| `0x10028fde4` | 120 | library | hidden | `std::__1::__split_buffer<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::OtherInciList>&)` |
| `0x10028fe5c` | 84 | library | hidden | `std::__1::__split_buffer<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::OtherTagRecord, std::__1::allocator<edb::OtherTagRecord>&>::~__split_buffer()` |
| `0x10028feb0` | 96 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*)` |
| `0x10028ff10` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*)` |
| `0x10028ff68` | 148 | library | hidden | `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::resize(unsigned long)` |
| `0x10028fffc` | 400 | library | hidden | `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::__append(unsigned long)` |
| `0x10029018c` | 268 | library | hidden | `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>&>&)` |
| `0x100290298` | 124 | library | hidden | `std::__1::__split_buffer<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::OtherPartialSharedPair>&)` |
| `0x100290314` | 84 | library | hidden | `std::__1::__split_buffer<GroupsForPart, std::__1::allocator<GroupsForPart>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>&>::~__split_buffer()`<br>also `std::__1::__split_buffer<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>&>::~__split_buffer()` |
| `0x100290368` | 88 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::destroy(std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*)` |
| `0x1002903c0` | 476 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*, long>)` |
| `0x10029059c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::_DetachedTreeCache::__advance()` |
| `0x1002905fc` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::_DetachedTreeCache::~_DetachedTreeCache()` |
| `0x100290650` | 152 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::__emplace_multi<std::__1::pair<unsigned short const, edb::OtherInciList> const&>(std::__1::pair<unsigned short const, edb::OtherInciList> const&)` |
| `0x1002906e8` | 148 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::__construct_node<std::__1::pair<unsigned short const, edb::OtherInciList> const&>(std::__1::pair<unsigned short const, edb::OtherInciList> const&)` |
| `0x10029077c` | 92 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>>>>::~unique_ptr()` |
| `0x1002907d8` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, edb::OtherInciList>>(unsigned short const&, std::__1::pair<unsigned short, edb::OtherInciList>&&)` |
| `0x1002908a8` | 148 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::__construct_node<std::__1::pair<unsigned short, edb::OtherInciList>>(std::__1::pair<unsigned short, edb::OtherInciList>&&)` |
| `0x10029093c` | 180 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherInciList>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherInciList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherInciList>, void*>*, long>)` |
| `0x1002909f0` | 64 | destructor | hidden | `FinVector<OTHERBLOCK>::~FinVector()` |
| `0x100290a30` | 12 | template instantiation | hidden | `FinVector<OTHERBLOCK>::SetSize(int)` |
| `0x100290a3c` | 60 | library | hidden | `std::__1::vector<OTHERBLOCK, std::__1::allocator<OTHERBLOCK>>::resize(unsigned long)` |
| `0x100290a78` | 448 | library | hidden | `std::__1::vector<OTHERBLOCK, std::__1::allocator<OTHERBLOCK>>::__append(unsigned long)` |
| `0x100290c38` | 120 | library | hidden | `std::__1::__split_buffer<OTHERBLOCK, std::__1::allocator<OTHERBLOCK>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<OTHERBLOCK>&)` |
| `0x100290cb0` | 476 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*, long>)` |
| `0x100290e8c` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::_DetachedTreeCache::__advance()` |
| `0x100290eec` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::_DetachedTreeCache::~_DetachedTreeCache()` |
| `0x100290f40` | 152 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::__emplace_multi<std::__1::pair<unsigned short const, edb::OtherUnsharedList> const&>(std::__1::pair<unsigned short const, edb::OtherUnsharedList> const&)` |
| `0x100290fd8` | 148 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::__construct_node<std::__1::pair<unsigned short const, edb::OtherUnsharedList> const&>(std::__1::pair<unsigned short const, edb::OtherUnsharedList> const&)` |
| `0x10029106c` | 84 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>>>>::~unique_ptr()` |
| `0x1002910c0` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, edb::OtherUnsharedList>>(unsigned short const&, std::__1::pair<unsigned short, edb::OtherUnsharedList>&&)` |
| `0x100291190` | 148 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::__construct_node<std::__1::pair<unsigned short, edb::OtherUnsharedList>>(std::__1::pair<unsigned short, edb::OtherUnsharedList>&&)` |
| `0x100291224` | 172 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherUnsharedList>, void*>*, long>)` |
| `0x1002912d0` | 476 | library | hidden | `void std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::__assign_multi<std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*, long>>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*, long>, std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*, long>)` |
| `0x1002914ac` | 96 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::_DetachedTreeCache::__advance()` |
| `0x10029150c` | 84 | library | file-local | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::_DetachedTreeCache::~_DetachedTreeCache()` |
| `0x100291560` | 152 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*, long> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::__emplace_multi<std::__1::pair<unsigned short const, edb::OtherPartialSharedList> const&>(std::__1::pair<unsigned short const, edb::OtherPartialSharedList> const&)` |
| `0x1002915f8` | 148 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::__construct_node<std::__1::pair<unsigned short const, edb::OtherPartialSharedList> const&>(std::__1::pair<unsigned short const, edb::OtherPartialSharedList> const&)` |
| `0x10029168c` | 84 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>>>>::~unique_ptr()` |
| `0x1002916e0` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, edb::OtherPartialSharedList>>(unsigned short const&, std::__1::pair<unsigned short, edb::OtherPartialSharedList>&&)` |
| `0x1002917b0` | 148 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>>>> std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::__construct_node<std::__1::pair<unsigned short, edb::OtherPartialSharedList>>(std::__1::pair<unsigned short, edb::OtherPartialSharedList>&&)` |
| `0x100291844` | 172 | library | hidden | `std::__1::__tree<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>>>::erase(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, std::__1::__tree_node<std::__1::__value_type<unsigned short, edb::OtherPartialSharedList>, void*>*, long>)` |
| `0x1002918f0` | 128 | library | hidden | `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::vector(std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>> const&)` |
| `0x100291970` | 140 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::OtherInciList*>::value, void>::type std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::__construct_at_end<edb::OtherInciList*>(edb::OtherInciList*, edb::OtherInciList*, unsigned long)` |
| `0x1002919fc` | 396 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::OtherInciList*>::value && is_constructible<edb::OtherInciList, std::__1::iterator_traits<edb::OtherInciList*>::reference>::value, void>::type std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::assign<edb::OtherInciList*>(edb::OtherInciList*, edb::OtherInciList*)` |
| `0x100291b88` | 108 | library | hidden | `std::__1::vector<edb::DetailInciList, std::__1::allocator<edb::DetailInciList>>::__vdeallocate()`<br>also `std::__1::vector<edb::OtherInciList, std::__1::allocator<edb::OtherInciList>>::__vdeallocate()` |
| `0x100291bf4` | 136 | library | hidden | `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::vector(std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>> const&)` |
| `0x100291c7c` | 88 | library | hidden | `std::__1::vector<DeprecatedSelectionHandle, std::__1::allocator<DeprecatedSelectionHandle>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::__vallocate(unsigned long)` |
| `0x100291cd4` | 272 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::OtherPartialSharedPair*>::value, void>::type std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::__construct_at_end<edb::OtherPartialSharedPair*>(edb::OtherPartialSharedPair*, edb::OtherPartialSharedPair*, unsigned long)` |
| `0x100291de4` | 452 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::OtherPartialSharedPair*>::value && is_constructible<edb::OtherPartialSharedPair, std::__1::iterator_traits<edb::OtherPartialSharedPair*>::reference>::value, void>::type std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::assign<edb::OtherPartialSharedPair*>(edb::OtherPartialSharedPair*, edb::OtherPartialSharedPair*)` |
| `0x100291fa8` | 108 | library | hidden | `std::__1::vector<edb::DetailPartialSharedPair, std::__1::allocator<edb::DetailPartialSharedPair>>::__vdeallocate()`<br>also `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::__vdeallocate()` |
| `0x100292014` | 68 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::resize(unsigned long)` |
| `0x100292058` | 392 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__append(unsigned long)` |
| `0x1002921e0` | 104 | library | file-local | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__destruct_at_end(edb::MeasureInfo*)` |
| `0x100292248` | 104 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>&>&)` |
| `0x1002922b0` | 124 | library | hidden | `std::__1::__split_buffer<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<edb::MeasureInfo>&)` |
| `0x10029232c` | 140 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<edb::MeasureInfo>, edb::MeasureInfo*>(std::__1::allocator<edb::MeasureInfo>&, edb::MeasureInfo*, edb::MeasureInfo*, edb::MeasureInfo*&)` |
| `0x1002923b8` | 132 | library | hidden | `std::__1::vector<MeasSpecPartData, std::__1::allocator<MeasSpecPartData>>::vector(std::__1::vector<MeasSpecPartData, std::__1::allocator<MeasSpecPartData>> const&)` |
| `0x10029243c` | 124 | library | hidden | `std::__1::__split_buffer<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>&>::~__split_buffer()` |
| `0x1002924b8` | 84 | library | hidden | `std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>>::__vallocate(unsigned long)`<br>also `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__vallocate(unsigned long)` |
| `0x10029250c` | 168 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::MeasureInfo*>::value, void>::type std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__construct_at_end<edb::MeasureInfo*>(edb::MeasureInfo*, edb::MeasureInfo*, unsigned long)` |
| `0x1002925b4` | 400 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<edb::MeasureInfo*>::value && is_constructible<edb::MeasureInfo, std::__1::iterator_traits<edb::MeasureInfo*>::reference>::value, void>::type std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::assign<edb::MeasureInfo*>(edb::MeasureInfo*, edb::MeasureInfo*)` |
| `0x100292744` | 56 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__vdeallocate()` |
| `0x10029277c` | 92 | operator | hidden | `edb::MeasureInfo::operator=(edb::MeasureInfo const&)` |
| `0x1002927d8` | 304 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MeasSpecPartData*>::value && is_constructible<MeasSpecPartData, std::__1::iterator_traits<MeasSpecPartData*>::reference>::value, void>::type std::__1::vector<MeasSpecPartData, std::__1::allocator<MeasSpecPartData>>::assign<MeasSpecPartData*>(MeasSpecPartData*, MeasSpecPartData*)` |
| `0x100292908` | 44 | library | hidden | `std::__1::vector<MeasSpecPartData, std::__1::allocator<MeasSpecPartData>>::resize(unsigned long)` |
| `0x100292934` | 308 | library | hidden | `std::__1::vector<MeasSpecPartData, std::__1::allocator<MeasSpecPartData>>::__append(unsigned long)` |
| `0x100292a68` | 192 | template instantiation | hidden | `FinVector<edb::MeasureInfo>::InsertItem(int, edb::MeasureInfo const&)` |
| `0x100292b28` | 308 | library | file-local | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::push_back(edb::MeasureInfo const&)` |
| `0x100292c5c` | 696 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::insert(std::__1::__wrap_iter<edb::MeasureInfo const*>, edb::MeasureInfo const&)` |
| `0x100292f14` | 104 | library | file-local | `void std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__construct_one_at_end<edb::MeasureInfo const&>(edb::MeasureInfo const&)` |
| `0x100292f7c` | 260 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__move_range(edb::MeasureInfo*, edb::MeasureInfo*, edb::MeasureInfo*)` |
| `0x100293080` | 228 | library | hidden | `std::__1::vector<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>>::__swap_out_circular_buffer(std::__1::__split_buffer<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>&>&, edb::MeasureInfo*)` |
| `0x100293164` | 212 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<edb::MeasureInfo*>>::value, void>::type std::__1::__split_buffer<edb::MeasureInfo, std::__1::allocator<edb::MeasureInfo>&>::__construct_at_end<std::__1::move_iterator<edb::MeasureInfo*>>(std::__1::move_iterator<edb::MeasureInfo*>, std::__1::move_iterator<edb::MeasureInfo*>)` |
| `0x100293238` | 552 | method | hidden | `BarlineStyleMarkup::CreateMarkupMap()` |
| `0x100293460` | 40 | library | file-local | `std::__1::map<FinString, BARLINE_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BARLINE_STYLE>>>::~map()` |
| `0x100293488` | 60 | method | hidden | `BarlineStyleMarkup::GetBarlineStyleFromMarkupText(FinString const&)` |
| `0x1002934c4` | 328 | template instantiation | hidden | `BARLINE_STYLE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, BARLINE_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BARLINE_STYLE>>>, BARLINE_STYLE, FinString>(std::__1::map<FinString, BARLINE_STYLE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, BARLINE_STYLE>>> const&, BARLINE_STYLE const&, FinString const&)` |
| `0x10029360c` | 188 | method | hidden | `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle(BARLINE_STYLE, bool)` |
| `0x1002936c8` | 288 | method | hidden | `JustifyMarkup::CreateMarkupMap()` |
| `0x1002937e8` | 40 | library | file-local | `std::__1::map<FinString, JUSTIFY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, JUSTIFY>>>::~map()` |
| `0x100293810` | 56 | method | hidden | `JustifyMarkup::GetJustifyFromMarkupText(FinString const&)` |
| `0x100293848` | 328 | template instantiation | hidden | `JUSTIFY const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, JUSTIFY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, JUSTIFY>>>, JUSTIFY, FinString>(std::__1::map<FinString, JUSTIFY, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, JUSTIFY>>> const&, JUSTIFY const&, FinString const&)` |
| `0x100293990` | 116 | method | hidden | `JustifyMarkup::GetMarkupTextFromJustify(JUSTIFY, bool)` |
| `0x100293a04` | 200 | method | hidden | `HrzAlignMarkup::CreateMarkupMap()` |
| `0x100293acc` | 40 | library | file-local | `std::__1::map<FinString, HRZALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HRZALIGN>>>::~map()` |
| `0x100293af4` | 56 | method | hidden | `HrzAlignMarkup::GetHrzAlignFromMarkupText(FinString const&)` |
| `0x100293b2c` | 328 | template instantiation | hidden | `HRZALIGN const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HRZALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HRZALIGN>>>, HRZALIGN, FinString>(std::__1::map<FinString, HRZALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HRZALIGN>>> const&, HRZALIGN const&, FinString const&)` |
| `0x100293c74` | 76 | method | hidden | `HrzAlignMarkup::GetMarkupTextFromHrzAlign(HRZALIGN, bool)` |
| `0x100293cc0` | 200 | method | hidden | `VrtAlignMarkup::CreateMarkupMap()` |
| `0x100293d88` | 40 | library | file-local | `std::__1::map<FinString, VRTALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, VRTALIGN>>>::~map()` |
| `0x100293db0` | 56 | method | hidden | `VrtAlignMarkup::GetVrtAlignFromMarkupText(FinString const&)` |
| `0x100293de8` | 328 | template instantiation | hidden | `VRTALIGN const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, VRTALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, VRTALIGN>>>, VRTALIGN, FinString>(std::__1::map<FinString, VRTALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, VRTALIGN>>> const&, VRTALIGN const&, FinString const&)` |
| `0x100293f30` | 76 | method | hidden | `VrtAlignMarkup::GetMarkupTextFromVrtAlign(VRTALIGN, bool)` |
| `0x100293f7c` | 332 | method | hidden | `PosModeMarkup::CreateMarkupMap()` |
| `0x1002940c8` | 40 | library | file-local | `std::__1::map<FinString, MS_POSMODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, MS_POSMODE>>>::~map()` |
| `0x1002940f0` | 60 | method | hidden | `PosModeMarkup::GetPosModeFromMarkupText(FinString const&)` |
| `0x10029412c` | 328 | template instantiation | hidden | `MS_POSMODE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, MS_POSMODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, MS_POSMODE>>>, MS_POSMODE, FinString>(std::__1::map<FinString, MS_POSMODE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, MS_POSMODE>>> const&, MS_POSMODE const&, FinString const&)` |
| `0x100294274` | 128 | method | hidden | `PosModeMarkup::GetMarkupTextFromPosMode(MS_POSMODE, bool)` |
| `0x1002942f4` | 1,300 | method | hidden | `PPTypeMarkup::CreateMarkupMap()` |
| `0x100294808` | 40 | library | file-local | `std::__1::map<FinString, eplay::PP_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, eplay::PP_TYPE>>>::~map()` |
| `0x100294830` | 56 | method | hidden | `PPTypeMarkup::GetPPTypeFromMarkupText(FinString const&)` |
| `0x100294868` | 328 | template instantiation | hidden | `eplay::PP_TYPE const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, eplay::PP_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, eplay::PP_TYPE>>>, eplay::PP_TYPE, FinString>(std::__1::map<FinString, eplay::PP_TYPE, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, eplay::PP_TYPE>>> const&, eplay::PP_TYPE const&, FinString const&)` |
| `0x1002949b0` | 484 | method | hidden | `PPTypeMarkup::GetMarkupTextFromPPType(eplay::PP_TYPE, bool)` |
| `0x100294b94` | 772 | method | hidden | `HorzMeasExprAlignMarkup::CreateMarkupMap()` |
| `0x100294e98` | 40 | library | file-local | `std::__1::map<FinString, HORZ_MEAS_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HORZ_MEAS_EXPR_ALIGN>>>::~map()` |
| `0x100294ec0` | 56 | method | hidden | `HorzMeasExprAlignMarkup::GetHorzMeasExprAlignFromMarkupText(FinString const&)` |
| `0x100294ef8` | 328 | template instantiation | hidden | `HORZ_MEAS_EXPR_ALIGN const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HORZ_MEAS_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HORZ_MEAS_EXPR_ALIGN>>>, HORZ_MEAS_EXPR_ALIGN, FinString>(std::__1::map<FinString, HORZ_MEAS_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HORZ_MEAS_EXPR_ALIGN>>> const&, HORZ_MEAS_EXPR_ALIGN const&, FinString const&)` |
| `0x100295040` | 256 | method | hidden | `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign(HORZ_MEAS_EXPR_ALIGN, bool)` |
| `0x100295140` | 200 | method | hidden | `HorzExprAlignMarkup::CreateMarkupMap()` |
| `0x100295208` | 40 | library | file-local | `std::__1::map<FinString, HORZ_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HORZ_EXPR_ALIGN>>>::~map()` |
| `0x100295230` | 56 | method | hidden | `HorzExprAlignMarkup::GetHorzExprAlignFromMarkupText(FinString const&)` |
| `0x100295268` | 328 | template instantiation | hidden | `HORZ_EXPR_ALIGN const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, HORZ_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HORZ_EXPR_ALIGN>>>, HORZ_EXPR_ALIGN, FinString>(std::__1::map<FinString, HORZ_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, HORZ_EXPR_ALIGN>>> const&, HORZ_EXPR_ALIGN const&, FinString const&)` |
| `0x1002953b0` | 76 | method | hidden | `HorzExprAlignMarkup::GetMarkupTextFromHorzExprAlign(HORZ_EXPR_ALIGN, bool)` |
| `0x1002953fc` | 552 | method | hidden | `VertMeasExprAlignMarkup::CreateMarkupMap()` |
| `0x100295624` | 40 | library | file-local | `std::__1::map<FinString, VERT_MEAS_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, VERT_MEAS_EXPR_ALIGN>>>::~map()` |
| `0x10029564c` | 56 | method | hidden | `VertMeasExprAlignMarkup::GetVertMeasExprAlignFromMarkupText(FinString const&)` |
| `0x100295684` | 328 | template instantiation | hidden | `VERT_MEAS_EXPR_ALIGN const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, VERT_MEAS_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, VERT_MEAS_EXPR_ALIGN>>>, VERT_MEAS_EXPR_ALIGN, FinString>(std::__1::map<FinString, VERT_MEAS_EXPR_ALIGN, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, VERT_MEAS_EXPR_ALIGN>>> const&, VERT_MEAS_EXPR_ALIGN const&, FinString const&)` |
| `0x1002957cc` | 196 | method | hidden | `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign(VERT_MEAS_EXPR_ALIGN, bool)` |
| `0x100295890` | 332 | method | hidden | `RptActionMarkup::CreateMarkupMap()` |
| `0x1002959dc` | 40 | library | file-local | `std::__1::map<FinString, RptAction, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, RptAction>>>::~map()` |
| `0x100295a04` | 56 | method | hidden | `RptActionMarkup::GetRptActionFromMarkupText(FinString const&)` |
| `0x100295a3c` | 328 | template instantiation | hidden | `RptAction const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, RptAction, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, RptAction>>>, RptAction, FinString>(std::__1::map<FinString, RptAction, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, RptAction>>> const&, RptAction const&, FinString const&)` |
| `0x100295b84` | 128 | method | hidden | `RptActionMarkup::GetMarkupTextFromRptAction(RptAction, bool)` |
| `0x100295c04` | 200 | method | hidden | `RptTriggerMarkup::CreateMarkupMap()` |
| `0x100295ccc` | 40 | library | file-local | `std::__1::map<FinString, RptTrigger, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, RptTrigger>>>::~map()` |
| `0x100295cf4` | 56 | method | hidden | `RptTriggerMarkup::GetRptTriggerFromMarkupText(FinString const&)` |
| `0x100295d2c` | 328 | template instantiation | hidden | `RptTrigger const MarkupReaderForEnum::GetEnumerationFromMarkupText<std::__1::map<FinString, RptTrigger, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, RptTrigger>>>, RptTrigger, FinString>(std::__1::map<FinString, RptTrigger, std::__1::less<FinString>, std::__1::allocator<std::__1::pair<FinString const, RptTrigger>>> const&, RptTrigger const&, FinString const&)` |
| `0x100295e74` | 76 | method | hidden | `RptTriggerMarkup::GetMarkupTextFromRptTrigger(RptTrigger, bool)` |
| `0x100295ec0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100295f5c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BARLINE_STYLE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BARLINE_STYLE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100296000` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BARLINE_STYLE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10029637c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BARLINE_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BARLINE_STYLE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BARLINE_STYLE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002963e8` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, BARLINE_STYLE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, BARLINE_STYLE>, void*>>>>::~unique_ptr()` |
| `0x10029642c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::__tree_node<std::__1::__value_type<FinString, BARLINE_STYLE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, BARLINE_STYLE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, BARLINE_STYLE>>>::find<FinString>(FinString const&) const` |
| `0x100296784` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, JUSTIFY>, std::__1::__tree_node<std::__1::__value_type<FinString, JUSTIFY>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, JUSTIFY>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100296828` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, JUSTIFY>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100296ba4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, JUSTIFY>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, JUSTIFY>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, JUSTIFY>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100296c10` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, JUSTIFY>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, JUSTIFY>, void*>>>>::~unique_ptr()` |
| `0x100296c54` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, JUSTIFY>, std::__1::__tree_node<std::__1::__value_type<FinString, JUSTIFY>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, JUSTIFY>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, JUSTIFY>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, JUSTIFY>>>::find<FinString>(FinString const&) const` |
| `0x100296fac` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HRZALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, HRZALIGN>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HRZALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HRZALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HRZALIGN>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100297050` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HRZALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HRZALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HRZALIGN>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x1002973cc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HRZALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HRZALIGN>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HRZALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HRZALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HRZALIGN>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100297438` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HRZALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HRZALIGN>, void*>>>>::~unique_ptr()` |
| `0x10029747c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HRZALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, HRZALIGN>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HRZALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HRZALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HRZALIGN>>>::find<FinString>(FinString const&) const` |
| `0x1002977d4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, VRTALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, VRTALIGN>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, VRTALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VRTALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VRTALIGN>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100297878` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, VRTALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VRTALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VRTALIGN>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100297bf4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, VRTALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, VRTALIGN>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, VRTALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VRTALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VRTALIGN>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100297c60` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, VRTALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, VRTALIGN>, void*>>>>::~unique_ptr()` |
| `0x100297ca4` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, VRTALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, VRTALIGN>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, VRTALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VRTALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VRTALIGN>>>::find<FinString>(FinString const&) const` |
| `0x100297ffc` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, MS_POSMODE>, std::__1::__tree_node<std::__1::__value_type<FinString, MS_POSMODE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, MS_POSMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MS_POSMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MS_POSMODE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002980a0` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, MS_POSMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MS_POSMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MS_POSMODE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10029841c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, MS_POSMODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, MS_POSMODE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, MS_POSMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MS_POSMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MS_POSMODE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100298488` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, MS_POSMODE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, MS_POSMODE>, void*>>>>::~unique_ptr()` |
| `0x1002984cc` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, MS_POSMODE>, std::__1::__tree_node<std::__1::__value_type<FinString, MS_POSMODE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, MS_POSMODE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, MS_POSMODE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, MS_POSMODE>>>::find<FinString>(FinString const&) const` |
| `0x100298824` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, eplay::PP_TYPE>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, eplay::PP_TYPE>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002988c8` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, eplay::PP_TYPE>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100298c44` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, eplay::PP_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, eplay::PP_TYPE>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, eplay::PP_TYPE>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100298cb0` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, eplay::PP_TYPE>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, eplay::PP_TYPE>, void*>>>>::~unique_ptr()` |
| `0x100298cf4` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::__tree_node<std::__1::__value_type<FinString, eplay::PP_TYPE>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, eplay::PP_TYPE>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, eplay::PP_TYPE>>>::find<FinString>(FinString const&) const` |
| `0x10029904c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002990f0` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10029946c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x1002994d8` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, void*>>>>::~unique_ptr()` |
| `0x10029951c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_MEAS_EXPR_ALIGN>>>::find<FinString>(FinString const&) const` |
| `0x100299874` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100299918` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x100299c94` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x100299d00` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, void*>>>>::~unique_ptr()` |
| `0x100299d44` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, HORZ_EXPR_ALIGN>>>::find<FinString>(FinString const&) const` |
| `0x10029a09c` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10029a140` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10029a4bc` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10029a528` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, void*>>>>::~unique_ptr()` |
| `0x10029a56c` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::__tree_node<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, VERT_MEAS_EXPR_ALIGN>>>::find<FinString>(FinString const&) const` |
| `0x10029a8c4` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, RptAction>, std::__1::__tree_node<std::__1::__value_type<FinString, RptAction>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, RptAction>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptAction>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptAction>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10029a968` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, RptAction>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptAction>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptAction>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10029ace4` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, RptAction>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, RptAction>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, RptAction>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptAction>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptAction>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10029ad50` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, RptAction>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, RptAction>, void*>>>>::~unique_ptr()` |
| `0x10029ad94` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, RptAction>, std::__1::__tree_node<std::__1::__value_type<FinString, RptAction>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, RptAction>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptAction>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptAction>>>::find<FinString>(FinString const&) const` |
| `0x10029b0ec` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<FinString, RptTrigger>, std::__1::__tree_node<std::__1::__value_type<FinString, RptTrigger>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<FinString, RptTrigger>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptTrigger>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptTrigger>>>::__emplace_unique_key_args<FinString, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(FinString const&, std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10029b190` | 892 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<FinString, RptTrigger>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptTrigger>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptTrigger>>>::__find_equal<FinString>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, FinString const&)` |
| `0x10029b50c` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, RptTrigger>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, RptTrigger>, void*>>>> std::__1::__tree<std::__1::__value_type<FinString, RptTrigger>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptTrigger>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptTrigger>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<FinString const&>&&, std::__1::tuple<>&&)` |
| `0x10029b578` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<FinString, RptTrigger>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<FinString, RptTrigger>, void*>>>>::~unique_ptr()` |
| `0x10029b5bc` | 856 | library | hidden | `std::__1::__tree_const_iterator<std::__1::__value_type<FinString, RptTrigger>, std::__1::__tree_node<std::__1::__value_type<FinString, RptTrigger>, void*>*, long> std::__1::__tree<std::__1::__value_type<FinString, RptTrigger>, std::__1::__map_value_compare<FinString, std::__1::__value_type<FinString, RptTrigger>, std::__1::less<FinString>, true>, std::__1::allocator<std::__1::__value_type<FinString, RptTrigger>>>::find<FinString>(FinString const&) const` |
| `0x10029b914` | 5,456 | static initializer | file-local | `__GLOBAL__sub_I_MarkupMaps.cpp` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285bd99` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherRecClassicMgr` | most functions of `edb::OtherRecClassicMgr` are here |  | `N3edb18OtherRecClassicMgrE` |
| `0x10285bdb4` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherCmperMapSharedMgr` | most functions of `edb::OtherCmperMapSharedMgr` are here |  | `N3edb22OtherCmperMapSharedMgrE` |
| `0x10285bdd3` | 81 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::map<unsigned short, edb::OtherInciList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherInciList>>>` | lies between data placed in this file |  | `NSt3__13mapItN3edb13OtherInciListENS_4lessItEENS_9allocatorI` |
| `0x10285be24` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherCmperMapUnsharedMgr` | most functions of `edb::OtherCmperMapUnsharedMgr` are here |  | `N3edb24OtherCmperMapUnsharedMgrE` |
| `0x10285be45` | 85 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::map<unsigned short, edb::OtherUnsharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherUnsharedList>>>` | lies between data placed in this file |  | `NSt3__13mapItN3edb17OtherUnsharedListENS_4lessItEENS_9alloca` |
| `0x10285be9a` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherCmperMapPartialSharedMgr` | most functions of `edb::OtherCmperMapPartialSharedMgr` are here |  | `N3edb29OtherCmperMapPartialSharedMgrE` |
| `0x10285bec0` | 90 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::map<unsigned short, edb::OtherPartialSharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherPartialSharedList>>>` | lies between data placed in this file |  | `NSt3__13mapItN3edb22OtherPartialSharedListENS_4lessItEENS_9a` |
| `0x10285bf1a` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::MeasSpecListMgr` | most functions of `edb::MeasSpecListMgr` are here |  | `N3edb15MeasSpecListMgrE` |
| `0x10285bf32` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherInciList` | most functions of `edb::OtherInciList` are here |  | `N3edb13OtherInciListE` |
| `0x10285bf48` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherUnsharedList` | most functions of `edb::OtherUnsharedList` are here |  | `N3edb17OtherUnsharedListE` |
| `0x10285bf62` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::OtherInciList>` | most functions of `FinVector<edb::OtherInciList>` are here |  | `9FinVectorIN3edb13OtherInciListEE` |
| `0x10285bf84` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherPartialSharedPair` | most functions of `edb::OtherPartialSharedPair` are here |  | `N3edb22OtherPartialSharedPairE` |
| `0x10285bfa3` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherPartialSharedList` | most functions of `edb::OtherPartialSharedList` are here |  | `N3edb22OtherPartialSharedListE` |
| `0x10285bfc2` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::OtherPartialSharedPair>` | most functions of `FinVector<edb::OtherPartialSharedPair>` are here |  | `9FinVectorIN3edb22OtherPartialSharedPairEE` |
| `0x10285bfed` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherTagRecord` | most functions of `edb::OtherTagRecord` are here |  | `N3edb14OtherTagRecordE` |
| `0x10285c004` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for edb::OtherTagList` | most functions of `edb::OtherTagList` are here |  | `N3edb12OtherTagListE` |
| `0x10285c019` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<edb::MeasureInfo>` | most functions of `FinVector<edb::MeasureInfo>` are here |  | `9FinVectorIN3edb11MeasureInfoEE` |
| `0x10285c039` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MeasSpecPartData>` | most functions of `FinVector<MeasSpecPartData>` are here |  | `9FinVectorI16MeasSpecPartDataE` |
| `0x10285c058` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<OTHERBLOCK>` | most functions of `FinVector<OTHERBLOCK>` are here |  | `9FinVectorI10OTHERBLOCKE` |
| `0x10285c0cf` | ≤ 1 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 11 functions (`BarlineStyleMarkup::CreateMarkupMap`, `JustifyMarkup::CreateMarkupMap`, …) |  |
| `0x1028dc488` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherTagRecord` | virtual functions of `edb::OtherTagRecord` are in this file | 4 functions (`edb::OtherTagRecord::OtherTagRecord`, `edb::OtherTagRecord::~OtherTagRecord`, …) | 1 group, 9 slots; see Classes |
| `0x1028dc4e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherRecClassicMgr` | used by code in this file only | 2 functions (`edb::OtherTagRecord::OtherTagRecord`, `edb::OtherRecClassicMgr::ExtractOthersToPart`) | single base: `edb::OtherRecMgr` (public) |
| `0x1028dc4f8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::map<unsigned short, edb::OtherInciList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherInciList>>>` | lies between data placed in this file |  | no base |
| `0x1028dc508` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherCmperMapSharedMgr` | used by code in this file only | 1 function (`edb::OtherTagRecord::OtherTagRecord`) | multiple or virtual bases (2): `std::__1::map<unsigned short, edb::OtherInciList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherInciList>>>` (public, offset 40), `edb::OtherRecClassicMgr` (public, offset 0) |
| `0x1028dc540` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::map<unsigned short, edb::OtherUnsharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherUnsharedList>>>` | lies between data placed in this file |  | no base |
| `0x1028dc550` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherCmperMapUnsharedMgr` | most functions of `edb::OtherCmperMapUnsharedMgr` are here | 2 functions (`edb::OtherTagRecord::OtherTagRecord`, `PageSpec::CountPages`) | multiple or virtual bases (2): `std::__1::map<unsigned short, edb::OtherUnsharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherUnsharedList>>>` (public, offset 40), `edb::OtherRecClassicMgr` (public, offset 0) |
| `0x1028dc588` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::map<unsigned short, edb::OtherPartialSharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherPartialSharedList>>>` | lies between data placed in this file |  | no base |
| `0x1028dc598` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherCmperMapPartialSharedMgr` | most functions of `edb::OtherCmperMapPartialSharedMgr` are here | 64 functions (`TGRAPHIC::LoadPageMask`, `TGRAPHIC::CreatePageGraphic`, …) | multiple or virtual bases (2): `std::__1::map<unsigned short, edb::OtherPartialSharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherPartialSharedList>>>` (public, offset 40), `edb::OtherRecClassicMgr` (public, offset 0) |
| `0x1028dc5d0` | 408 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherCmperMapSharedMgr` | used by code in this file only | 1 function (`edb::OtherTagRecord::AllocMgr`) | 1 group, 49 slots; see Classes |
| `0x1028dc768` | 408 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherCmperMapUnsharedMgr` | used by code in this file only | 1 function (`edb::OtherTagRecord::AllocMgr`) | 1 group, 49 slots; see Classes |
| `0x1028dc900` | 408 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherCmperMapPartialSharedMgr` | used by code in this file only | 1 function (`edb::OtherTagRecord::AllocMgr`) | 1 group, 49 slots; see Classes |
| `0x1028dca98` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherUnsharedList` | used by code in this file only | 8 functions (`edb::OtherCmperMapUnsharedMgr::SaveOther`, `edb::OtherCmperMapUnsharedMgr::SaveOtherMultiple`, …) | 2 groups, 13 slots; see Classes |
| `0x1028dcb20` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherPartialSharedList` | used by code in this file only | 14 functions (`edb::OtherCmperMapPartialSharedMgr::SaveOther`, `edb::OtherCmperMapPartialSharedMgr::SaveOtherMask`, …) | 2 groups, 14 slots; see Classes |
| `0x1028dcbb0` | 224 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::MeasSpecListMgr` | used by code in this file only | 3 functions (`edb::OtherTagRecord::AllocMgr`, `edb::MeasSpecListMgr::~MeasSpecListMgr`, …) | 1 group, 26 slots; see Classes |
| `0x1028dcc90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::MeasSpecListMgr` | used by code in this file only | 1 function (`edb::MeasSpecListMgr::ExtractOthersToPart`) | single base: `edb::OtherRecMgr` (public) |
| `0x1028dcca8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherInciList` | used by code in this file only | 15 functions (`edb::OtherRecClassicMgr::ExtractOthersToPart`, `edb::OtherCmperMapSharedMgr::SaveOther`, …) | 2 groups, 13 slots; see Classes |
| `0x1028dcd30` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherInciList` | most functions of `edb::OtherInciList` are here |  | multiple or virtual bases (2): `FinVector<unsigned char>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028dcd68` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::OtherInciList>` | most functions of `FinVector<edb::OtherInciList>` are here |  | no base |
| `0x1028dcd78` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherUnsharedList` | most functions of `edb::OtherUnsharedList` are here |  | multiple or virtual bases (2): `FinVector<edb::OtherInciList>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028dcdb0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherPartialSharedPair` | used by code in this file only | 4 functions (`edb::OtherPartialSharedPair::~OtherPartialSharedPair`, `std::__1::vector<edb::OtherPartialSharedPair, std::__1::allocator<edb::OtherPartialSharedPair>>::__append`, …) | 1 group, 6 slots; see Classes |
| `0x1028dcdf0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherPartialSharedPair` | most functions of `edb::OtherPartialSharedPair` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028dce08` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::OtherPartialSharedPair>` | most functions of `FinVector<edb::OtherPartialSharedPair>` are here |  | no base |
| `0x1028dce18` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherPartialSharedList` | most functions of `edb::OtherPartialSharedList` are here |  | multiple or virtual bases (2): `FinVector<edb::OtherPartialSharedPair>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028dce50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherTagRecord` | most functions of `edb::OtherTagRecord` are here |  | single base: `edb::eDatabaseObject` (public) |
| `0x1028dce68` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edb::OtherTagList` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 388) | 2 functions (`edb::eDocRec::eDocRec`, `edb::eDocRec::eDocRec`) | 2 groups, 14 slots; see Classes |
| `0x1028dcef8` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edb::OtherTagList` | most functions of `edb::OtherTagList` are here |  | multiple or virtual bases (2): `FinVector<edb::OtherTagRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32) |
| `0x1028dcf30` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::MeasureInfo>` | used by code in this file only | 5 functions (`edb::OtherTagRecord::AllocMgr`, `edb::MeasSpecListMgr::~MeasSpecListMgr`, …) | 1 group, 3 slots; see Classes |
| `0x1028dcf58` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<edb::MeasureInfo>` | most functions of `FinVector<edb::MeasureInfo>` are here |  | no base |
| `0x1028dcf68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MeasSpecPartData>` | used by code in this file only | 17 functions (`FinVector<edb::MeasureInfo>::operator[]`, `FinVector<edb::MeasureInfo>::InsertItem`, …) | 1 group, 3 slots; see Classes |
| `0x1028dcf90` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MeasSpecPartData>` | most functions of `FinVector<MeasSpecPartData>` are here |  | no base |
| `0x1028dcfa0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::OtherInciList>` | used by code in this file only | 15 functions (`edb::OtherCmperMapUnsharedMgr::SaveOther`, `FinVector<edb::OtherInciList>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dcfc8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<edb::OtherPartialSharedPair>` | used by code in this file only | 21 functions (`edb::OtherCmperMapPartialSharedMgr::SaveOther`, `FinVector<edb::OtherPartialSharedPair>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dcff0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<OTHERBLOCK>` | virtual functions of `FinVector<OTHERBLOCK>` are in this file | 7 functions (`edb::OtherCmperMapSharedMgr::CopyOthersAll`, `FinVector<OTHERBLOCK>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028dd018` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<OTHERBLOCK>` | most functions of `FinVector<OTHERBLOCK>` are here |  | no base |
| `0x102955050` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<edb::MeasureInfo>::operator[](int) const::dummy` | static in `FinVector<edb::MeasureInfo>::operator[](int) const` | 1 function (`FinVector<edb::MeasureInfo>::operator[]`): write 32 at +0x0; write 2 at +0x10; write 16 at +0x20; write 16 at +0x30; write 2 at +0x40 |  |
| `0x102955098` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<edb::MeasureInfo>::operator[](int) const::dummy` | static in `FinVector<edb::MeasureInfo>::operator[](int) const` | 1 function (`FinVector<edb::MeasureInfo>::operator[]`) |  |
| `0x1029550a0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<MeasSpecPartData>::operator[](int) const::dummy` | static in `FinVector<MeasSpecPartData>::operator[](int) const` | 1 function (`FinVector<MeasSpecPartData>::operator[]`): write 8 at +0x0 |  |
| `0x1029550a8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MeasSpecPartData>::operator[](int) const::dummy` | static in `FinVector<MeasSpecPartData>::operator[](int) const` | 1 function (`FinVector<MeasSpecPartData>::operator[]`) |  |
| `0x1029550b0` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinVector<MeasSpecPartData>::operator[](int)::dummy` | static in `FinVector<MeasSpecPartData>::operator[](int)` | 1 function (`FinVector<MeasSpecPartData>::operator[]`): write 8 at +0x0 |  |
| `0x1029550b8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<MeasSpecPartData>::operator[](int)::dummy` | static in `FinVector<MeasSpecPartData>::operator[](int)` | 1 function (`FinVector<MeasSpecPartData>::operator[]`) |  |
| `0x1029ea810` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)::lastTag` | static in `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)` | 1 function (`edb::OtherRecPre2007::ConvertOtherWordOrder`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ea812` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)::lastCmper` | static in `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)` | 1 function (`edb::OtherRecPre2007::ConvertOtherWordOrder`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ea814` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)::lastInci` | static in `edb::OtherRecPre2007::ConvertOtherWordOrder(FinVersion const&, FinVersion const&, short)` | 1 function (`edb::OtherRecPre2007::ConvertOtherWordOrder`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029ea818` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MarkupMaps.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029ea828` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineNone` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea848` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineNormal` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea868` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineDouble` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea888` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineDash` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea8a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineSolid` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea8c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineFinal` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea8e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlinePartial` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea908` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineForwardRep` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea928` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineBackRep` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea948` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineCustom` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea968` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::BarlineDefault` | used only by code in this file | 3 functions (`BarlineStyleMarkup::CreateMarkupMap`, `BarlineStyleMarkup::GetMarkupTextFromBarlineStyle`, …) | zero-filled |
| `0x1029ea988` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PosModeManual` | used only by code in this file | 3 functions (`PosModeMarkup::CreateMarkupMap`, `PosModeMarkup::GetMarkupTextFromPosMode`, …) | zero-filled |
| `0x1029ea9a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PosModeTimesig` | used only by code in this file | 3 functions (`PosModeMarkup::CreateMarkupMap`, `PosModeMarkup::GetMarkupTextFromPosMode`, …) | zero-filled |
| `0x1029ea9c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PosModeBeatChart` | used only by code in this file | 3 functions (`PosModeMarkup::CreateMarkupMap`, `PosModeMarkup::GetMarkupTextFromPosMode`, …) | zero-filled |
| `0x1029ea9e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PosModeTimesigPlusPos` | used only by code in this file | 3 functions (`PosModeMarkup::CreateMarkupMap`, `PosModeMarkup::GetMarkupTextFromPosMode`, …) | zero-filled |
| `0x1029eaa08` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PosModeDefault` | used only by code in this file | 3 functions (`PosModeMarkup::CreateMarkupMap`, `PosModeMarkup::GetMarkupTextFromPosMode`, …) | zero-filled |
| `0x1029eaa28` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PosModeBeatChartPlusPos` | used only by code in this file | 3 functions (`PosModeMarkup::CreateMarkupMap`, `PosModeMarkup::GetMarkupTextFromPosMode`, …) | zero-filled |
| `0x1029eaa48` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::LeftValue` | used only by code in this file | 5 functions (`JustifyMarkup::CreateMarkupMap`, `JustifyMarkup::GetMarkupTextFromJustify`, …) | zero-filled |
| `0x1029eaa68` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RightValue` | used only by code in this file | 5 functions (`JustifyMarkup::CreateMarkupMap`, `JustifyMarkup::GetMarkupTextFromJustify`, …) | zero-filled |
| `0x1029eaa88` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::CenterValue` | used only by code in this file | 7 functions (`JustifyMarkup::CreateMarkupMap`, `JustifyMarkup::GetMarkupTextFromJustify`, …) | zero-filled |
| `0x1029eaaa8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::JustifyFull` | used only by code in this file | 3 functions (`JustifyMarkup::CreateMarkupMap`, `JustifyMarkup::GetMarkupTextFromJustify`, …) | zero-filled |
| `0x1029eaac8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::JustifyForcedFull` | used only by code in this file | 3 functions (`JustifyMarkup::CreateMarkupMap`, `JustifyMarkup::GetMarkupTextFromJustify`, …) | zero-filled |
| `0x1029eaae8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VrtAlignTop` | used only by code in this file | 3 functions (`VrtAlignMarkup::CreateMarkupMap`, `VrtAlignMarkup::GetMarkupTextFromVrtAlign`, …) | zero-filled |
| `0x1029eab08` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VrtAlignBottom` | used only by code in this file | 3 functions (`VrtAlignMarkup::CreateMarkupMap`, `VrtAlignMarkup::GetMarkupTextFromVrtAlign`, …) | zero-filled |
| `0x1029eab28` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeNone` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eab48` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeTime` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eab68` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeAmplitude` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eab88` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeTranspose` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eaba8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeDump` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eabc8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeChannel` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eabe8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeRekey` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eac08` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeStartTemp` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eac28` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeStopTemp` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eac48` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeTempo` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eac68` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMeasMark` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eac88` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeBeatMark` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eaca8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeLyricMark` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eacc8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeSwing` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eace8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeSMSMarker` | used only by code in this file | 2 functions (`PPTypeMarkup::CreateMarkupMap`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x1029ead08` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeHPOn` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029ead28` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeHPOff` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029ead48` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeInternalMarker` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029ead68` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypePercMIDIMap` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029ead88` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIKeyOn` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eada8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIKeyOff` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eadc8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIAfterTouch` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eade8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDICont` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eae08` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIPatchChange` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eae28` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIPressure` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eae48` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIPitchWheel` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eae68` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDISysEx` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eae88` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::PPTypeMIDIMetaEvent` | used only by code in this file | 3 functions (`PPTypeMarkup::CreateMarkupMap`, `PPTypeMarkup::GetMarkupTextFromPPType`, …) | zero-filled |
| `0x1029eaea8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignLeft` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaec8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignStartTime` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaee8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignAfterClef` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaf08` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignManual` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaf28` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignCenterBarlines` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaf48` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignCenterMusic` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaf68` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignRight` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eaf88` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignStartMusic` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eafa8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignAfterClef2` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eafc8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignLeftAllNotes` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eafe8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignStem` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eb008` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignCenterPrimaryNote` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eb028` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignCenterAllNotes` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eb048` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignLeftPrimaryNote` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eb068` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignRightPrimaryNote` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eb088` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzMeasExprAlignUnknown` | used only by code in this file | 3 functions (`HorzMeasExprAlignMarkup::CreateMarkupMap`, `HorzMeasExprAlignMarkup::GetMarkupTextFromHorzMeasExprAlign`, …) | zero-filled |
| `0x1029eb0a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzExprAlignLeft` | used only by code in this file | 3 functions (`HorzExprAlignMarkup::CreateMarkupMap`, `HorzExprAlignMarkup::GetMarkupTextFromHorzExprAlign`, …) | zero-filled |
| `0x1029eb0c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzExprAlignCenter` | used only by code in this file | 3 functions (`HorzExprAlignMarkup::CreateMarkupMap`, `HorzExprAlignMarkup::GetMarkupTextFromHorzExprAlign`, …) | zero-filled |
| `0x1029eb0e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::HorzExprAlignRight` | used only by code in this file | 3 functions (`HorzExprAlignMarkup::CreateMarkupMap`, `HorzExprAlignMarkup::GetMarkupTextFromHorzExprAlign`, …) | zero-filled |
| `0x1029eb108` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignAboveStaff` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb128` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignBelowStaff` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb148` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignManual` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb168` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignRefLine` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb188` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignTopNote` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb1a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignBottomNote` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb1c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignAboveEnt` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb1e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignBelowEnt` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb208` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignAboveStaffOrEnt` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb228` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignBelowStaffOrEnt` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb248` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::VertMeasExprAlignUnknown` | used only by code in this file | 3 functions (`VertMeasExprAlignMarkup::CreateMarkupMap`, `VertMeasExprAlignMarkup::GetMarkupTextFromVertMeasExprAlign`, …) | zero-filled |
| `0x1029eb268` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptActionJumpAuto` | used only by code in this file | 3 functions (`RptActionMarkup::CreateMarkupMap`, `RptActionMarkup::GetMarkupTextFromRptAction`, …) | zero-filled |
| `0x1029eb288` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptActionJumpAbsolute` | used only by code in this file | 3 functions (`RptActionMarkup::CreateMarkupMap`, `RptActionMarkup::GetMarkupTextFromRptAction`, …) | zero-filled |
| `0x1029eb2a8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptActionJumpRelative` | used only by code in this file | 3 functions (`RptActionMarkup::CreateMarkupMap`, `RptActionMarkup::GetMarkupTextFromRptAction`, …) | zero-filled |
| `0x1029eb2c8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptActionJumpToMark` | used only by code in this file | 3 functions (`RptActionMarkup::CreateMarkupMap`, `RptActionMarkup::GetMarkupTextFromRptAction`, …) | zero-filled |
| `0x1029eb2e8` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptActionStop` | used only by code in this file | 3 functions (`RptActionMarkup::CreateMarkupMap`, `RptActionMarkup::GetMarkupTextFromRptAction`, …) | zero-filled |
| `0x1029eb308` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptActionNoJump` | used only by code in this file | 3 functions (`RptActionMarkup::CreateMarkupMap`, `RptActionMarkup::GetMarkupTextFromRptAction`, …) | zero-filled |
| `0x1029eb328` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptTriggerAlways` | used only by code in this file | 3 functions (`RptTriggerMarkup::CreateMarkupMap`, `RptTriggerMarkup::GetMarkupTextFromRptTrigger`, …) | zero-filled |
| `0x1029eb348` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptTriggerOnPass` | used only by code in this file | 3 functions (`RptTriggerMarkup::CreateMarkupMap`, `RptTriggerMarkup::GetMarkupTextFromRptTrigger`, …) | zero-filled |
| `0x1029eb368` | ≤ 32 | `__DATA,__bss` | function-local static | file-local | `(anonymous namespace)::RptTriggerUntilPass` | used only by code in this file | 3 functions (`RptTriggerMarkup::CreateMarkupMap`, `RptTriggerMarkup::GetMarkupTextFromRptTrigger`, …) | zero-filled |
| `0x102bbdf80` | ≤ 24 | `__DATA,__common` | static member | hidden | `BarlineStyleMarkup::m_markupMap` | used by code in this file only | 2 functions (`BarlineStyleMarkup::GetBarlineStyleFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbdf98` | ≤ 48 | `__DATA,__common` | static member | hidden | `BarlineStyleMarkup::m_markupEnumReader` | most functions of `BarlineStyleMarkup` are here | 3 functions (`BarlineStyleMarkup::GetBarlineStyleFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbdfc8` | ≤ 24 | `__DATA,__common` | static member | hidden | `JustifyMarkup::m_markupMap` | used by code in this file only | 2 functions (`JustifyMarkup::GetJustifyFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbdfe0` | ≤ 48 | `__DATA,__common` | static member | hidden | `JustifyMarkup::m_markupEnumReader` | most functions of `JustifyMarkup` are here | 3 functions (`JustifyMarkup::GetJustifyFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe010` | ≤ 24 | `__DATA,__common` | static member | hidden | `HrzAlignMarkup::m_markupMap` | used by code in this file only | 2 functions (`HrzAlignMarkup::GetHrzAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe028` | ≤ 48 | `__DATA,__common` | static member | hidden | `HrzAlignMarkup::m_markupEnumReader` | most functions of `HrzAlignMarkup` are here | 3 functions (`HrzAlignMarkup::GetHrzAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe058` | ≤ 24 | `__DATA,__common` | static member | hidden | `VrtAlignMarkup::m_markupMap` | used by code in this file only | 2 functions (`VrtAlignMarkup::GetVrtAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe070` | ≤ 48 | `__DATA,__common` | static member | hidden | `VrtAlignMarkup::m_markupEnumReader` | most functions of `VrtAlignMarkup` are here | 3 functions (`VrtAlignMarkup::GetVrtAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe0a0` | ≤ 24 | `__DATA,__common` | static member | hidden | `PosModeMarkup::m_markupMap` | used by code in this file only | 2 functions (`PosModeMarkup::GetPosModeFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe0b8` | ≤ 48 | `__DATA,__common` | static member | hidden | `PosModeMarkup::m_markupEnumReader` | most functions of `PosModeMarkup` are here | 3 functions (`PosModeMarkup::GetPosModeFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe0e8` | ≤ 24 | `__DATA,__common` | static member | hidden | `PPTypeMarkup::m_markupMap` | used by code in this file only | 2 functions (`PPTypeMarkup::GetPPTypeFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe100` | ≤ 48 | `__DATA,__common` | static member | hidden | `PPTypeMarkup::m_markupEnumReader` | most functions of `PPTypeMarkup` are here | 3 functions (`PPTypeMarkup::GetPPTypeFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe130` | ≤ 24 | `__DATA,__common` | static member | hidden | `HorzMeasExprAlignMarkup::m_markupMap` | used by code in this file only | 2 functions (`HorzMeasExprAlignMarkup::GetHorzMeasExprAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe148` | ≤ 48 | `__DATA,__common` | static member | hidden | `HorzMeasExprAlignMarkup::m_markupEnumReader` | most functions of `HorzMeasExprAlignMarkup` are here | 3 functions (`HorzMeasExprAlignMarkup::GetHorzMeasExprAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe178` | ≤ 24 | `__DATA,__common` | static member | hidden | `HorzExprAlignMarkup::m_markupMap` | used by code in this file only | 2 functions (`HorzExprAlignMarkup::GetHorzExprAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe190` | ≤ 48 | `__DATA,__common` | static member | hidden | `HorzExprAlignMarkup::m_markupEnumReader` | most functions of `HorzExprAlignMarkup` are here | 3 functions (`HorzExprAlignMarkup::GetHorzExprAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe1c0` | ≤ 24 | `__DATA,__common` | static member | hidden | `VertMeasExprAlignMarkup::m_markupMap` | used by code in this file only | 2 functions (`VertMeasExprAlignMarkup::GetVertMeasExprAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe1d8` | ≤ 48 | `__DATA,__common` | static member | hidden | `VertMeasExprAlignMarkup::m_markupEnumReader` | most functions of `VertMeasExprAlignMarkup` are here | 3 functions (`VertMeasExprAlignMarkup::GetVertMeasExprAlignFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe208` | ≤ 24 | `__DATA,__common` | static member | hidden | `RptActionMarkup::m_markupMap` | used by code in this file only | 2 functions (`RptActionMarkup::GetRptActionFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe220` | ≤ 48 | `__DATA,__common` | static member | hidden | `RptActionMarkup::m_markupEnumReader` | most functions of `RptActionMarkup` are here | 3 functions (`RptActionMarkup::GetRptActionFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |
| `0x102bbe250` | ≤ 24 | `__DATA,__common` | static member | hidden | `RptTriggerMarkup::m_markupMap` | used by code in this file only | 2 functions (`RptTriggerMarkup::GetRptTriggerFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`) | zero-filled |
| `0x102bbe268` | ≤ 48 | `__DATA,__common` | static member | hidden | `RptTriggerMarkup::m_markupEnumReader` | most functions of `RptTriggerMarkup` are here | 3 functions (`RptTriggerMarkup::GetRptTriggerFromMarkupText`, `__GLOBAL__sub_I_MarkupMaps.cpp`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `edb::OtherTagRecord`

Vtable `0x1028dc488`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::OtherTagRecord::~OtherTagRecord()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `edb::OtherTagRecord::~OtherTagRecord()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `edb::OtherTagRecord::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::DetailTagRecord::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::DetailTagRecord::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::DetailTagRecord::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::OtherTagRecord::GetOtherRecMgrName() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::OtherTagRecord::GetOtherRecMgrID() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 8 | function `edb::OtherTagRecord::GetDataPtr(unsigned short, short) const` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherCmperMapSharedMgr`

Vtable `0x1028dc5d0`, 408 bytes, 1 group(s), 49 slot(s). Typeinfo: multiple or virtual bases (2): `std::__1::map<unsigned short, edb::OtherInciList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherInciList>>>` (public, offset 40), `edb::OtherRecClassicMgr` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `edb::OtherCmperMapSharedMgr::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::OtherCmperMapSharedMgr::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherCmperMapSharedMgr::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherCmperMapSharedMgr::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::OtherCmperMapSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 8 | function `edb::OtherCmperMapSharedMgr::NextOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 9 | function `edb::OtherCmperMapSharedMgr::PrevOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 10 | function `edb::OtherCmperMapSharedMgr::NextOtherKey(edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 11 | function `edb::OtherCmperMapSharedMgr::LoadOtherRec(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 12 | function `edb::OtherCmperMapSharedMgr::HasData() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 13 | function `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 14 | function `edb::OtherCmperMapSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 15 | function `edb::OtherCmperMapSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 16 | function `edb::OtherCmperMapSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 17 | function `edb::OtherCmperMapSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 18 | function `edb::OtherCmperMapSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 19 | function `edb::OtherCmperMapSharedMgr::GetDataPtr(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 20 | function `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 21 | function `edb::OtherCmperMapSharedMgr::GetOtherRecMgrName() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 22 | function `edb::OtherCmperMapSharedMgr::GetOtherRecMgrID() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 23 | function `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 24 | function `edb::OtherCmperMapPartialSharedMgr::GetSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 25 | function `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 26 | function `edb::OtherCmperMapSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 27 | function `edb::OtherCmperMapSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 28 | function `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 29 | function `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 30 | function `edb::OtherCmperMapSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 31 | function `edb::OtherCmperMapSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 32 | function `edb::OtherCmperMapSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 33 | function `edb::OtherCmperMapSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 34 | function `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 35 | function `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 36 | function `edb::OtherCmperMapSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 37 | function `edb::OtherCmperMapSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 38 | function `edb::OtherCmperMapSharedMgr::ExistOther(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 39 | function `edb::OtherCmperMapSharedMgr::CountOtherIncis(unsigned short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 40 | function `edb::OtherCmperMapSharedMgr::CountOtherCmpers(unsigned short, bool) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 41 | function `edb::OtherCmperMapSharedMgr::GetMaxCmper(unsigned short&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 42 | function `edb::OtherCmperMapSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 43 | function `edb::OtherCmperMapSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 44 | function `edb::OtherCmperMapSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 45 | function `edb::OtherCmperMapSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 46 | function `edb::OtherCmperMapSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 47 | function `edb::OtherCmperMapSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 48 | function `edb::OtherCmperMapSharedMgr::operator=(edb::OtherCmperMapSharedMgr const&)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherCmperMapUnsharedMgr`

Vtable `0x1028dc768`, 408 bytes, 1 group(s), 49 slot(s). Typeinfo: multiple or virtual bases (2): `std::__1::map<unsigned short, edb::OtherUnsharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherUnsharedList>>>` (public, offset 40), `edb::OtherRecClassicMgr` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::OtherCmperMapUnsharedMgr::~OtherCmperMapUnsharedMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `edb::OtherCmperMapUnsharedMgr::~OtherCmperMapUnsharedMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `edb::OtherCmperMapUnsharedMgr::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::OtherCmperMapUnsharedMgr::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherCmperMapUnsharedMgr::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherCmperMapUnsharedMgr::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::OtherCmperMapUnsharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 8 | function `edb::OtherCmperMapUnsharedMgr::NextOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 9 | function `edb::OtherCmperMapUnsharedMgr::PrevOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 10 | function `edb::OtherCmperMapUnsharedMgr::NextOtherKey(edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 11 | function `edb::OtherCmperMapUnsharedMgr::LoadOtherRec(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 12 | function `edb::OtherCmperMapUnsharedMgr::HasData() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 13 | function `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 14 | function `edb::OtherCmperMapUnsharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 15 | function `edb::OtherCmperMapUnsharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 16 | function `edb::OtherCmperMapUnsharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 17 | function `edb::OtherCmperMapUnsharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 18 | function `edb::OtherCmperMapUnsharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 19 | function `edb::OtherCmperMapUnsharedMgr::GetDataPtr(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 20 | function `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 21 | function `edb::OtherCmperMapUnsharedMgr::GetOtherRecMgrName() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 22 | function `edb::OtherCmperMapUnsharedMgr::GetOtherRecMgrID() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 23 | function `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 24 | function `edb::OtherCmperMapPartialSharedMgr::GetSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 25 | function `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 26 | function `edb::OtherCmperMapUnsharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 27 | function `edb::OtherCmperMapUnsharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 28 | function `edb::OtherCmperMapUnsharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 29 | function `edb::OtherCmperMapUnsharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 30 | function `edb::OtherCmperMapUnsharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 31 | function `edb::OtherCmperMapUnsharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 32 | function `edb::OtherCmperMapUnsharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 33 | function `edb::OtherCmperMapUnsharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 34 | function `edb::OtherCmperMapUnsharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 35 | function `edb::OtherCmperMapUnsharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 36 | function `edb::OtherCmperMapUnsharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 37 | function `edb::OtherCmperMapUnsharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 38 | function `edb::OtherCmperMapUnsharedMgr::ExistOther(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 39 | function `edb::OtherCmperMapUnsharedMgr::CountOtherIncis(unsigned short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 40 | function `edb::OtherCmperMapUnsharedMgr::CountOtherCmpers(unsigned short, bool) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 41 | function `edb::OtherCmperMapUnsharedMgr::GetMaxCmper(unsigned short&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 42 | function `edb::OtherCmperMapUnsharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 43 | function `edb::OtherCmperMapUnsharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 44 | function `edb::OtherCmperMapUnsharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 45 | function `edb::OtherCmperMapUnsharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 46 | function `edb::OtherCmperMapUnsharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 47 | function `edb::OtherCmperMapUnsharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 48 | function `edb::OtherCmperMapUnsharedMgr::operator=(edb::OtherCmperMapUnsharedMgr const&)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherCmperMapPartialSharedMgr`

Vtable `0x1028dc900`, 408 bytes, 1 group(s), 49 slot(s). Typeinfo: multiple or virtual bases (2): `std::__1::map<unsigned short, edb::OtherPartialSharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherPartialSharedList>>>` (public, offset 40), `edb::OtherRecClassicMgr` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `edb::OtherCmperMapPartialSharedMgr::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::OtherCmperMapPartialSharedMgr::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherCmperMapPartialSharedMgr::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherCmperMapPartialSharedMgr::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::OtherCmperMapPartialSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 8 | function `edb::OtherCmperMapPartialSharedMgr::NextOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 9 | function `edb::OtherCmperMapPartialSharedMgr::PrevOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 10 | function `edb::OtherCmperMapPartialSharedMgr::NextOtherKey(edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 11 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherRec(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 12 | function `edb::OtherCmperMapPartialSharedMgr::HasData() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 13 | function `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 14 | function `edb::OtherCmperMapPartialSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 15 | function `edb::OtherCmperMapPartialSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 16 | function `edb::OtherCmperMapPartialSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 17 | function `edb::OtherCmperMapPartialSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 18 | function `edb::OtherCmperMapPartialSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 19 | function `edb::OtherCmperMapPartialSharedMgr::GetDataPtr(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 20 | function `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 21 | function `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrName() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 22 | function `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrID() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 23 | function `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 24 | function `edb::OtherCmperMapPartialSharedMgr::GetSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 25 | function `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 26 | function `edb::OtherCmperMapPartialSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 27 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 28 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 29 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 30 | function `edb::OtherCmperMapPartialSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 31 | function `edb::OtherCmperMapPartialSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 32 | function `edb::OtherCmperMapPartialSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 33 | function `edb::OtherCmperMapPartialSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 34 | function `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 35 | function `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 36 | function `edb::OtherCmperMapPartialSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 37 | function `edb::OtherCmperMapPartialSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 38 | function `edb::OtherCmperMapPartialSharedMgr::ExistOther(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 39 | function `edb::OtherCmperMapPartialSharedMgr::CountOtherIncis(unsigned short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 40 | function `edb::OtherCmperMapPartialSharedMgr::CountOtherCmpers(unsigned short, bool) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 41 | function `edb::OtherCmperMapPartialSharedMgr::GetMaxCmper(unsigned short&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 42 | function `edb::OtherCmperMapPartialSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 43 | function `edb::OtherCmperMapPartialSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 44 | function `edb::OtherCmperMapPartialSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 45 | function `edb::OtherCmperMapPartialSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 46 | function `edb::OtherCmperMapPartialSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 47 | function `edb::OtherCmperMapPartialSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 48 | function `edb::OtherCmperMapPartialSharedMgr::operator=(edb::OtherCmperMapPartialSharedMgr const&)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherUnsharedList`

Vtable `0x1028dca98`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::OtherInciList>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::OtherInciList>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::OtherInciList>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::OtherInciList>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::OtherUnsharedList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherUnsharedList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherUnsharedList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::OtherUnsharedList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::OtherUnsharedList::~OtherUnsharedList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::OtherUnsharedList::~OtherUnsharedList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::OtherUnsharedList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::OtherUnsharedList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::OtherUnsharedList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::OtherUnsharedList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherPartialSharedList`

Vtable `0x1028dcb20`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::OtherPartialSharedPair>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::OtherPartialSharedPair>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::OtherPartialSharedPair>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::OtherPartialSharedPair>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::OtherPartialSharedList::GetDataPtr(short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherPartialSharedList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherPartialSharedList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::OtherPartialSharedList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::OtherPartialSharedList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::OtherPartialSharedList::~OtherPartialSharedList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::OtherPartialSharedList::~OtherPartialSharedList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::OtherPartialSharedList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::OtherPartialSharedList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::OtherPartialSharedList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::OtherPartialSharedList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::MeasSpecListMgr`

Vtable `0x1028dcbb0`, 224 bytes, 1 group(s), 26 slot(s). Typeinfo: single base: `edb::OtherRecMgr` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::MeasSpecListMgr::~MeasSpecListMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `edb::MeasSpecListMgr::~MeasSpecListMgr()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `edb::MeasSpecListMgr::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::MeasSpecListMgr::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::MeasSpecListMgr::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::MeasSpecListMgr::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::MeasSpecListMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 8 | function `edb::MeasSpecListMgr::NextOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 9 | function `edb::MeasSpecListMgr::PrevOther(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 10 | function `edb::MeasSpecListMgr::NextOtherKey(edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 11 | function `edb::MeasSpecListMgr::LoadOtherRec(edb::OtherRec&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 12 | function `edb::MeasSpecListMgr::HasData() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 13 | function `edb::MeasSpecListMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 14 | function `edb::MeasSpecListMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 15 | function `edb::MeasSpecListMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 16 | function `edb::MeasSpecListMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 17 | function `edb::MeasSpecListMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 18 | function `edb::MeasSpecListMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 19 | function `edb::MeasSpecListMgr::GetDataPtr(unsigned short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 20 | function `edb::MeasSpecListMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 21 | function `edb::MeasSpecListMgr::GetOtherRecMgrName() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 22 | function `edb::MeasSpecListMgr::GetOtherRecMgrID() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 23 | function `edb::MeasSpecListMgr::ExtractOthersToPart(short, short, short, short) const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 24 | function `edb::MeasSpecListMgr::GetSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 25 | function `edb::MeasSpecListMgr::operator=(edb::MeasSpecListMgr const&)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherInciList`

Vtable `0x1028dcca8`, 136 bytes, 2 group(s), 13 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<unsigned char>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<unsigned char>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<char>::SetSize(int)` | [90](090-STYTEXT.CPP.md) |
| 0 (0) | 3 | function `edb::OtherInciList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherInciList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherInciList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::OtherInciList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::DetailInciList::~DetailInciList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::DetailInciList::~DetailInciList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::OtherInciList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::OtherInciList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::OtherInciList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::OtherInciList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherPartialSharedPair`

Vtable `0x1028dcdb0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `edb::eDatabaseObject` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `edb::OtherPartialSharedPair::~OtherPartialSharedPair()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `edb::OtherPartialSharedPair::~OtherPartialSharedPair()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `edb::OtherPartialSharedPair::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 3 | function `edb::OtherPartialSharedPair::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherPartialSharedPair::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherPartialSharedPair::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |

</details>
### `edb::OtherTagList`

Vtable `0x1028dce68`, 144 bytes, 2 group(s), 14 slot(s). Typeinfo: multiple or virtual bases (2): `FinVector<edb::OtherTagRecord>` (public, offset 0), `edb::eDatabaseObject` (public, offset 32).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::OtherTagRecord>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::OtherTagRecord>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::OtherTagRecord>::SetSize(int)` | [388](388-edbDocList.cpp.md) |
| 0 (0) | 3 | function `edb::OtherTagList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 4 | function `edb::OtherTagList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 5 | function `edb::OtherTagList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 6 | function `edb::OtherTagList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 7 | function `edb::OtherTagList::GetOtherRecMgrID(short) const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 0 | function `non-virtual thunk to edb::OtherTagList::~OtherTagList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 1 | function `non-virtual thunk to edb::OtherTagList::~OtherTagList()` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 2 | function `non-virtual thunk to edb::OtherTagList::GetObjectSize() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 3 | function `non-virtual thunk to edb::OtherTagList::GetObjectCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 4 | function `non-virtual thunk to edb::OtherTagList::GetRecordCount() const` | [147](147-MarkupMaps.cpp.md) |
| 1 (32) | 5 | function `non-virtual thunk to edb::OtherTagList::GetObjectSlack() const` | [147](147-MarkupMaps.cpp.md) |

</details>
### `FinVector<edb::MeasureInfo>`

Vtable `0x1028dcf30`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::MeasureInfo>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::MeasureInfo>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::MeasureInfo>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `FinVector<MeasSpecPartData>`

Vtable `0x1028dcf68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MeasSpecPartData>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<MeasSpecPartData>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<MeasSpecPartData>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `FinVector<edb::OtherInciList>`

Vtable `0x1028dcfa0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::OtherInciList>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::OtherInciList>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::OtherInciList>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `FinVector<edb::OtherPartialSharedPair>`

Vtable `0x1028dcfc8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<edb::OtherPartialSharedPair>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<edb::OtherPartialSharedPair>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<edb::OtherPartialSharedPair>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |

</details>
### `FinVector<OTHERBLOCK>`

Vtable `0x1028dcff0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<OTHERBLOCK>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 1 | function `FinVector<OTHERBLOCK>::~FinVector()` | [147](147-MarkupMaps.cpp.md) |
| 0 (0) | 2 | function `FinVector<OTHERBLOCK>::SetSize(int)` | [147](147-MarkupMaps.cpp.md) |

</details>
