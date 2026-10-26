# `edb::eDocList`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 97, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f8858`, 7 slots in its first group | decoded vtable |
| Base classes | `FinVector<FinStrictSmartPtr<edb::eDocRec>>` (public, offset 0); `edb::eDatabaseObject` (public, offset 32) | typeinfo |
| Functions | 98 in 8 file ranges | [388](../../source-files/388-edbDocList.cpp.md) (23), [175](../../source-files/175-edbUndo.CPP.md) (16), [147](../../source-files/147-MarkupMaps.cpp.md) (13), [313](../../source-files/313-LyricMouse.cpp.md) (11), [144](../../source-files/144-edbEntries.cpp.md) (10), [274](../../source-files/274-edbDetails.cpp.md) (9), [77](../../source-files/077-HP_Options_MIDI.cpp.md) (8), [389](../../source-files/389-FDEBUG.CPP.md) (8) |
| Declared in the header | 98 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 1 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::~FinVector()` | [388](../../source-files/388-edbDocList.cpp.md) |
| 2 | function `FinVector<FinStrictSmartPtr<edb::eDocRec>>::SetSize(int)` | [388](../../source-files/388-edbDocList.cpp.md) |
| 3 | function `edb::eDocList::GetObjectSize() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 4 | function `edb::eDocList::GetObjectCount() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 5 | function `edb::eDocList::GetRecordCount() const` | [388](../../source-files/388-edbDocList.cpp.md) |
| 6 | function `edb::eDocList::GetObjectSlack() const` | [388](../../source-files/388-edbDocList.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10015b50c` | `edb::eDocList::LoadPreset(unsigned short, edb::PresetRecord&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b55c` | `edb::eDocList::DeletePreset(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b5c4` | `edb::eDocList::CreatePreset(unsigned short, edb::PresetRecord const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b694` | `edb::eDocList::CreatePreset(edb::PresetRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b734` | `edb::eDocList::NextPreset(ENIGMAFILE&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b784` | `edb::eDocList::MarkAllPresetsAsShallowCopy()` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b7d0` | `edb::eDocList::SavePreset(unsigned short, edb::PresetRecord const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10015b888` | `edb::eDocList::GetPresetRecordCount() const` | method | `unknown_return_t` **slot** | none | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10026e0c0` | `edb::eDocList::CreateEntryEmpty()` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e14c` | `edb::eDocList::CreateEntryEmptyIfNeeded(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e1ec` | `edb::eDocList::CreateEntry(HENTRY&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e28c` | `edb::eDocList::DeleteEntry(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e2e0` | `edb::eDocList::ExistEntry(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e378` | `edb::eDocList::LoadEntry(int, HENTRY&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e3c8` | `edb::eDocList::SaveEntry(HENTRY const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e464` | `edb::eDocList::GetEntryRecordCount() const` | method | `unknown_return_t` **slot** | none | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e4b8` | `edb::eDocList::GetNextEntryNumber(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10026e508` | `edb::eDocList::GetPrevEntryNumber(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10027f8ec` | `edb::eDocList::NextOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027f93c` | `edb::eDocList::NextOtherKey(edb::eOtherKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027f98c` | `edb::eDocList::PrevOther(edb::OtherRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027f9dc` | `edb::eDocList::GetNextOtherTag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fa2c` | `edb::eDocList::GetOthersRecordCount() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fa7c` | `edb::eDocList::GetOtherRecMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027faa0` | `edb::eDocList::GetOtherRecMgr(short, edb::UndoTransactionList*&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fb4c` | `edb::eDocList::GetOtherRecClassicMgr(short, edb::UndoTransactionList*&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fbf8` | `edb::eDocList::GetOtherRecClassicMgr(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fc90` | `edb::eDocList::GetMeasSpecListMgr(edb::UndoTransactionList*&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fd34` | `edb::eDocList::GetMeasSpecListMgr() const` | method | `unknown_return_t` **slot** | none | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fdb4` | `edb::eDocList::GetOtherRecMgrName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10027fe80` | `edb::eDocList::GetOtherRecMgrID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x10031663c` | `edb::eDocList::InitEnigmaUndoSystem()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003166cc` | `edb::eDocList::CloseEnigmaUndoSystem()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031675c` | `edb::eDocList::StartEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031681c` | `edb::eDocList::EndEdit(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003168c0` | `edb::eDocList::CancelEdit()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316944` | `edb::eDocList::UndoEdit()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316a7c` | `edb::eDocList::GetPrevTransactionID(unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316acc` | `edb::eDocList::RedoEdit()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316bf4` | `edb::eDocList::GetNextTransactionID(unsigned int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316c44` | `edb::eDocList::GetLastTransactionID()` | method | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316cd8` | `edb::eDocList::MergeUndoTransactions(unsigned int, unsigned int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316d8c` | `edb::eDocList::DeleteUndoTransaction(short, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316dd0` | `edb::eDocList::DeleteUndoTransactions(short, unsigned int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316e18` | `edb::eDocList::IsUndoTransactionEmpty(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316e68` | `edb::eDocList::LogEditSpecial(edb::SpecialEditUndoRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316f00` | `edb::eDocList::GetUndoInfo(unsigned int, edb::DocUndoInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100490068` | `edb::eDocList::NextDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004900b8` | `edb::eDocList::NextDetailKey(edb::eDetailKey&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490108` | `edb::eDocList::PrevDetail(edb::DetailRec&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490158` | `edb::eDocList::GetNextDetailTag(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004901a8` | `edb::eDocList::GetDetailsRecordCount() const` | method | `unknown_return_t` **slot** | none | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004901f8` | `edb::eDocList::GetDetailRecMgr(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10049021c` | `edb::eDocList::GetDetailRecMgr(short, edb::UndoTransactionList*&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x1004902c8` | `edb::eDocList::GetDetailRecMgrName(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x100490394` | `edb::eDocList::GetDetailRecMgrID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [274](../../source-files/274-edbDetails.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:274` |
| `0x10056918c` | `edb::eDocList::next_text(short, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005691dc` | `edb::eDocList::get_text(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056922c` | `edb::eDocList::get_text(short, short, FinString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056927c` | `edb::eDocList::append_text(short, short, char const*, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569340` | `edb::eDocList::put_text(short, short, char const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005693fc` | `edb::eDocList::DeleteRawText(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569450` | `edb::eDocList::CopyRawTextBlock(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005694f8` | `edb::eDocList::CreateRawTextBlock(char const*, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005695a0` | `edb::eDocList::DoesRawTextBlockExist(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x1005695f0` | `edb::eDocList::GetNewTextBlockNumber(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100569640` | `edb::eDocList::GetTextRecordCount() const` | method | `unknown_return_t` **slot** | none | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10068a074` | `edb::eDocList::GetObjectSize() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a108` | `edb::eDocList::GetObjectCount() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a19c` | `edb::eDocList::GetObjectSlack() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a230` | `edb::eDocList::GetRecordCount() const` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a2c4` | `edb::eDocList::CopyDatabaseItems(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068a96c` | `edb::eDocList::CopyDetailsItems(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068aa04` | `edb::eDocList::CopyOthersItems(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068aae8` | `edb::eDocList::AdjustGraphicFiles()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068abe4` | `edb::eDocList::AdjustPresetFiles()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ace8` | `edb::eDocList::AdjustEntriesForPart(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b03c` | `edb::eDocList::AdjustExpressions(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b444` | `edb::eDocList::AdjustStaffLists(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b5a4` | `edb::eDocList::AdjustPageAttachedGraphics()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068b89c` | `edb::eDocList::AdjustPageAttachedOssias()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068bb40` | `edb::eDocList::AdjustPageAttachedText()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c3dc` | `edb::eDocList::DeleteAllDocumentRecords(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c478` | `edb::eDocList::InvalidateStaffToSlotCache()` | method | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c4c4` | `edb::eDocList::CacheStaffToSlot(edb::StaffToSlotKey const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c530` | `edb::eDocList::GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c5a4` | `edb::eDocList::InvalidateFontSpecificationInfoCache(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c648` | `edb::eDocList::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068c708` | `edb::eDocList::GetFontSpecificationInfoFromCache(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d13c` | `edb::eDocList::~eDocList()` | destructor | none | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100693bdc` | `edb::eDocList::LoadGraphic(unsigned short, edb::GraphicRecord&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693c2c` | `edb::eDocList::LoadGraphic(ENIGMAFILE&, unsigned short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693cc4` | `edb::eDocList::LoadGraphic(unsigned short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693d6c` | `edb::eDocList::CreateGraphic(edb::GraphicRecord const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693e20` | `edb::eDocList::NextGraphic(ENIGMAFILE&, unsigned short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693e70` | `edb::eDocList::SaveGraphic(unsigned short, edb::GraphicRecord const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693f2c` | `edb::eDocList::GetNewGraphicCmper() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100693f7c` | `edb::eDocList::GetGraphicRecordCount() const` | method | `unknown_return_t` **slot** | none | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/eDocList.h`.

<!-- header: edb/eDocList.h -->
```cpp
// Draft header for `edb::eDocList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
#pragma pack(push, 1)
class eDocList {
public:
    // Bases from typeinfo, not written here: FinVector<FinStrictSmartPtr<edb::eDocRec>> (public, offset 0); edb::eDatabaseObject (public, offset 32).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~eDocList();  // slot 0
    virtual unknown_return_t vslot_2();  // slot 2: code shared with `FinVector<FinStrictSmartPtr<edb::eDocRec>>::SetSize(int)`
    virtual unknown_return_t GetObjectSize() const;  // slot 3
    virtual unknown_return_t GetObjectCount() const;  // slot 4
    virtual unknown_return_t GetRecordCount() const;  // slot 5
    virtual unknown_return_t GetObjectSlack() const;  // slot 6
    // Methods.
    unknown_return_t AdjustEntriesForPart(short a1, short a2, short a3);
    unknown_return_t AdjustExpressions(short a1, short a2, short a3);
    unknown_return_t AdjustGraphicFiles();
    unknown_return_t AdjustPageAttachedGraphics();
    unknown_return_t AdjustPageAttachedOssias();
    unknown_return_t AdjustPageAttachedText();
    unknown_return_t AdjustPresetFiles();
    unknown_return_t AdjustStaffLists(short a1);
    unknown_return_t CacheFontSpecificationInfo(short a1, FontSpecificationInfo const& a2);
    unknown_return_t CacheStaffToSlot(edb::StaffToSlotKey const& a1, short a2);
    unknown_return_t CancelEdit();
    unknown_return_t CloseEnigmaUndoSystem();
    unknown_return_t CopyDatabaseItems(short a1, short a2, short a3);
    unknown_return_t CopyDetailsItems(short a1, short a2, short a3);
    unknown_return_t CopyOthersItems(short a1, short a2, short a3);
    unknown_return_t CopyRawTextBlock(short a1, short a2);
    unknown_return_t CreateEntry(HENTRY& a1);
    unknown_return_t CreateEntryEmpty();
    unknown_return_t CreateEntryEmptyIfNeeded(int a1);
    unknown_return_t CreateGraphic(edb::GraphicRecord const& a1);
    unknown_return_t CreatePreset(edb::PresetRecord const& a1);
    unknown_return_t CreatePreset(unsigned short a1, edb::PresetRecord const& a2);
    unknown_return_t CreateRawTextBlock(char const* a1, short a2);
    unknown_return_t DeleteAllDocumentRecords(short a1);
    unknown_return_t DeleteEntry(int a1);
    unknown_return_t DeletePreset(unsigned short a1);
    unknown_return_t DeleteRawText(short a1, short a2);
    unknown_return_t DeleteUndoTransaction(short a1, unsigned int a2);
    unknown_return_t DeleteUndoTransactions(short a1, unsigned int a2, unsigned int a3);
    unknown_return_t DoesRawTextBlockExist(short a1, short a2) const;
    unknown_return_t EndEdit(bool a1, bool a2);
    unknown_return_t ExistEntry(int a1) const;
    unknown_return_t GetDetailRecMgr(short a1);
    unknown_return_t GetDetailRecMgr(short a1, edb::UndoTransactionList*& a2);
    unknown_return_t GetDetailRecMgrID(short a1) const;
    unknown_return_t GetDetailRecMgrName(short a1) const;
    unknown_return_t GetDetailsRecordCount() const;
    unknown_return_t GetEntryRecordCount() const;
    unknown_return_t GetFontSpecificationInfoFromCache(short a1);
    unknown_return_t GetGraphicRecordCount() const;
    unknown_return_t GetLastTransactionID();
    unknown_return_t GetMeasSpecListMgr() const;
    unknown_return_t GetMeasSpecListMgr(edb::UndoTransactionList*& a1);
    unknown_return_t GetNewGraphicCmper() const;
    unknown_return_t GetNewTextBlockNumber(short a1) const;
    unknown_return_t GetNextDetailTag(short a1) const;
    unknown_return_t GetNextEntryNumber(int a1) const;
    unknown_return_t GetNextOtherTag(short a1) const;
    unknown_return_t GetNextTransactionID(unsigned int a1, bool a2);
    unknown_return_t GetOtherRecClassicMgr(short a1) const;
    unknown_return_t GetOtherRecClassicMgr(short a1, edb::UndoTransactionList*& a2);
    unknown_return_t GetOtherRecMgr(short a1);
    unknown_return_t GetOtherRecMgr(short a1, edb::UndoTransactionList*& a2);
    unknown_return_t GetOtherRecMgrID(short a1) const;
    unknown_return_t GetOtherRecMgrName(short a1) const;
    unknown_return_t GetOthersRecordCount() const;
    unknown_return_t GetPresetRecordCount() const;
    unknown_return_t GetPrevEntryNumber(int a1) const;
    unknown_return_t GetPrevTransactionID(unsigned int a1, bool a2);
    unknown_return_t GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const& a1);
    unknown_return_t GetTextRecordCount() const;
    unknown_return_t GetUndoInfo(unsigned int a1, edb::DocUndoInfo& a2);
    unknown_return_t InitEnigmaUndoSystem();
    unknown_return_t InvalidateFontSpecificationInfoCache(bool a1);
    unknown_return_t InvalidateStaffToSlotCache();
    unknown_return_t IsUndoTransactionEmpty(unsigned int a1);
    unknown_return_t LoadEntry(int a1, HENTRY& a2) const;
    unknown_return_t LoadGraphic(ENIGMAFILE& a1, unsigned short a2) const;
    unknown_return_t LoadGraphic(unsigned short a1) const;
    unknown_return_t LoadGraphic(unsigned short a1, edb::GraphicRecord& a2) const;
    unknown_return_t LoadPreset(unsigned short a1, edb::PresetRecord& a2) const;
    unknown_return_t LogEditSpecial(edb::SpecialEditUndoRecord const& a1);
    unknown_return_t MarkAllPresetsAsShallowCopy();
    unknown_return_t MergeUndoTransactions(unsigned int a1, unsigned int a2, int a3);
    unknown_return_t NextDetail(edb::DetailRec& a1) const;
    unknown_return_t NextDetailKey(edb::eDetailKey& a1) const;
    unknown_return_t NextGraphic(ENIGMAFILE& a1, unsigned short& a2) const;
    unknown_return_t NextOther(edb::OtherRec& a1) const;
    unknown_return_t NextOtherKey(edb::eOtherKey& a1) const;
    unknown_return_t NextPreset(ENIGMAFILE& a1, unsigned short& a2) const;
    unknown_return_t PrevDetail(edb::DetailRec& a1) const;
    unknown_return_t PrevOther(edb::OtherRec& a1) const;
    unknown_return_t RedoEdit();
    unknown_return_t SaveEntry(HENTRY const& a1);
    unknown_return_t SaveGraphic(unsigned short a1, edb::GraphicRecord const& a2);
    unknown_return_t SavePreset(unsigned short a1, edb::PresetRecord const& a2);
    unknown_return_t StartEdit(int a1, ftool::FINTOOLID a2, edb::UndoData const* a3, unsigned short const* a4);
    unknown_return_t UndoEdit();
    unknown_return_t append_text(short a1, short a2, char const* a3, int a4);
    unknown_return_t get_text(short a1, short a2) const;
    unknown_return_t get_text(short a1, short a2, FinString& a3) const;
    unknown_return_t next_text(short a1, short a2, bool a3) const;
    unknown_return_t put_text(short a1, short a2, char const* a3);
};
#pragma pack(pop)
}
```
