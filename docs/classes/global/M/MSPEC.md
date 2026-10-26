# `MSPEC`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 72 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 34 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-MSPEC)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 72 in 3 file ranges | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) (47), [502](../../../source-files/502-MSPEC.CPP.md) (21), [530](../../../source-files/530-EXDATA.CPP.md) (4) |
| Declared in the header | 72 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | record layout from Objective-C encodings |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×8; read 8×2; write 2×7 | 11 | `short` **slot** | `field_0x0000` **slot** | record layout field 1: `short` |
| `0x0002` | 32 | read 2×3; write 2×1 | 3 | `MeasSpecData` **slot** | `field_0x0002` **slot** | record layout field 2: `struct MeasSpecData` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001573c4` | `MSPEC::GetMspecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157408` | `MSPEC::SetWidth(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157434` | `MSPEC::SetKeyPre18(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157474` | `MSPEC::SetKeySig(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001574b4` | `MSPEC::SetTimeSigBeats(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001574e0` | `MSPEC::SetTimeSigDivbeat(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015750c` | `MSPEC::SetDispTimeSigBeats(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157538` | `MSPEC::SetDispTimeSigDivbeat(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157564` | `MSPEC::SetPosMode(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001575c8` | `MSPEC::SetCustomBarShape(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001575f4` | `MSPEC::SetCustomLeftBarShape(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157620` | `MSPEC::SetFrontSpaceExtra(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015764c` | `MSPEC::SetBackSpaceExtra(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157678` | `MSPEC::SetBreakWordExtensions(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157694` | `MSPEC::SetHideCautionaries(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001576b4` | `MSPEC::SetHasSmartShapes(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001576d4` | `MSPEC::SetGroupBarOverride(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001576f4` | `MSPEC::SetShowFullNames(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157714` | `MSPEC::SetMeasNumbSepPlace(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157734` | `MSPEC::SetHasSplitPoints(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157754` | `MSPEC::SetAltNumTsig(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157774` | `MSPEC::SetAltDenTsig(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157794` | `MSPEC::SetShowKey(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157848` | `MSPEC::SetShowTime(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001578fc` | `MSPEC::SetIndivPosDef(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x10015791c` | `MSPEC::SetLineBreak(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157938` | `MSPEC::SetHasExpr(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157958` | `MSPEC::SetBreakRest(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157978` | `MSPEC::SetNoMeasNum(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157988` | `MSPEC::SetArbitMusic(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001579a8` | `MSPEC::SetHasTextBlock(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x1001579c8` | `MSPEC::SetBarline(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157a2c` | `MSPEC::SetForRepBar(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157a40` | `MSPEC::SetBacRepBar(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157a54` | `MSPEC::SetBarEnding(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157a74` | `MSPEC::SetTxtRepeats(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157a94` | `MSPEC::SetAbbrvTime(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157ab4` | `MSPEC::SetUseDisplayTimesig(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157ad4` | `MSPEC::SetHasChord(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157af4` | `MSPEC::SetLeftBarline(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157b58` | `MSPEC::SetDisplayAltNumTsig(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157b78` | `MSPEC::SetDisplayAltDenTsig(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157b98` | `MSPEC::SetPageBreak(MSPEC&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100157bb8` | `MSPEC::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100158a14` | `MSPEC::CreateMSPEC(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100158cd8` | `MSPEC::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100158d38` | `MSPEC::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [76](../../../source-files/076-MeasSpecMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:76` |
| `0x100842afc` | `MSPEC::LoadMSPEC(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842b3c` | `MSPEC::LoadMSPEC(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842c0c` | `MSPEC::LoadMSPEC(short, edb::MeasSpecListMgr const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842cb8` | `MSPEC::SaveMSPEC() const` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842d54` | `MSPEC::SaveMSPEC(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842d60` | `MSPEC::CreateMSPEC() const` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842d94` | `MSPEC::CreateMSPEC(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e10` | `MSPEC::InsertMSPEC(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842e6c` | `MSPEC::DeepCopy(MSPEC const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842fa4` | `MSPEC::CountMeasures()` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842fc4` | `MSPEC::GetMgrConst()` | method | `unknown_return_t` **slot** | none | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100842fc8` | `MSPEC::Exist(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843010` | `MSPEC::ExistPart(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008430a4` | `MSPEC::Delete(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843164` | `MSPEC::Copy(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008431cc` | `MSPEC::MeasureHasBackRepeatAndEnding(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x10084320c` | `MSPEC::GetDataPtrConst(short, edb::MeasSpecListMgr const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843258` | `MSPEC::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843364` | `MSPEC::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843400` | `MSPEC::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x100843510` | `MSPEC::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [502](../../../source-files/502-MSPEC.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:502` |
| `0x1008946a8` | `MSPEC::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898e60` | `MSPEC::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bfb0` | `MSPEC::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0ac0` | `MSPEC::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc490` | `MSPEC::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bbc4d8` | `MSPEC::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MSPEC.h`.

<!-- header: global/M/MSPEC.h -->
```cpp
// Draft header for `MSPEC`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MeasSpecData.h"

#pragma pack(push, 1)
class MSPEC {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short field_0x0000;  // +0x0, 2 bytes, record layout field 1: `short`
    MeasSpecData field_0x0002;  // +0x2, 32 bytes, record layout field 2: `struct MeasSpecData`
    // Methods.
    unknown_return_t Copy(short a1, short a2);
    unknown_return_t CountMeasures();
    unknown_return_t CreateMSPEC() const;
    unknown_return_t CreateMSPEC(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMSPEC(short a1) const;
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeepCopy(MSPEC const& a1);
    unknown_return_t Delete(short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t Exist(short a1);
    unknown_return_t ExistPart(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetDataPtrConst(short a1, edb::MeasSpecListMgr const* a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3) const;
    unknown_return_t GetMgrConst();
    unknown_return_t GetMspecSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t InsertMSPEC(short a1) const;
    unknown_return_t LoadMSPEC(short a1);
    unknown_return_t LoadMSPEC(short a1, edb::MeasSpecListMgr const& a2);
    unknown_return_t LoadMSPEC(short a1, short a2);
    unknown_return_t MeasureHasBackRepeatAndEnding(short a1);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t SaveMSPEC() const;
    unknown_return_t SaveMSPEC(short a1) const;
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetAbbrvTime(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetAltDenTsig(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetAltNumTsig(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetArbitMusic(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBacRepBar(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBackSpaceExtra(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBarEnding(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBarline(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBreakRest(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetBreakWordExtensions(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetCustomBarShape(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetCustomLeftBarShape(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetDispTimeSigBeats(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetDispTimeSigDivbeat(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetDisplayAltDenTsig(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetDisplayAltNumTsig(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetForRepBar(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetFrontSpaceExtra(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetGroupBarOverride(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetHasChord(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetHasExpr(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetHasSmartShapes(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetHasSplitPoints(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetHasTextBlock(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetHideCautionaries(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetIndivPosDef(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetKeyPre18(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetKeySig(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetLeftBarline(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetLineBreak(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetMeasNumbSepPlace(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetNoMeasNum(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetPageBreak(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetPosMode(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetShowFullNames(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetShowKey(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetShowTime(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigBeats(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetTimeSigDivbeat(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetTxtRepeats(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetUseDisplayTimesig(MSPEC& a1, MarkupElement const& a2);
    unknown_return_t SetWidth(MSPEC& a1, MarkupElement const& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bbc490`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bbc4d8`
};
#pragma pack(pop)

static_assert(sizeof(MSPEC) == 34, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MSPEC, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(MSPEC, field_0x0002) == 0x2, "");
#pragma clang diagnostic pop
```
