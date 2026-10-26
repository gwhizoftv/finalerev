# `edb::OtherCmperMapSharedMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 41, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dc5d0`, 49 slots in its first group | decoded vtable |
| Base classes | `std::__1::map<unsigned short, edb::OtherInciList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherInciList>>>` (public, offset 40); `edb::OtherRecClassicMgr` (public, offset 0) | typeinfo |
| Functions | 43 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (43) |
| Declared in the header | 40 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `edb::OtherCmperMapSharedMgr::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 3 | function `edb::OtherCmperMapSharedMgr::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::OtherCmperMapSharedMgr::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::OtherCmperMapSharedMgr::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::OtherCmperMapSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 8 | function `edb::OtherCmperMapSharedMgr::NextOther(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 9 | function `edb::OtherCmperMapSharedMgr::PrevOther(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 10 | function `edb::OtherCmperMapSharedMgr::NextOtherKey(edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 11 | function `edb::OtherCmperMapSharedMgr::LoadOtherRec(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 12 | function `edb::OtherCmperMapSharedMgr::HasData() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 13 | function `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 14 | function `edb::OtherCmperMapSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 15 | function `edb::OtherCmperMapSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 16 | function `edb::OtherCmperMapSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 17 | function `edb::OtherCmperMapSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 18 | function `edb::OtherCmperMapSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 19 | function `edb::OtherCmperMapSharedMgr::GetDataPtr(unsigned short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 20 | function `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 21 | function `edb::OtherCmperMapSharedMgr::GetOtherRecMgrName() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 22 | function `edb::OtherCmperMapSharedMgr::GetOtherRecMgrID() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 23 | function `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 24 | function `edb::OtherCmperMapPartialSharedMgr::GetSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 25 | function `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 26 | function `edb::OtherCmperMapSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 27 | function `edb::OtherCmperMapSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 28 | function `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 29 | function `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 30 | function `edb::OtherCmperMapSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 31 | function `edb::OtherCmperMapSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 32 | function `edb::OtherCmperMapSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 33 | function `edb::OtherCmperMapSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 34 | function `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 35 | function `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 36 | function `edb::OtherCmperMapSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 37 | function `edb::OtherCmperMapSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 38 | function `edb::OtherCmperMapSharedMgr::ExistOther(unsigned short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 39 | function `edb::OtherCmperMapSharedMgr::CountOtherIncis(unsigned short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 40 | function `edb::OtherCmperMapSharedMgr::CountOtherCmpers(unsigned short, bool) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 41 | function `edb::OtherCmperMapSharedMgr::GetMaxCmper(unsigned short&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 42 | function `edb::OtherCmperMapSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 43 | function `edb::OtherCmperMapSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 44 | function `edb::OtherCmperMapSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 45 | function `edb::OtherCmperMapSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 46 | function `edb::OtherCmperMapSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 47 | function `edb::OtherCmperMapSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 48 | function `edb::OtherCmperMapSharedMgr::operator=(edb::OtherCmperMapSharedMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100281234` | `edb::OtherCmperMapSharedMgr::operator=(edb::OtherCmperMapSharedMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028129c` | `edb::OtherCmperMapSharedMgr::GetOtherRecMgrName() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002812b0` | `edb::OtherCmperMapSharedMgr::GetOtherRecMgrID() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002812b8` | `edb::OtherCmperMapSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002813bc` | `edb::OtherCmperMapSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281514` | `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281660` | `edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002816f8` | `edb::OtherCmperMapSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281b44` | `edb::OtherCmperMapSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281da0` | `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281dd4` | `edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100281e10` | `edb::OtherCmperMapSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002823d4` | `edb::OtherCmperMapSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002826a4` | `edb::OtherCmperMapSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282958` | `edb::OtherCmperMapSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282c50` | `edb::OtherCmperMapSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282c6c` | `edb::OtherCmperMapSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282c88` | `edb::OtherCmperMapSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282c98` | `edb::OtherCmperMapSharedMgr::ExistOther(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282cf8` | `edb::OtherCmperMapSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100282e5c` | `edb::OtherCmperMapSharedMgr::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283100` | `edb::OtherCmperMapSharedMgr::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283258` | `edb::OtherCmperMapSharedMgr::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002833f0` | `edb::OtherCmperMapSharedMgr::LoadOtherRec(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283470` | `edb::OtherCmperMapSharedMgr::HasData() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283480` | `edb::OtherCmperMapSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002835c8` | `edb::OtherCmperMapSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283798` | `edb::OtherCmperMapSharedMgr::CountOtherCmpers(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002838e4` | `edb::OtherCmperMapSharedMgr::GetMaxCmper(unsigned short&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283950` | `edb::OtherCmperMapSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283a24` | `edb::OtherCmperMapSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283bc8` | `edb::OtherCmperMapSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283ef0` | `edb::OtherCmperMapSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100283f84` | `edb::OtherCmperMapSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002841e4` | `edb::OtherCmperMapSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284298` | `edb::OtherCmperMapSharedMgr::CountOtherIncis(unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284304` | `edb::OtherCmperMapSharedMgr::GetDataPtr(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028436c` | `edb::OtherCmperMapSharedMgr::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284400` | `edb::OtherCmperMapSharedMgr::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100284494` | `edb::OtherCmperMapSharedMgr::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028455c` | `edb::OtherCmperMapSharedMgr::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f394` | `edb::OtherCmperMapSharedMgr::~OtherCmperMapSharedMgr()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f3ec` | `edb::OtherCmperMapSharedMgr::GetSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherCmperMapSharedMgr.h`.

<!-- header: edb/OtherCmperMapSharedMgr.h -->
```cpp
// Draft header for `edb::OtherCmperMapSharedMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherCmperMapSharedMgr {
public:
    // Bases from typeinfo, not written here: std::__1::map<unsigned short, edb::OtherInciList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherInciList>>> (public, offset 40); edb::OtherRecClassicMgr (public, offset 0).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherCmperMapSharedMgr();  // slot 0
    virtual unknown_return_t GetObjectSize() const;  // slot 2
    virtual unknown_return_t GetObjectCount() const;  // slot 3
    virtual unknown_return_t GetRecordCount() const;  // slot 4
    virtual unknown_return_t GetObjectSlack() const;  // slot 5
    virtual unknown_return_t vslot_6();  // slot 6: code shared with `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)`
    virtual unknown_return_t NextOtherPre2007(edb::OtherRecPre2007& a1, short a2) const;  // slot 7
    virtual unknown_return_t NextOther(edb::OtherRec& a1) const;  // slot 8
    virtual unknown_return_t PrevOther(edb::OtherRec& a1) const;  // slot 9
    virtual unknown_return_t NextOtherKey(edb::eOtherKey& a1) const;  // slot 10
    virtual unknown_return_t LoadOtherRec(edb::OtherRec& a1) const;  // slot 11
    virtual unknown_return_t HasData() const;  // slot 12
    virtual unknown_return_t vslot_13();  // slot 13: code shared with `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const`
    virtual unknown_return_t SweepOthers(unsigned short a1, short a2, edb::eOtherKey& a3) const;  // slot 14
    virtual unknown_return_t SweepOthersBack(unsigned short a1, short a2, edb::eOtherKey& a3) const;  // slot 15
    virtual unknown_return_t UndoSystem_CreateOther(edb::eOtherKey const& a1, bool a2, edb::UndoBuffer const& a3);  // slot 16
    virtual unknown_return_t UndoSystem_SaveOther(edb::eOtherKey const& a1, bool a2, edb::UndoBuffer const& a3);  // slot 17
    virtual unknown_return_t UndoSystem_DeleteOther(edb::eOtherKey const& a1, bool a2);  // slot 18
    virtual unknown_return_t GetDataPtr(unsigned short a1, short a2, short a3) const;  // slot 19
    virtual unknown_return_t vslot_20();  // slot 20: code shared with `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const`
    virtual unknown_return_t GetOtherRecMgrName() const;  // slot 21
    virtual unknown_return_t GetOtherRecMgrID() const;  // slot 22
    virtual unknown_return_t vslot_23();  // slot 23: code shared with `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const`
    virtual unknown_return_t GetSize() const;  // slot 24
    virtual unknown_return_t vslot_25();  // slot 25: code shared with `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)`
    virtual unknown_return_t LoadOther(unsigned short a1, short a2, short a3, edb::OTHER_RECORD* a4, short* a5) const;  // slot 26
    virtual unknown_return_t LoadOtherMultiple(unsigned short a1, short a2, short a3, short a4, edb::OTHER_RECORD* a5, short* a6) const;  // slot 27
    virtual unknown_return_t vslot_28();  // slot 28: edb::OtherCmperMapSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t LoadOtherList(unsigned short a1, short a2, edb::OtherInciList& a3) const;  // slot 29
    virtual unknown_return_t CreateOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 30
    virtual unknown_return_t CreateOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 31
    virtual unknown_return_t SaveOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 32
    virtual unknown_return_t SaveOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: edb::OtherCmperMapSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t SaveOtherList(edb::eOtherKey const& a1, edb::OtherInciList const& a2, edb::UndoTransactionList* a3);  // slot 35
    virtual unknown_return_t DeleteOther(edb::eOtherKey const& a1, edb::UndoTransactionList* a2);  // slot 36
    virtual unknown_return_t DeleteOtherMultiple(edb::eOtherKey const& a1, short a2, edb::UndoTransactionList* a3);  // slot 37
    virtual unknown_return_t ExistOther(unsigned short a1, short a2, short a3) const;  // slot 38
    virtual unknown_return_t CountOtherIncis(unsigned short a1, short a2) const;  // slot 39
    virtual unknown_return_t CountOtherCmpers(unsigned short a1, bool a2) const;  // slot 40
    virtual unknown_return_t GetMaxCmper(unsigned short& a1) const;  // slot 41
    virtual unknown_return_t vslot_42();  // slot 42: edb::OtherCmperMapSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t GetNewOthersCmper(unsigned short a1, unsigned short a2, bool a3, bool a4) const;  // slot 43
    virtual unknown_return_t CopyOthersAll(short a1, unsigned short a2, unsigned short a3, short a4, edb::UndoTransactionList* a5);  // slot 44
    virtual unknown_return_t MoveOthersAll(short a1, unsigned short a2, unsigned short a3, short a4, edb::UndoTransactionList* a5);  // slot 45
    virtual unknown_return_t CopyOtherInci(short a1, unsigned short a2, short a3, unsigned short a4, short a5, edb::UndoTransactionList* a6);  // slot 46
    virtual unknown_return_t MoveOtherInci(short a1, unsigned short a2, short a3, unsigned short a4, short a5, edb::UndoTransactionList* a6);  // slot 47
    virtual unknown_return_t operator=(edb::OtherCmperMapSharedMgr const& a1);  // slot 48
};
#pragma pack(pop)
}
```
