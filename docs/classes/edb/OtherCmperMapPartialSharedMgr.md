# `edb::OtherCmperMapPartialSharedMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 51, destructor 2, operator 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028dc900`, 49 slots in its first group | decoded vtable |
| Base classes | `std::__1::map<unsigned short, edb::OtherPartialSharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherPartialSharedList>>>` (public, offset 40); `edb::OtherRecClassicMgr` (public, offset 0) | typeinfo |
| Functions | 53 in 1 file range | [147](../../source-files/147-MarkupMaps.cpp.md) (53) |
| Declared in the header | 50 functions; 3 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 1 | function `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 2 | function `edb::OtherCmperMapPartialSharedMgr::GetObjectSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 3 | function `edb::OtherCmperMapPartialSharedMgr::GetObjectCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 4 | function `edb::OtherCmperMapPartialSharedMgr::GetRecordCount() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 5 | function `edb::OtherCmperMapPartialSharedMgr::GetObjectSlack() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 6 | function `edb::DetailRecMgr::operator=(edb::DetailRecMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 7 | function `edb::OtherCmperMapPartialSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 8 | function `edb::OtherCmperMapPartialSharedMgr::NextOther(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 9 | function `edb::OtherCmperMapPartialSharedMgr::PrevOther(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 10 | function `edb::OtherCmperMapPartialSharedMgr::NextOtherKey(edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 11 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherRec(edb::OtherRec&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 12 | function `edb::OtherCmperMapPartialSharedMgr::HasData() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 13 | function `edb::OtherRecClassicMgr::ConvertOtherWordOrder(edb::OtherRec&, FinVersion const&, FinVersion const&, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 14 | function `edb::OtherCmperMapPartialSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 15 | function `edb::OtherCmperMapPartialSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 16 | function `edb::OtherCmperMapPartialSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 17 | function `edb::OtherCmperMapPartialSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 18 | function `edb::OtherCmperMapPartialSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 19 | function `edb::OtherCmperMapPartialSharedMgr::GetDataPtr(unsigned short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 20 | function `edb::OtherRecClassicMgr::finishCmpProc(edb::OtherUndoRecord const&, edb::OtherUndoRecord const&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 21 | function `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrName() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 22 | function `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrID() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 23 | function `edb::OtherRecClassicMgr::ExtractOthersToPart(short, short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 24 | function `edb::OtherCmperMapPartialSharedMgr::GetSize() const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 25 | function `edb::OtherRecClassicMgr::operator=(edb::OtherRecClassicMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 26 | function `edb::OtherCmperMapPartialSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 27 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 28 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 29 | function `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 30 | function `edb::OtherCmperMapPartialSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 31 | function `edb::OtherCmperMapPartialSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 32 | function `edb::OtherCmperMapPartialSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 33 | function `edb::OtherCmperMapPartialSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 34 | function `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 35 | function `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 36 | function `edb::OtherCmperMapPartialSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 37 | function `edb::OtherCmperMapPartialSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 38 | function `edb::OtherCmperMapPartialSharedMgr::ExistOther(unsigned short, short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 39 | function `edb::OtherCmperMapPartialSharedMgr::CountOtherIncis(unsigned short, short) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 40 | function `edb::OtherCmperMapPartialSharedMgr::CountOtherCmpers(unsigned short, bool) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 41 | function `edb::OtherCmperMapPartialSharedMgr::GetMaxCmper(unsigned short&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 42 | function `edb::OtherCmperMapPartialSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 43 | function `edb::OtherCmperMapPartialSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 44 | function `edb::OtherCmperMapPartialSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 45 | function `edb::OtherCmperMapPartialSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 46 | function `edb::OtherCmperMapPartialSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 47 | function `edb::OtherCmperMapPartialSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | [147](../../source-files/147-MarkupMaps.cpp.md) |
| 48 | function `edb::OtherCmperMapPartialSharedMgr::operator=(edb::OtherCmperMapPartialSharedMgr const&)` | [147](../../source-files/147-MarkupMaps.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10028759c` | `edb::OtherCmperMapPartialSharedMgr::operator=(edb::OtherCmperMapPartialSharedMgr const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002875e8` | `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrName() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002875fc` | `edb::OtherCmperMapPartialSharedMgr::GetOtherRecMgrID() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287604` | `edb::OtherCmperMapPartialSharedMgr::LoadOther(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002877a4` | `edb::OtherCmperMapPartialSharedMgr::LoadOtherMask(unsigned short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287888` | `edb::OtherCmperMapPartialSharedMgr::LoadOtherMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287a74` | `edb::OtherCmperMapPartialSharedMgr::LoadOtherMaskMultiple(unsigned short, short, short, short, edb::OTHER_RECORD*, short*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287b64` | `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287d84` | `edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, edb::OtherInciList&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100287f98` | `edb::OtherCmperMapPartialSharedMgr::SaveOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002883e8` | `edb::OtherCmperMapPartialSharedMgr::SaveOtherMask(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288628` | `edb::OtherCmperMapPartialSharedMgr::SaveOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288b84` | `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288bb8` | `edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, edb::OtherInciList const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288bf4` | `edb::OtherCmperMapPartialSharedMgr::SaveOtherMaskMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100288e58` | `edb::OtherCmperMapPartialSharedMgr::CreateOther(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289234` | `edb::OtherCmperMapPartialSharedMgr::CreateOtherMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002894f8` | `edb::OtherCmperMapPartialSharedMgr::DeleteOther(edb::eOtherKey const&, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1002896ac` | `edb::OtherCmperMapPartialSharedMgr::DeleteOtherMultiple(edb::eOtherKey const&, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289874` | `edb::OtherCmperMapPartialSharedMgr::UndoSystem_CreateOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289adc` | `edb::OtherCmperMapPartialSharedMgr::UndoSystem_SaveOther(edb::eOtherKey const&, bool, edb::UndoBuffer const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289d44` | `edb::OtherCmperMapPartialSharedMgr::UndoSystem_DeleteOther(edb::eOtherKey const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289e64` | `edb::OtherCmperMapPartialSharedMgr::ExistOther(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289ed4` | `edb::OtherCmperMapPartialSharedMgr::NextOtherPre2007(edb::OtherRecPre2007&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x100289fec` | `edb::OtherCmperMapPartialSharedMgr::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a1e8` | `edb::OtherCmperMapPartialSharedMgr::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a390` | `edb::OtherCmperMapPartialSharedMgr::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a5cc` | `edb::OtherCmperMapPartialSharedMgr::LoadOtherRec(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a6c0` | `edb::OtherCmperMapPartialSharedMgr::HasData() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a6d0` | `edb::OtherCmperMapPartialSharedMgr::SweepOthers(unsigned short, short, edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028a870` | `edb::OtherCmperMapPartialSharedMgr::SweepOthersBack(unsigned short, short, edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028aab8` | `edb::OtherCmperMapPartialSharedMgr::CountOtherCmpers(unsigned short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ac04` | `edb::OtherCmperMapPartialSharedMgr::GetMaxCmper(unsigned short&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ac70` | `edb::OtherCmperMapPartialSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028ad44` | `edb::OtherCmperMapPartialSharedMgr::GetNewOthersCmper(unsigned short, unsigned short, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028aee8` | `edb::OtherCmperMapPartialSharedMgr::CopyOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b3a8` | `edb::OtherCmperMapPartialSharedMgr::MoveOthersAll(short, unsigned short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b43c` | `edb::OtherCmperMapPartialSharedMgr::CopyOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b7b4` | `edb::OtherCmperMapPartialSharedMgr::MoveOtherInci(short, unsigned short, short, unsigned short, short, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b868` | `edb::OtherCmperMapPartialSharedMgr::CountOtherIncis(unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b8e4` | `edb::OtherCmperMapPartialSharedMgr::GetDataPtr(unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028b9a4` | `edb::OtherCmperMapPartialSharedMgr::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bab8` | `edb::OtherCmperMapPartialSharedMgr::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bbec` | `edb::OtherCmperMapPartialSharedMgr::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028bd28` | `edb::OtherCmperMapPartialSharedMgr::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028be6c` | `edb::OtherCmperMapPartialSharedMgr::GetLinkState(unsigned short, short, short, edb::OTHER_RECORD const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028be74` | `edb::OtherCmperMapPartialSharedMgr::GetLinkState(unsigned short, short, short, edb::OTHER_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c160` | `edb::OtherCmperMapPartialSharedMgr::GetLinkStateMultiple(unsigned short, short, short, short, edb::OTHER_RECORD const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c168` | `edb::OtherCmperMapPartialSharedMgr::GetLinkStateMultiple(unsigned short, short, short, short, edb::OTHER_RECORD const*, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c2c0` | `edb::OtherCmperMapPartialSharedMgr::SetLinkState(edb::eOtherKey const&, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028c744` | `edb::OtherCmperMapPartialSharedMgr::SetLinkStateMultiple(edb::eOtherKey const&, short, edb::OTHER_RECORD const*, edb::OTHER_RECORD const*, edb::UndoTransactionList*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f3ec` | `edb::OtherCmperMapPartialSharedMgr::GetSize() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10028f4f4` | `edb::OtherCmperMapPartialSharedMgr::~OtherCmperMapPartialSharedMgr()` | destructor | none | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/OtherCmperMapPartialSharedMgr.h`.

<!-- header: edb/OtherCmperMapPartialSharedMgr.h -->
```cpp
// Draft header for `edb::OtherCmperMapPartialSharedMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class OtherCmperMapPartialSharedMgr {
public:
    // Bases from typeinfo, not written here: std::__1::map<unsigned short, edb::OtherPartialSharedList, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, edb::OtherPartialSharedList>>> (public, offset 40); edb::OtherRecClassicMgr (public, offset 0).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~OtherCmperMapPartialSharedMgr();  // slot 0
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
    virtual unknown_return_t vslot_28();  // slot 28: edb::OtherCmperMapPartialSharedMgr::LoadOtherList(unsigned short, short, FinVector<OTHERBLOCK>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t LoadOtherList(unsigned short a1, short a2, edb::OtherInciList& a3) const;  // slot 29
    virtual unknown_return_t CreateOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 30
    virtual unknown_return_t CreateOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 31
    virtual unknown_return_t SaveOther(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);  // slot 32
    virtual unknown_return_t SaveOtherMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);  // slot 33
    virtual unknown_return_t vslot_34();  // slot 34: edb::OtherCmperMapPartialSharedMgr::SaveOtherList(edb::eOtherKey const&, FinVector<OTHERBLOCK> const&, edb::UndoTransactionList*), not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t SaveOtherList(edb::eOtherKey const& a1, edb::OtherInciList const& a2, edb::UndoTransactionList* a3);  // slot 35
    virtual unknown_return_t DeleteOther(edb::eOtherKey const& a1, edb::UndoTransactionList* a2);  // slot 36
    virtual unknown_return_t DeleteOtherMultiple(edb::eOtherKey const& a1, short a2, edb::UndoTransactionList* a3);  // slot 37
    virtual unknown_return_t ExistOther(unsigned short a1, short a2, short a3) const;  // slot 38
    virtual unknown_return_t CountOtherIncis(unsigned short a1, short a2) const;  // slot 39
    virtual unknown_return_t CountOtherCmpers(unsigned short a1, bool a2) const;  // slot 40
    virtual unknown_return_t GetMaxCmper(unsigned short& a1) const;  // slot 41
    virtual unknown_return_t vslot_42();  // slot 42: edb::OtherCmperMapPartialSharedMgr::BuildOtherCmperList(unsigned short, unsigned short, FinVector<unsigned short>&) const, not declared because `FinVector` is used with inconsistent template arguments
    virtual unknown_return_t GetNewOthersCmper(unsigned short a1, unsigned short a2, bool a3, bool a4) const;  // slot 43
    virtual unknown_return_t CopyOthersAll(short a1, unsigned short a2, unsigned short a3, short a4, edb::UndoTransactionList* a5);  // slot 44
    virtual unknown_return_t MoveOthersAll(short a1, unsigned short a2, unsigned short a3, short a4, edb::UndoTransactionList* a5);  // slot 45
    virtual unknown_return_t CopyOtherInci(short a1, unsigned short a2, short a3, unsigned short a4, short a5, edb::UndoTransactionList* a6);  // slot 46
    virtual unknown_return_t MoveOtherInci(short a1, unsigned short a2, short a3, unsigned short a4, short a5, edb::UndoTransactionList* a6);  // slot 47
    virtual unknown_return_t operator=(edb::OtherCmperMapPartialSharedMgr const& a1);  // slot 48
    // Methods.
    unknown_return_t GetLinkState(unsigned short a1, short a2, short a3, edb::OTHER_RECORD const* a4) const;
    unknown_return_t GetLinkState(unsigned short a1, short a2, short a3, edb::OTHER_RECORD const* a4, short a5) const;
    unknown_return_t GetLinkStateMultiple(unsigned short a1, short a2, short a3, short a4, edb::OTHER_RECORD const* a5) const;
    unknown_return_t GetLinkStateMultiple(unsigned short a1, short a2, short a3, short a4, edb::OTHER_RECORD const* a5, short a6) const;
    unknown_return_t LoadOtherMask(unsigned short a1, short a2, short a3, edb::OTHER_RECORD* a4, short* a5) const;
    unknown_return_t LoadOtherMaskMultiple(unsigned short a1, short a2, short a3, short a4, edb::OTHER_RECORD* a5, short* a6) const;
    unknown_return_t SaveOtherMask(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::UndoTransactionList* a3);
    unknown_return_t SaveOtherMaskMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkState(edb::eOtherKey const& a1, edb::OTHER_RECORD const* a2, edb::OTHER_RECORD const* a3, edb::UndoTransactionList* a4);
    unknown_return_t SetLinkStateMultiple(edb::eOtherKey const& a1, short a2, edb::OTHER_RECORD const* a3, edb::OTHER_RECORD const* a4, edb::UndoTransactionList* a5);
};
#pragma pack(pop)
}
```
