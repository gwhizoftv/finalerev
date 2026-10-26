# `edb`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 206, operator 3 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 206 in 11 file ranges | [388](../../source-files/388-edbDocList.cpp.md) (149), [442](../../source-files/442-ScoreManagerViewMac.mm.md) (24), [316](../../source-files/316-othertag.cpp.md) (8), [175](../../source-files/175-edbUndo.CPP.md) (6), [313](../../source-files/313-LyricMouse.cpp.md) (6), [428](../../source-files/428-dtailtag.cpp.md) (5), [265](../../source-files/265-DOCUMENT.CPP.md) (4), [77](../../source-files/077-HP_Options_MIDI.cpp.md) (1), … |
| Declared in the header | 202 functions; 4 commented out with a reason | |
| Static members | 14 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10015c134` | `edb::operator==(edb::PresetRecord const&, edb::PresetRecord const&)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [77](../../source-files/077-HP_Options_MIDI.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:77` |
| `0x10026dfc0` | `edb::operator==(edb::FinEntry const&, edb::FinEntry const&)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [144](../../source-files/144-edbEntries.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:144` |
| `0x10028ecb8` | `edb::CompareOtherKeys(edb::eOtherKey const&, edb::eOtherKey const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [147](../../source-files/147-MarkupMaps.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:147` |
| `0x1003165d4` | `edb::GetCurrentUndoID()` | namespace function | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x1003165fc` | `edb::GetUndoPastSave()` | namespace function | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316608` | `edb::SetUndoPastSave(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10031661c` | `edb::GetMaxUndoLevels()` | namespace function | `unknown_return_t` **slot** | none | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100316628` | `edb::SetMaxUndoLevels(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x100318884` | `edb::IsSystemTransaction(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [175](../../source-files/175-edbUndo.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:175` |
| `0x10047ddfc` | `edb::GetCurrentEnigmaDocumentTransaction()` | namespace function | `unknown_return_t` **slot** | none | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047de08` | `edb::GetEnigmaDocumentTransaction(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047deb0` | `edb::SetCurrentEnigmaDocumentTransaction(unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10047dec0` | `edb::SetEnigmaDocumentTransaction(short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [265](../../source-files/265-DOCUMENT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:265` |
| `0x10056bda0` | `edb::ConvertTagsToAsciiText(short, unsigned char const*, FinUString&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056be48` | `edb::ConvertTagsToAsciiText(short, unsigned short const*, FinUString&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056bf68` | `edb::GetDefaultTextStyle(short, TEXTSTYLE&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c18c` | `edb::GetTextAndAsciiTags(short, short, FinUString&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c25c` | `edb::GetStrippedText(short, short, FinUString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x10056c3f4` | `edb::ConvertFontNamesFromNativeToUnicode(FinUString&, unsigned short const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [313](../../source-files/313-LyricMouse.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:313` |
| `0x100589b0c` | `edb::OldToNewOtherTag(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589bd4` | `edb::InitOtherTagLists()` | namespace function | `unknown_return_t` **slot** | none | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589c58` | `edb::OldNewSearchFunc(void const*, void const*, void const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589c68` | `edb::GetOldOtherTag(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589d04` | `edb::GetOldOtherTagCount()` | namespace function | `unknown_return_t` **slot** | none | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589d78` | `edb::NewToOldOtherTag(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a3d0` | `edb::OldNewCmpFunc(void const*, void const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10058a3e0` | `edb::NewOldCmpFunc(void const*, void const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x10068d170` | `edb::LoadOther(short, unsigned short, short, edb::OTHER_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d200` | `edb::LoadOtherPart(short, unsigned short, short, short, edb::OTHER_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d288` | `edb::GetOtherRecClassicMgrConst(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d298` | `edb::LoadOther(edb::eOtherKey const&, edb::OTHER_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d314` | `edb::LoadOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d334` | `edb::LoadOtherMultiplePart(short, unsigned short, short, short, short, edb::OTHER_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d3d0` | `edb::LoadOtherList(short, unsigned short, FinVector<OTHERBLOCK>&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d3e4` | `edb::LoadOtherListPart(short, unsigned short, short, FinVector<OTHERBLOCK>&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d458` | `edb::CreateOther(short, unsigned short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d4f4` | `edb::GetOtherRecClassicMgr(short, edb::UndoTransactionList*&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d508` | `edb::CreateOtherMultiple(short, unsigned short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d520` | `edb::CreateOtherMultiplePart(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d5c8` | `edb::InsertOther(short, unsigned short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d66c` | `edb::InsertOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d718` | `edb::SaveOther(short, unsigned short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d730` | `edb::SaveOtherPart(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d7c8` | `edb::SaveOtherMultiple(short, unsigned short, short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d7e4` | `edb::SaveOtherMultiplePart(short, unsigned short, short, short, short, edb::OTHER_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d88c` | `edb::DeleteOther(short, unsigned short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d918` | `edb::DeleteOtherMultiple(short, unsigned short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d930` | `edb::DeleteOtherMultiplePart(short, unsigned short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068d9c8` | `edb::ExistOther(short, unsigned short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068da34` | `edb::ExistOtherPart(short, unsigned short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dc80` | `edb::SweepDeleteOthers(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dd0c` | `edb::CopyOthersAll(short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dd84` | `edb::MoveOthersAll(short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ddfc` | `edb::CopyOtherInci(short, unsigned short, short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068de88` | `edb::CountOtherCmpers(short, unsigned short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ded8` | `edb::GetMaxCmper(short, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068df20` | `edb::BuildOtherCmperList(short, unsigned short, unsigned short, FinVector<unsigned short>&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068df84` | `edb::GetNewOthersCmper(short, unsigned short, unsigned short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068dff0` | `edb::CountOtherIncis(short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e044` | `edb::GetOtherRecMgr(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e054` | `edb::GetOtherRecMgr(short, edb::UndoTransactionList*&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e068` | `edb::GetOtherRecMgrConst(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e078` | `edb::GetOtherRecMgrName(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e088` | `edb::GetOtherRecMgrID(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e098` | `edb::GetMeasSpecListMgr(edb::UndoTransactionList*&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e0a8` | `edb::GetMeasSpecListConst()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e0b4` | `edb::LoadDetail(edb::eDetailKey const&, edb::DETAIL_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e14c` | `edb::GetDetailRecMgrConst(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e15c` | `edb::LoadDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e178` | `edb::LoadDetailPart(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e228` | `edb::LoadDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e248` | `edb::LoadDetailMultiplePart(short, unsigned short, unsigned short, short, short, short, edb::DETAIL_RECORD*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e314` | `edb::LoadDetailList(short, unsigned short, unsigned short, FinVector<DETAILBLOCK>&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e394` | `edb::SaveDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e3ac` | `edb::SaveDetailPart(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e454` | `edb::GetDetailRecMgr(short, edb::UndoTransactionList*&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e468` | `edb::SaveDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e51c` | `edb::CreateDetail(short, unsigned short, unsigned short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e5c8` | `edb::CreateDetailMultiple(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e67c` | `edb::InsertDetail(short, unsigned short, unsigned short, short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e728` | `edb::InsertDetailMultiple(short, unsigned short, unsigned short, short, short, edb::DETAIL_RECORD const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e7e4` | `edb::DeleteDetail(short, unsigned short, unsigned short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e880` | `edb::DeleteDetailMultiple(short, unsigned short, unsigned short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068e898` | `edb::DeleteDetailMultiplePart(short, unsigned short, unsigned short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068eb28` | `edb::SweepDeleteDetails(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ebbc` | `edb::SweepDeleteDetails(short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ec5c` | `edb::ExistDetail(short, unsigned short, unsigned short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ec70` | `edb::ExistDetailPart(short, unsigned short, unsigned short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ecfc` | `edb::LoadEntryDetail(short, int, short, edb::ENTRY_DETAIL*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ed18` | `edb::LoadEntryDetailPart(short, int, short, short, edb::ENTRY_DETAIL*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068edd0` | `edb::LoadEntryDetailMultiplePart(short, int, short, short, short, edb::ENTRY_DETAIL*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ee90` | `edb::SaveEntryDetail(short, int, short, edb::ENTRY_DETAIL const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ef34` | `edb::CreateEntryDetail(short, int, edb::ENTRY_DETAIL const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068efd8` | `edb::CreateEntryDetailMultiple(short, int, short, edb::ENTRY_DETAIL const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068eff0` | `edb::CreateEntryDetailMultiplePart(short, int, short, short, edb::ENTRY_DETAIL const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f0a0` | `edb::InsertEntryDetail(short, int, short, edb::ENTRY_DETAIL const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f154` | `edb::DeleteEntryDetail(short, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f1e4` | `edb::DeleteEntryDetailMultiple(short, int, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f284` | `edb::ExistEntryDetail(short, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f298` | `edb::ExistEntryDetailPart(short, int, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f31c` | `edb::CountEntryDetailIncis(short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f374` | `edb::CountDetailIncis(short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f3d0` | `edb::LoadNoteDetail(short, int, short, edb::NOTE_DETAIL*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f3ec` | `edb::LoadNoteDetailPart(short, int, short, short, edb::NOTE_DETAIL*, short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f4a8` | `edb::SaveNoteDetail(short, int, short, edb::NOTE_DETAIL const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f55c` | `edb::ExistNoteDetailPart(short, int, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f590` | `edb::DeleteNoteDetail(short, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f624` | `edb::MoveDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f6b4` | `edb::CopyDetailsAppend(short, unsigned short, unsigned short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f744` | `edb::CopyDetailsReplace(short, unsigned short, unsigned short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f7d4` | `edb::CopyDetailInci(short, unsigned short, unsigned short, short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f87c` | `edb::CopyEntryDetailsReplace(short, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f898` | `edb::CopyEntryDetailsAppend(short, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f8b4` | `edb::GetNewDetailsCmp1(short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f908` | `edb::GetNewDetailsCmp2(short, unsigned short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f95c` | `edb::GetDetailRecMgr(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f96c` | `edb::GetDetailRecMgrName(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f97c` | `edb::GetDetailRecMgrID(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f98c` | `edb::CreateEntryEmpty()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f998` | `edb::CreateEntryEmptyIfNeeded(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9a8` | `edb::GetNextEntryNumber(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9b8` | `edb::GetPrevEntryNumber(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9c8` | `edb::next_text(short, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9e0` | `edb::get_text(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068f9f4` | `edb::get_text(short, short, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fafc` | `edb::get_text_old(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fb30` | `edb::append_text(short, short, unsigned char const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fb50` | `edb::put_text_old(short, short, char const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fb68` | `edb::put_text(short, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc0c` | `edb::put_text(short, short, unsigned char const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc24` | `edb::DeleteRawText(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc38` | `edb::CopyRawTextBlock(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc4c` | `edb::CreateRawTextBlock_old(char const*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fc60` | `edb::CreateRawTextBlock(FinUString const&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fcf8` | `edb::DoesRawTextBlockExist(short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd0c` | `edb::GetNewTextBlockNumber(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd1c` | `edb::InitEnigmaUndoSystem()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd28` | `edb::CloseEnigmaUndoSystem()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd34` | `edb::StartEnigmaEdit(int, ftool::FINTOOLID, edb::UndoData const*, unsigned short const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd54` | `edb::EndEnigmaEdit(bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd68` | `edb::CancelEnigmaEdit()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd74` | `edb::UndoEnigmaEdit()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd80` | `edb::RedoEnigmaEdit()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fd8c` | `edb::GetNextTransactionID(unsigned int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fda0` | `edb::GetPrevTransactionID(unsigned int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fdb4` | `edb::GetLastTransactionID()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fdc0` | `edb::MergeUndoTransactions(unsigned int, unsigned int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe10` | `edb::DeleteUndoTransaction(short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe24` | `edb::DeleteUndoTransactions(short, unsigned int, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe3c` | `edb::IsUndoTransactionEmpty(unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fe74` | `edb::SetupGraphicTempFile(ENIGMAFILE&, ENIGMAFILE&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068fecc` | `edb::CopyGraphicData(ENIGMAFILE&, ENIGMAFILE&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ff38` | `edb::SetupGraphicRecord(ENIGMAFILE&, bool, edb::GraphicRecord&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10068ffe4` | `edb::CreateGraphic(ENIGMAFILE&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690064` | `edb::NextGraphic(ENIGMAFILE&, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690078` | `edb::LoadGraphic(ENIGMAFILE&, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069008c` | `edb::LoadGraphic(unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069009c` | `edb::LoadGraphic(unsigned short, edb::GraphicRecord&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006900b0` | `edb::SaveGraphic(unsigned short, edb::GraphicRecord const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006900c4` | `edb::SaveGraphic(unsigned short, ENIGMAFILE&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690144` | `edb::GetNewGraphicCmper()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690150` | `edb::CreatePreset(ENIGMAFILE&, bool, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690254` | `edb::DeletePreset(unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690264` | `edb::NextPreset(ENIGMAFILE&, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690278` | `edb::LoadPreset(unsigned short, edb::PresetRecord&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069028c` | `edb::SavePreset(unsigned short, edb::PresetRecord const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006903e8` | `edb::CopyDatabaseItems(short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690400` | `edb::GetCurrentEnigmaDocumentRecordCount(unsigned long&, unsigned long&, unsigned long&, unsigned long&, unsigned long&, unsigned long&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904c0` | `edb::DeleteAllDocumentRecords(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904d0` | `edb::DeleteAllCurrentDocumentRecords()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904e8` | `edb::InvalidateStaffToSlotCache()` | namespace function | `unknown_return_t` **slot** | none | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x1006904f4` | `edb::CacheStaffToSlot(edb::StaffToSlotKey const&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690508` | `edb::GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690518` | `edb::InvalidateFontSpecificationInfoCache(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100690528` | `edb::CacheFontSpecificationInfo(short, FontSpecificationInfo const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x10069053c` | `edb::GetFontSpecificationInfoFromCache(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [388](../../source-files/388-edbDocList.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:388` |
| `0x100694744` | `edb::operator==(edb::GraphicRecord const&, edb::GraphicRecord const&)` | operator | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x100725d18` | `edb::OldToNewDetailTag(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [428](../../source-files/428-dtailtag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725dec` | `edb::InitDetailTagLists()` | namespace function | `unknown_return_t` **slot** | none | [428](../../source-files/428-dtailtag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725e80` | `edb::GetOldDetailTag(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [428](../../source-files/428-dtailtag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725f1c` | `edb::GetOldDetailTagCount()` | namespace function | `unknown_return_t` **slot** | none | [428](../../source-files/428-dtailtag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x100725f90` | `edb::NewToOldDetailTag(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [428](../../source-files/428-dtailtag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:428` |
| `0x10075b558` | `edb::SaveArrayToOthers(short, unsigned short, short, void const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b574` | `edb::SaveArrayToOthers(short, unsigned short, short, short, void const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b6e0` | `edb::SaveStringToOthers(short, unsigned short, short, char const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b738` | `edb::SaveStringToOthers(short, unsigned short, short, unsigned short const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b768` | `edb::SaveStringToOthers(short, unsigned short, short, FinString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b7f0` | `edb::SaveStringToOthers(short, unsigned short, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b860` | `edb::LoadTwobyteArrayFromOthers(short, unsigned short, short, short*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b954` | `edb::LoadArrayFromOthers(short, unsigned short, short, void*, int, edb::OtherRecClassicMgr const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075b974` | `edb::LoadArrayFromOthers(short, unsigned short, short, short, void*, int, edb::OtherRecClassicMgr const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075bb00` | `edb::LoadStringFromOthers(short, unsigned short, short, char*, int, edb::OtherRecClassicMgr const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075bca8` | `edb::LoadStringFromOthers(short, unsigned short, short, unsigned short*, int, edb::OtherRecClassicMgr const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075be68` | `edb::LoadStringFromOthers(short, unsigned short, short, FinString&, edb::OtherRecClassicMgr const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075bf88` | `edb::LoadStringFromOthers(short, unsigned short, short, FinUString&, edb::OtherRecClassicMgr const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c054` | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, char const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c0bc` | `edb::SaveArrayToDetails(short, unsigned short, unsigned short, short, void const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c0d8` | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, unsigned short const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c108` | `edb::SaveStringToDetails(short, unsigned short, unsigned short, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c180` | `edb::SaveArrayToDetails(short, unsigned short, unsigned short, short, short, void const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c2a0` | `edb::LoadArrayFromDetails(short, unsigned short, unsigned short, short, void*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c2bc` | `edb::LoadArrayFromDetails(short, unsigned short, unsigned short, short, short, void*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c40c` | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, char*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c598` | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, unsigned short*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c72c` | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075c81c` | `edb::LoadStringFromDetails(short, unsigned short, unsigned short, short, FinUString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102956974` | `edb::UndoPastSave` | ≤ 4 | `__DATA,__data` |
| `0x102956978` | `edb::MaxUndoLevels` | ≤ 8 | `__DATA,__data` |
| `0x1029587b0` | `edb::OldToNewOtherTagList` | ≤ 1,472 | `__DATA,__data` |
| `0x102959290` | `edb::OldToNewDetailTagList` | ≤ 464 | `__DATA,__data` |
| `0x1029ed810` | `edb::CurrentEditDocument` | ≤ 4 | `__DATA,__bss` |
| `0x1029ed814` | `edb::CurrentTransaction` | ≤ 4 | `__DATA,__bss` |
| `0x102b77928` | `edb::NewToOldOtherTagList` | ≤ 1,472 | `__DATA,__bss` |
| `0x102b7e3a8` | `edb::DocumentList` | ≤ 40 | `__DATA,__bss` |
| `0x102b8c5b0` | `edb::NewToOldDetailTagList` | ≤ 460 | `__DATA,__bss` |
| `0x102bbb534` | `edb::gUndoRedoChangeLog` | ≤ 44 | `__DATA,__common` |
| `0x102bc1300` | `edb::FinaleSweepEntryDetailsInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bc2360` | `edb::FinaleCheckOldOtherTagsInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bc2378` | `edb::FinaleCheckUniqueOldOtherAndOldDetailTagsInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bc4248` | `edb::FinaleCheckOldDetailTagsInstance` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edb/edb.h`.

<!-- header: edb/edb.h -->
```cpp
// Draft header for `edb`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edb {
unknown_return_t operator==(edb::PresetRecord const& a1, edb::PresetRecord const& a2);
unknown_return_t operator==(edb::FinEntry const& a1, edb::FinEntry const& a2);
unknown_return_t CompareOtherKeys(edb::eOtherKey const& a1, edb::eOtherKey const& a2);
unknown_return_t GetCurrentUndoID();
unknown_return_t GetUndoPastSave();
unknown_return_t SetUndoPastSave(bool a1);
unknown_return_t GetMaxUndoLevels();
unknown_return_t SetMaxUndoLevels(int a1);
unknown_return_t IsSystemTransaction(int a1);
unknown_return_t GetCurrentEnigmaDocumentTransaction();
unknown_return_t GetEnigmaDocumentTransaction(short a1);
unknown_return_t SetCurrentEnigmaDocumentTransaction(unsigned int a1);
unknown_return_t SetEnigmaDocumentTransaction(short a1, unsigned int a2);
unknown_return_t ConvertTagsToAsciiText(short a1, unsigned char const* a2, FinUString& a3, bool a4);
unknown_return_t ConvertTagsToAsciiText(short a1, unsigned short const* a2, FinUString& a3, bool a4);
unknown_return_t GetDefaultTextStyle(short a1, TEXTSTYLE& a2);
unknown_return_t GetTextAndAsciiTags(short a1, short a2, FinUString& a3, bool a4);
unknown_return_t GetStrippedText(short a1, short a2, FinUString& a3);
unknown_return_t ConvertFontNamesFromNativeToUnicode(FinUString& a1, unsigned short const* a2, int a3);
unknown_return_t OldToNewOtherTag(short a1, bool a2);
unknown_return_t InitOtherTagLists();
unknown_return_t OldNewSearchFunc(void const* a1, void const* a2, void const* a3);
unknown_return_t GetOldOtherTag(int a1);
unknown_return_t GetOldOtherTagCount();
unknown_return_t NewToOldOtherTag(short a1, bool a2);
unknown_return_t OldNewCmpFunc(void const* a1, void const* a2);
unknown_return_t NewOldCmpFunc(void const* a1, void const* a2);
unknown_return_t LoadOther(short a1, unsigned short a2, short a3, edb::OTHER_RECORD* a4, short* a5);
unknown_return_t LoadOtherPart(short a1, unsigned short a2, short a3, short a4, edb::OTHER_RECORD* a5, short* a6);
unknown_return_t GetOtherRecClassicMgrConst(short a1);
unknown_return_t LoadOther(edb::eOtherKey const& a1, edb::OTHER_RECORD* a2, short* a3);
unknown_return_t LoadOtherMultiple(short a1, unsigned short a2, short a3, short a4, edb::OTHER_RECORD* a5, short* a6);
unknown_return_t LoadOtherMultiplePart(short a1, unsigned short a2, short a3, short a4, short a5, edb::OTHER_RECORD* a6, short* a7);
// edb::LoadOtherList(short, unsigned short, FinVector<OTHERBLOCK>&): not declared because `FinVector` is used with inconsistent template arguments.
unknown_return_t CreateOther(short a1, unsigned short a2, edb::OTHER_RECORD const* a3);
unknown_return_t GetOtherRecClassicMgr(short a1, edb::UndoTransactionList*& a2);
unknown_return_t CreateOtherMultiple(short a1, unsigned short a2, short a3, edb::OTHER_RECORD const* a4);
unknown_return_t CreateOtherMultiplePart(short a1, unsigned short a2, short a3, short a4, edb::OTHER_RECORD const* a5);
unknown_return_t InsertOther(short a1, unsigned short a2, short a3, edb::OTHER_RECORD const* a4);
unknown_return_t InsertOtherMultiple(short a1, unsigned short a2, short a3, short a4, edb::OTHER_RECORD const* a5);
unknown_return_t SaveOther(short a1, unsigned short a2, short a3, edb::OTHER_RECORD const* a4);
unknown_return_t SaveOtherPart(short a1, unsigned short a2, short a3, short a4, edb::OTHER_RECORD const* a5);
unknown_return_t SaveOtherMultiple(short a1, unsigned short a2, short a3, short a4, edb::OTHER_RECORD const* a5);
unknown_return_t SaveOtherMultiplePart(short a1, unsigned short a2, short a3, short a4, short a5, edb::OTHER_RECORD const* a6);
unknown_return_t DeleteOther(short a1, unsigned short a2, short a3);
unknown_return_t DeleteOtherMultiple(short a1, unsigned short a2, short a3, short a4);
unknown_return_t DeleteOtherMultiplePart(short a1, unsigned short a2, short a3, short a4, short a5);
unknown_return_t ExistOther(short a1, unsigned short a2, short a3);
unknown_return_t ExistOtherPart(short a1, unsigned short a2, short a3, short a4);
unknown_return_t SweepDeleteOthers(short a1);
unknown_return_t CopyOthersAll(short a1, unsigned short a2, unsigned short a3);
unknown_return_t MoveOthersAll(short a1, unsigned short a2, unsigned short a3);
unknown_return_t CopyOtherInci(short a1, unsigned short a2, short a3, unsigned short a4);
unknown_return_t CountOtherCmpers(short a1, unsigned short a2, bool a3);
unknown_return_t GetMaxCmper(short a1, unsigned short& a2);
unknown_return_t GetNewOthersCmper(short a1, unsigned short a2, unsigned short a3, bool a4);
unknown_return_t CountOtherIncis(short a1, unsigned short a2);
unknown_return_t GetOtherRecMgr(short a1);
unknown_return_t GetOtherRecMgr(short a1, edb::UndoTransactionList*& a2);
unknown_return_t GetOtherRecMgrConst(short a1);
unknown_return_t GetOtherRecMgrName(short a1);
unknown_return_t GetOtherRecMgrID(short a1);
unknown_return_t GetMeasSpecListMgr(edb::UndoTransactionList*& a1);
unknown_return_t GetMeasSpecListConst();
unknown_return_t LoadDetail(edb::eDetailKey const& a1, edb::DETAIL_RECORD* a2, short* a3);
unknown_return_t GetDetailRecMgrConst(short a1);
unknown_return_t LoadDetail(short a1, unsigned short a2, unsigned short a3, short a4, edb::DETAIL_RECORD* a5, short* a6);
unknown_return_t LoadDetailPart(short a1, unsigned short a2, unsigned short a3, short a4, short a5, edb::DETAIL_RECORD* a6, short* a7);
unknown_return_t LoadDetailMultiple(short a1, unsigned short a2, unsigned short a3, short a4, short a5, edb::DETAIL_RECORD* a6, short* a7);
unknown_return_t LoadDetailMultiplePart(short a1, unsigned short a2, unsigned short a3, short a4, short a5, short a6, edb::DETAIL_RECORD* a7, short* a8);
unknown_return_t SaveDetail(short a1, unsigned short a2, unsigned short a3, short a4, edb::DETAIL_RECORD const* a5);
unknown_return_t SaveDetailPart(short a1, unsigned short a2, unsigned short a3, short a4, short a5, edb::DETAIL_RECORD const* a6);
unknown_return_t GetDetailRecMgr(short a1, edb::UndoTransactionList*& a2);
unknown_return_t SaveDetailMultiple(short a1, unsigned short a2, unsigned short a3, short a4, short a5, edb::DETAIL_RECORD const* a6);
unknown_return_t CreateDetail(short a1, unsigned short a2, unsigned short a3, edb::DETAIL_RECORD const* a4);
unknown_return_t CreateDetailMultiple(short a1, unsigned short a2, unsigned short a3, short a4, edb::DETAIL_RECORD const* a5);
unknown_return_t InsertDetail(short a1, unsigned short a2, unsigned short a3, short a4, edb::DETAIL_RECORD const* a5);
unknown_return_t InsertDetailMultiple(short a1, unsigned short a2, unsigned short a3, short a4, short a5, edb::DETAIL_RECORD const* a6);
unknown_return_t DeleteDetail(short a1, unsigned short a2, unsigned short a3, short a4);
unknown_return_t DeleteDetailMultiple(short a1, unsigned short a2, unsigned short a3, short a4, short a5);
unknown_return_t DeleteDetailMultiplePart(short a1, unsigned short a2, unsigned short a3, short a4, short a5, short a6);
unknown_return_t SweepDeleteDetails(short a1);
unknown_return_t SweepDeleteDetails(short a1, unsigned short a2);
unknown_return_t ExistDetail(short a1, unsigned short a2, unsigned short a3, short a4);
unknown_return_t ExistDetailPart(short a1, unsigned short a2, unsigned short a3, short a4, short a5);
unknown_return_t LoadEntryDetail(short a1, int a2, short a3, edb::ENTRY_DETAIL* a4, short* a5);
unknown_return_t LoadEntryDetailPart(short a1, int a2, short a3, short a4, edb::ENTRY_DETAIL* a5, short* a6);
unknown_return_t LoadEntryDetailMultiplePart(short a1, int a2, short a3, short a4, short a5, edb::ENTRY_DETAIL* a6, short* a7);
unknown_return_t SaveEntryDetail(short a1, int a2, short a3, edb::ENTRY_DETAIL const* a4);
unknown_return_t CreateEntryDetail(short a1, int a2, edb::ENTRY_DETAIL const* a3);
unknown_return_t CreateEntryDetailMultiple(short a1, int a2, short a3, edb::ENTRY_DETAIL const* a4);
unknown_return_t CreateEntryDetailMultiplePart(short a1, int a2, short a3, short a4, edb::ENTRY_DETAIL const* a5);
unknown_return_t InsertEntryDetail(short a1, int a2, short a3, edb::ENTRY_DETAIL const* a4);
unknown_return_t DeleteEntryDetail(short a1, int a2, short a3);
unknown_return_t DeleteEntryDetailMultiple(short a1, int a2, short a3, short a4);
unknown_return_t ExistEntryDetail(short a1, int a2, short a3);
unknown_return_t ExistEntryDetailPart(short a1, int a2, short a3, short a4);
unknown_return_t CountEntryDetailIncis(short a1, int a2);
unknown_return_t CountDetailIncis(short a1, unsigned short a2, unsigned short a3);
unknown_return_t LoadNoteDetail(short a1, int a2, short a3, edb::NOTE_DETAIL* a4, short* a5);
unknown_return_t LoadNoteDetailPart(short a1, int a2, short a3, short a4, edb::NOTE_DETAIL* a5, short* a6);
unknown_return_t SaveNoteDetail(short a1, int a2, short a3, edb::NOTE_DETAIL const* a4);
unknown_return_t ExistNoteDetailPart(short a1, int a2, short a3, short a4);
unknown_return_t DeleteNoteDetail(short a1, int a2, short a3);
unknown_return_t MoveDetailsReplace(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5);
unknown_return_t CopyDetailsAppend(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5);
unknown_return_t CopyDetailsReplace(short a1, unsigned short a2, unsigned short a3, unsigned short a4, unsigned short a5);
unknown_return_t CopyDetailInci(short a1, unsigned short a2, unsigned short a3, short a4, unsigned short a5, unsigned short a6);
unknown_return_t CopyEntryDetailsReplace(short a1, int a2, int a3);
unknown_return_t CopyEntryDetailsAppend(short a1, int a2, int a3);
unknown_return_t GetNewDetailsCmp1(short a1, unsigned short a2, unsigned short a3);
unknown_return_t GetNewDetailsCmp2(short a1, unsigned short a2, unsigned short a3);
unknown_return_t GetDetailRecMgr(short a1);
unknown_return_t GetDetailRecMgrName(short a1);
unknown_return_t GetDetailRecMgrID(short a1);
unknown_return_t CreateEntryEmpty();
unknown_return_t CreateEntryEmptyIfNeeded(int a1);
unknown_return_t GetNextEntryNumber(int a1);
unknown_return_t GetPrevEntryNumber(int a1);
unknown_return_t next_text(short a1, short a2, bool a3);
unknown_return_t get_text(short a1, short a2);
unknown_return_t get_text(short a1, short a2, FinString& a3);
unknown_return_t get_text_old(short a1, short a2);
unknown_return_t append_text(short a1, short a2, unsigned char const* a3, int a4);
unknown_return_t put_text_old(short a1, short a2, char const* a3);
unknown_return_t put_text(short a1, short a2, FinUString const& a3);
unknown_return_t put_text(short a1, short a2, unsigned char const* a3);
unknown_return_t DeleteRawText(short a1, short a2);
unknown_return_t CopyRawTextBlock(short a1, short a2);
unknown_return_t CreateRawTextBlock_old(char const* a1, short a2);
unknown_return_t CreateRawTextBlock(FinUString const& a1, short a2);
unknown_return_t DoesRawTextBlockExist(short a1, short a2);
unknown_return_t GetNewTextBlockNumber(short a1);
unknown_return_t InitEnigmaUndoSystem();
unknown_return_t CloseEnigmaUndoSystem();
unknown_return_t StartEnigmaEdit(int a1, ftool::FINTOOLID a2, edb::UndoData const* a3, unsigned short const* a4);
unknown_return_t EndEnigmaEdit(bool a1, bool a2);
unknown_return_t CancelEnigmaEdit();
unknown_return_t UndoEnigmaEdit();
unknown_return_t RedoEnigmaEdit();
unknown_return_t GetNextTransactionID(unsigned int a1, bool a2);
unknown_return_t GetPrevTransactionID(unsigned int a1, bool a2);
unknown_return_t GetLastTransactionID();
unknown_return_t MergeUndoTransactions(unsigned int a1, unsigned int a2, int a3);
unknown_return_t DeleteUndoTransaction(short a1, unsigned int a2);
unknown_return_t DeleteUndoTransactions(short a1, unsigned int a2, unsigned int a3);
unknown_return_t IsUndoTransactionEmpty(unsigned int a1);
unknown_return_t SetupGraphicTempFile(ENIGMAFILE& a1, ENIGMAFILE& a2, bool a3);
unknown_return_t CopyGraphicData(ENIGMAFILE& a1, ENIGMAFILE& a2, bool a3);
unknown_return_t SetupGraphicRecord(ENIGMAFILE& a1, bool a2, edb::GraphicRecord& a3);
unknown_return_t CreateGraphic(ENIGMAFILE& a1, bool a2);
unknown_return_t NextGraphic(ENIGMAFILE& a1, unsigned short& a2);
unknown_return_t LoadGraphic(ENIGMAFILE& a1, unsigned short a2);
unknown_return_t LoadGraphic(unsigned short a1);
unknown_return_t LoadGraphic(unsigned short a1, edb::GraphicRecord& a2);
unknown_return_t SaveGraphic(unsigned short a1, edb::GraphicRecord const& a2);
unknown_return_t SaveGraphic(unsigned short a1, ENIGMAFILE& a2, bool a3);
unknown_return_t GetNewGraphicCmper();
unknown_return_t CreatePreset(ENIGMAFILE& a1, bool a2, unsigned short a3);
unknown_return_t DeletePreset(unsigned short a1);
unknown_return_t NextPreset(ENIGMAFILE& a1, unsigned short& a2);
unknown_return_t LoadPreset(unsigned short a1, edb::PresetRecord& a2);
unknown_return_t SavePreset(unsigned short a1, edb::PresetRecord const& a2);
unknown_return_t CopyDatabaseItems(short a1, short a2, short a3);
unknown_return_t GetCurrentEnigmaDocumentRecordCount(unsigned long& a1, unsigned long& a2, unsigned long& a3, unsigned long& a4, unsigned long& a5, unsigned long& a6);
unknown_return_t DeleteAllDocumentRecords(short a1);
unknown_return_t DeleteAllCurrentDocumentRecords();
unknown_return_t InvalidateStaffToSlotCache();
unknown_return_t CacheStaffToSlot(edb::StaffToSlotKey const& a1, short a2);
unknown_return_t GetSlotFromStaffToSlotCache(edb::StaffToSlotKey const& a1);
unknown_return_t InvalidateFontSpecificationInfoCache(bool a1);
unknown_return_t CacheFontSpecificationInfo(short a1, FontSpecificationInfo const& a2);
unknown_return_t GetFontSpecificationInfoFromCache(short a1);
unknown_return_t operator==(edb::GraphicRecord const& a1, edb::GraphicRecord const& a2);
unknown_return_t OldToNewDetailTag(short a1, bool a2);
unknown_return_t InitDetailTagLists();
unknown_return_t GetOldDetailTag(int a1);
unknown_return_t GetOldDetailTagCount();
unknown_return_t NewToOldDetailTag(short a1, bool a2);
unknown_return_t SaveArrayToOthers(short a1, unsigned short a2, short a3, void const* a4, int a5);
unknown_return_t SaveArrayToOthers(short a1, unsigned short a2, short a3, short a4, void const* a5, int a6);
unknown_return_t SaveStringToOthers(short a1, unsigned short a2, short a3, char const* a4);
unknown_return_t SaveStringToOthers(short a1, unsigned short a2, short a3, unsigned short const* a4);
unknown_return_t SaveStringToOthers(short a1, unsigned short a2, short a3, FinString const& a4);
unknown_return_t SaveStringToOthers(short a1, unsigned short a2, short a3, FinUString const& a4);
unknown_return_t LoadTwobyteArrayFromOthers(short a1, unsigned short a2, short a3, short* a4, int a5);
unknown_return_t LoadArrayFromOthers(short a1, unsigned short a2, short a3, void* a4, int a5, edb::OtherRecClassicMgr const* a6);
unknown_return_t LoadArrayFromOthers(short a1, unsigned short a2, short a3, short a4, void* a5, int a6, edb::OtherRecClassicMgr const* a7);
unknown_return_t LoadStringFromOthers(short a1, unsigned short a2, short a3, char* a4, int a5, edb::OtherRecClassicMgr const* a6);
unknown_return_t LoadStringFromOthers(short a1, unsigned short a2, short a3, unsigned short* a4, int a5, edb::OtherRecClassicMgr const* a6);
unknown_return_t LoadStringFromOthers(short a1, unsigned short a2, short a3, FinString& a4, edb::OtherRecClassicMgr const* a5);
unknown_return_t LoadStringFromOthers(short a1, unsigned short a2, short a3, FinUString& a4, edb::OtherRecClassicMgr const* a5);
unknown_return_t SaveStringToDetails(short a1, unsigned short a2, unsigned short a3, short a4, char const* a5);
unknown_return_t SaveArrayToDetails(short a1, unsigned short a2, unsigned short a3, short a4, void const* a5, int a6);
unknown_return_t SaveStringToDetails(short a1, unsigned short a2, unsigned short a3, short a4, unsigned short const* a5);
unknown_return_t SaveStringToDetails(short a1, unsigned short a2, unsigned short a3, short a4, FinUString const& a5);
unknown_return_t SaveArrayToDetails(short a1, unsigned short a2, unsigned short a3, short a4, short a5, void const* a6, int a7);
unknown_return_t LoadArrayFromDetails(short a1, unsigned short a2, unsigned short a3, short a4, void* a5, int a6);
unknown_return_t LoadArrayFromDetails(short a1, unsigned short a2, unsigned short a3, short a4, short a5, void* a6, int a7);
unknown_return_t LoadStringFromDetails(short a1, unsigned short a2, unsigned short a3, short a4, char* a5, int a6);
unknown_return_t LoadStringFromDetails(short a1, unsigned short a2, unsigned short a3, short a4, unsigned short* a5, int a6);
unknown_return_t LoadStringFromDetails(short a1, unsigned short a2, unsigned short a3, short a4, FinString& a5);
unknown_return_t LoadStringFromDetails(short a1, unsigned short a2, unsigned short a3, short a4, FinUString& a5);
extern int32_t UndoPastSave;  // 4 bytes at most, at `0x102956974`
extern int64_t MaxUndoLevels;  // 8 bytes at most, at `0x102956978`
extern uint8_t OldToNewOtherTagList[1472];  // 1,472 bytes at most, at `0x1029587b0`
extern uint8_t OldToNewDetailTagList[464];  // 464 bytes at most, at `0x102959290`
extern int32_t CurrentEditDocument;  // 4 bytes at most, at `0x1029ed810`
extern int32_t CurrentTransaction;  // 4 bytes at most, at `0x1029ed814`
extern uint8_t NewToOldOtherTagList[1472];  // 1,472 bytes at most, at `0x102b77928`
extern uint8_t DocumentList[40];  // 40 bytes at most, at `0x102b7e3a8`
extern uint8_t NewToOldDetailTagList[460];  // 460 bytes at most, at `0x102b8c5b0`
extern uint8_t gUndoRedoChangeLog[44];  // 44 bytes at most, at `0x102bbb534`
extern uint8_t FinaleSweepEntryDetailsInstance[24];  // 24 bytes at most, at `0x102bc1300`
extern uint8_t FinaleCheckOldOtherTagsInstance[24];  // 24 bytes at most, at `0x102bc2360`
extern uint8_t FinaleCheckUniqueOldOtherAndOldDetailTagsInstance[24];  // 24 bytes at most, at `0x102bc2378`
extern uint8_t FinaleCheckOldDetailTagsInstance[24];  // 24 bytes at most, at `0x102bc4248`
}
```
