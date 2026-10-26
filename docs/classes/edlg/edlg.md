# `edlg`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | namespace | namespace function 783 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Functions | 781 in 109 file ranges | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) (81), [427](../../source-files/427-FDLGUTIL.CPP.md) (74), [28](../../source-files/028-FINDLG.CPP.md) (34), [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) (32), [403](../../source-files/403-MMBOXES.CPP.md) (31), [114](../../source-files/114-SHDESDLG.CPP.md) (25), [441](../../source-files/441-PrintRecordMarkup.cpp.md) (17), [480](../../source-files/480-SHDESBOX.CPP.md) (17), … |
| Declared in the header | 780 functions; 1 commented out with a reason | |
| Static members | 124 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000196b8` | `edlg::SetEDLGItemFolder(EDLG, short, EFOLDER)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [7](../../source-files/007-DOPROGRAMOPTIONS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x100019924` | `edlg::SetEDLGItemFullPath(EDLG, short, FSRef const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [7](../../source-files/007-DOPROGRAMOPTIONS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x100019964` | `edlg::SetEDLGItemFullPath(EDLG, short, FSRef const&, HFSUniStr255 const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [7](../../source-files/007-DOPROGRAMOPTIONS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x1000199a0` | `edlg::SetEDLGItemFullPath(EDLG, short, FSRef const*, HFSUniStr255 const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [7](../../source-files/007-DOPROGRAMOPTIONS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:7` |
| `0x10001e390` | `edlg::IsEDLGItemFocused(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e3e0` | `edlg::GetFocusItem(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e5b4` | `edlg::GetEDLGFocusID(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e6bc` | `edlg::SetEDLGFocus(EDLG, short, ECNTL*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001e830` | `edlg::KillFocus(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ea28` | `edlg::_GetFocus(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001eb8c` | `edlg::NotifyFocusParent(EDLG, short, long)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x10001ecdc` | `edlg::FocusNextItem(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [9](../../source-files/009-FINFOCUS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:9` |
| `0x100080168` | `edlg::AddToModalDialogStack(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080178` | `edlg::RemoveFromModalDialogStack(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080184` | `edlg::HandleAutoDismiss(EDLG, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080388` | `edlg::FindFinDlgStuff(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080460` | `edlg::FindFinDlgStuff(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080500` | `edlg::FinaleModalDialogBool(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, __CFBundle*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080530` | `edlg::FinaleModalDialogInt(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, __CFBundle*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080580` | `edlg::FinaleModelessDialog(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, short, bool, int*, __CFBundle*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080bb8` | `edlg::FinaleEndDialogBool(EDLG, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080bf4` | `edlg::FinaleEndDialogInt(EDLG, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080d3c` | `edlg::DisposeFinaleModelessDialog(edlg::FINDLGSTUFF*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080ea0` | `edlg::IsDialogExiting(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080ef4` | `edlg::SetEDLGTimer(ECNTL, short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080efc` | `edlg::SetEDLGTimer(EWND, short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f58` | `edlg::SetEDLGTimer(EDLG, short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f70` | `edlg::KillEDLGTimer(ECNTL, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f78` | `edlg::KillEDLGTimer(EWND, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100080f80` | `edlg::KillEDLGTimer(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000810cc` | `edlg::IsFinaleMovableModalDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000812fc` | `edlg::SendFocusMessage(unsigned int, long, long)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081374` | `edlg::IsFinaleDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000813a4` | `edlg::CheckEncoding(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x1000817c8` | `edlg::DefDlgProc(EDLG, unsigned int, long, long)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100081f84` | `edlg::GenericCallBack(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082118` | `edlg::RemoveFromDlgStuffChain(edlg::FINDLGSTUFF*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082338` | `edlg::GetDialogData(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x10008237c` | `edlg::EndFinaleModelessDialog(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082c80` | `edlg::SetEDLGItemTextLimit(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082cfc` | `edlg::SetEDLGItemRadioGroupNum(EDLG, short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082d78` | `edlg::GetEDLGItemRadioGroupNum(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082df0` | `edlg::SetEDLGItemAutoCheck(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082e90` | `edlg::GetDlgItemWantsFocus(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100082f1c` | `edlg::FindFocusableItemNext(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100085f38` | `edlg::GetDialogCallbackItem(short, edlg::FINDLGSTUFF&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [28](../../source-files/028-FINDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:28` |
| `0x100093864` | `edlg::ClefDesignerDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [33](../../source-files/033-MMClefObject.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:33` |
| `0x1000dec48` | `edlg::SetEDLGItemText(EDLG, short, char const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000dec88` | `edlg::SetEDLGItemText(EDLG, short, char const*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000deea0` | `edlg::SetEDLGItemText(EDLG, short, FinString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000def14` | `edlg::SetEDLGItemText(EDLG, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000defc0` | `edlg::SetEDLGItemText(EDLG, short, __CFString const* const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df1dc` | `edlg::SetEDLGItemHandlesUnicode(EDLG, short, edlg::HANDLES_UNICODE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df390` | `edlg::SetEDLGItemText(EDLG, short, unsigned short const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df40c` | `edlg::SetEDLGItemText(EDLG, short, icu::UnicodeString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df484` | `edlg::SetEDLGItemUnderline(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df6cc` | `edlg::InsertEDLGItemText(EDLG, char)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df748` | `edlg::GetEDLGItem(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df800` | `edlg::GetEDLGItemHandlesUnicode(EDLG, short, edlg::HANDLES_UNICODE&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000df8d8` | `edlg::GetEDLGItemTextCopy(EDLG, short, __CFString const*&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000dfa7c` | `edlg::GetEDLGItemText(EDLG, short, char*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000dfd48` | `edlg::GetEDLGItemText(EDLG, short, unsigned short*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000dfe20` | `edlg::GetEDLGItemText(EDLG, short, FinUString&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000dff00` | `edlg::GetEDLGItemText(EDLG, short, icu::UnicodeString&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0020` | `edlg::GetEDLGItemText(EDLG, short, FinString&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e013c` | `edlg::GetEDLGItemTextLength(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0180` | `edlg::GetEDLGItemTwobyte(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0224` | `edlg::GetEDLGItemUtwobyte(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e02c0` | `edlg::SetEDLGItemTwobyte(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0348` | `edlg::SetEDLGItemUtwobyte(EDLG, short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e03d0` | `edlg::GetEDLGItemFourbyte(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0460` | `edlg::SetEDLGItemFourbyte(EDLG, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e04e4` | `edlg::GetEDLGItemUfourbyte(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0594` | `edlg::SetEDLGItemUfourbyte(EDLG, short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0618` | `edlg::WhichRadioIsChecked(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0950` | `edlg::IsRadioButtonChecked(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0994` | `edlg::DisableEDLGControl(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e09d8` | `edlg::EnableEDLGItem(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0b3c` | `edlg::EnableEDLGControl(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0b80` | `edlg::IsEDLGItemEnabled(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0c54` | `edlg::GetEDLGCntlID(ECNTL)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0cf8` | `edlg::ToggleButton(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0db4` | `edlg::SetEDLGItemImage(EDLG, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0eb4` | `edlg::SetDialogUserItemProc(EDLG, short, void (*)(EDLG, short, EHRECT))` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e0fc0` | `edlg::GetEDLGItemValue(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e10f8` | `edlg::IsDlgButtonChecked(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e127c` | `edlg::IsCheckboxChecked(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e12c0` | `edlg::CheckEDLGButton(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1454` | `edlg::CheckEDLGRadioButton(EDLG, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1578` | `edlg::SetCheckBoxIs3State(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1628` | `edlg::ToggleAreaAndUpdateCtl(EDLG, bool, short, short, short, short, short, int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1a1c` | `edlg::HideEDLGControl(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1a5c` | `edlg::UpdateDialogVisibleRegion(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1af8` | `edlg::SetEDLGControlValue(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1c10` | `edlg::GetEDLGControlValue(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1d88` | `edlg::SelectEDLGText(EDLG, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1e20` | `edlg::SelectDialogItemText(EDLG, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e1f40` | `edlg::GetEDLGTextSelection(EDLG, short, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e2038` | `edlg::ReplaceEDLGItemText(EDLG, short, FinUString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e23c8` | `edlg::GetControlRect(EDLG, short, EHRECT&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e25d4` | `edlg::MoveEDLGItemRect(EDLG, short, EHRECT const&, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e26d4` | `edlg::IsEDLGItemVisible(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e292c` | `edlg::ShowEDLGControl(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e2a20` | `edlg::UpdateEDLGControl(EDLG, short, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e2b40` | `edlg::UpdateControl(ECNTL)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e2bd8` | `edlg::RedrawControl(ECNTL, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e2ca8` | `edlg::ShowHideEDLGControl(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e36f8` | `edlg::CreateDlgDisplayWnd(EDLG const&, short, long (*)(ECNTL, unsigned int, long, long, void*), void*, edlg::ECNTL_CLASSID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e386c` | `edlg::DefEnigmaDlgWnd(ECNTL, unsigned int, long, long)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e399c` | `edlg::GetDlgDisplayData(ECNTL)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e3a64` | `edlg::SetDlgDisplayData(ECNTL, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e3b2c` | `edlg::IsModalDialog(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e3c44` | `edlg::IsModalDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e3cbc` | `edlg::IsFrontWindowModal()` | namespace function | `unknown_return_t` **slot** | none | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e47f4` | `edlg::GetNumEDLGItems(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e488c` | `edlg::SetEDLGItemFont(EDLG, short, ENIGMAFONT const&, TEXT_STYLE_MASK const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4a84` | `edlg::IndexToECNTLID(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4a8c` | `edlg::FlashButton(ECNTL)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4afc` | `edlg::FlashButton(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4b9c` | `edlg::FlushEDLGItem(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4c8c` | `edlg::InvalDialogItem(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4d38` | `edlg::GetDialogItemRect(EDLG, short, Rect&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4d98` | `edlg::DrawDialog(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4e10` | `edlg::SelectAllDialogItemText(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4e54` | `edlg::SetDialogItemValue(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e4f84` | `edlg::FindEnabledEditTextItemNext(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e5154` | `edlg::DialogSelectAll(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x1000e520c` | `edlg::IsEDLGItemEditText(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [53](../../source-files/053-FCMultiMeasureRestDlgController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:53` |
| `0x100154258` | `edlg::CustomFrameDialog(EWND, ETextBlock&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001542f0` | `edlg::CustomFrameBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154ee4` | `edlg::LineSpacingDialog(EWND, bool&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100154f58` | `edlg::LineSpacingBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001554a4` | `edlg::TBDESFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x1001555e8` | `edlg::Track_TBFrame_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100155760` | `edlg::CheckLineSpacingDependencies(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [75](../../source-files/075-TBDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:75` |
| `0x100160ce4` | `edlg::SelectArticulation(EWND, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [78](../../source-files/078-IMRKROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:78` |
| `0x10016bb08` | `edlg::UnregisterDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [81](../../source-files/081-MergerCore.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:81` |
| `0x100173f14` | `edlg::GridItemsToSnapDialog(EWND, unsigned int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100173f1c` | `edlg::GridGuideItemsToSnapDialog(EWND, short, unsigned int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100174004` | `edlg::GuideItemsToSnapDialog(EWND, unsigned int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:82` |
| `0x100178e6c` | `edlg::SetEDLGItemsFinPatch(EDLG, FIN_PATCH const&, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x100178f98` | `edlg::GetEDLGItemsFinPatch(EDLG, FIN_PATCH&, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001790f0` | `edlg::EnableEDLGItemsFinPatch(EDLG, PATCH_TYPE, short, short, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [84](../../source-files/084-AudioInputSignalProcessor.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:84` |
| `0x1001ae190` | `edlg::ExportGraphicSettingsDlg(EWND, bool, bool, EFILE_TYPE&, ExportGraphicSettings&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [91](../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001ae2a4` | `edlg::ExportGraphicsSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [91](../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001af1d4` | `edlg::SetExpGraphicControls(EDLG, EFILE_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [91](../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001af494` | `edlg::CatenateExt(unsigned short*, int, EFILE_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [91](../../source-files/091-MetatoolOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:91` |
| `0x1001b7d74` | `edlg::MeasureRestDialog(EWND, MULTIMEASREST&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [93](../../source-files/093-MRESTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:93` |
| `0x1001c3d40` | `edlg::ResizeNoteheadDialog(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3da0` | `edlg::ResizeNoteheadBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3ec4` | `edlg::ResizeNoteDialog(EWND, std::__1::shared_ptr<IDialogController>)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c3f04` | `edlg::ResizeNoteBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c426c` | `edlg::ResizeStaffDialog(EWND, short&, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c4324` | `edlg::ResizeStaffBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c4768` | `edlg::ResizeStaffSystemDialog(EWND, short&, int&, short&, short&, bool&, bool&, bool&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c4898` | `edlg::ResizeStaffSystemBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c4f98` | `edlg::ResizePageDialog(EWND, short&, short&, short&, bool&, bool&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c509c` | `edlg::ResizePageBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c58c4` | `edlg::CheckRange(EDLG, short, short, short, short, short, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001c5a54` | `edlg::SetResultingStaffSize(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [100](../../source-files/100-FETCHTCD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:100` |
| `0x1001ef218` | `edlg::PlaybackOptionsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001ef2a0` | `edlg::PlaybackOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0b4c` | `edlg::ReceiveSyncDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f0c0c` | `edlg::ReceiveSyncBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [113](../../source-files/113-PLOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:113` |
| `0x1001f1820` | `edlg::ClefShapeDesignerDialog(EWND, short&, bool, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f199c` | `edlg::shapeDes_dialog(EWND, EGraphicsPath&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1c24` | `edlg::ShapeDesignerDialog(EWND, short&, bool, SHAPE_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f1d90` | `edlg::BoundRectDragUpdate(ShapeDragStage, EPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2408` | `edlg::SetLastHPoint(EHPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2474` | `edlg::SetLastEPoint(EPOINT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2520` | `edlg::FetchLastPoint(EDLG, int&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f25b8` | `edlg::ShDesStartEdit()` | namespace function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2638` | `edlg::ShDesEndEdit()` | namespace function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f26c0` | `edlg::SHDESShapeTextCallBack(short, int, int, int, int, int, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2824` | `edlg::CreateShapeDesignerCaret()` | namespace function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f28e8` | `edlg::DestroyShapeDesignerCaret()` | namespace function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f292c` | `edlg::SetShapeDesignerCaretFont(ENIGMAFONT*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f296c` | `edlg::AddRulers()` | namespace function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f2bdc` | `edlg::DeleteRulers()` | namespace function | `unknown_return_t` **slot** | none | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f31f8` | `edlg::SyncShapeDesignerRulerOffset(int, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f3ae4` | `edlg::DoHandGrabber(ftool::FINTOOLID, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f5d70` | `edlg::DoShapeDes_Text_OpenEdit_Char(FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f6360` | `edlg::DoShapeDes_Text_OpenEdit_KeyDown_LeftDeleteBack(unsigned int, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f674c` | `edlg::ShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9904` | `edlg::NewViewPercent(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9a4c` | `edlg::CheckLineStyleMenu(EMENU, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9b00` | `edlg::CheckLineThicknessMenu(EMENU, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9cb0` | `edlg::CheckFillMenu(EMENU, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x1001f9e44` | `edlg::DoShDesTool(ftool::FINTOOLID)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [114](../../source-files/114-SHDESDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:114` |
| `0x100216630` | `edlg::ShowUnicodeMusicFontNotice()` | namespace function | `unknown_return_t` **slot** | none | [120](../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10021666c` | `edlg::UnicodeMusicFontNoticeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [120](../../source-files/120-SmartShapeOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:120` |
| `0x10023cb8c` | `edlg::SmartLineStylesSelectionDialogWithUndoMerging(EWND, short&, bool&, ftool::FINTOOLID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10024a174` | `edlg::VerifyMetaShapeSaveDlgProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x10026a604` | `edlg::RepeatEndingDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [141](../../source-files/141-ENDRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026a684` | `edlg::RepeatEndingBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [141](../../source-files/141-ENDRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x10026aa4c` | `edlg::InitRepeatEndingDialog(EDLG, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [141](../../source-files/141-ENDRPTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:141` |
| `0x1002dd294` | `edlg::GuideDialog(EWND, int&, GUIDE_ORIENT, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [156](../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002dd2f8` | `edlg::GuideDlgBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [156](../../source-files/156-EntryPartFieldDetailMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:156` |
| `0x1002e7698` | `edlg::BracketDialog(EWND, BRACKSPEC*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e7700` | `edlg::BracketBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8338` | `edlg::SelectBracketDialog(EWND, BracketType)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e8390` | `edlg::SelectBracketBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [159](../../source-files/159-CHRDPROC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:159` |
| `0x1002e9d00` | `edlg::ExplodeMusicDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9d24` | `edlg::LoadExplodeDialog(edlg::EXPLODE_STUFF&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9dc4` | `edlg::ExplodeMusicDialog(EWND, MM_EXPLODE_OPTIONS&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [160](../../source-files/160-LOGINPLA.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002f0864` | `edlg::SingleClefDialog(EWND, short&, bool&, short&, short&, CLEFRANGE&, CLEFMODE&, short&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1002f09f0` | `edlg::SingleClefBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [164](../../source-files/164-MarkupFileWrite.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:164` |
| `0x1003116a4` | `edlg::ExportReportBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [174](../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x100311dfc` | `edlg::ExportGraphicsProgress(ExportProgress, short, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [174](../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x1003161f4` | `edlg::ExportProgressReport(ExportProgress, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [174](../../source-files/174-EXPGRAF.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:174` |
| `0x10032c618` | `edlg::UndoListDialog(EWND, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [177](../../source-files/177-FINLUNDO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x10032c668` | `edlg::UndoListDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [177](../../source-files/177-FINLUNDO.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:177` |
| `0x1003385ec` | `edlg::MidiThruDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [185](../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033862c` | `edlg::MidiThruDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [185](../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x100338888` | `edlg::MidiThruTableBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [185](../../source-files/185-MIDIFILE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:185` |
| `0x10033e450` | `edlg::SpecifyCurrentLyricDialog(EWND, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [186](../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x10033e4c4` | `edlg::SpecifyCurrentLyricBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [186](../../source-files/186-PlogueEngineMidiOutDevice.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:186` |
| `0x1003441f4` | `edlg::GetEDLGItemTimeEdu32(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x100344230` | `edlg::SetEDLGItemTimeEdu32(EDLG, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034426c` | `edlg::SetEDLGItemTimeEdu16(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [188](../../source-files/188-ExprAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:188` |
| `0x10034cd70` | `edlg::TranscribeMidiToNewFileDlg(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034cdf8` | `edlg::TranscribeMidiToNewFileBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034df14` | `edlg::PopulateMIDIFileOptionsDlgWithPercussionData(bool, short const&, IDialogDataHandler const&, EDLG)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e03c` | `edlg::UpdatePercussionMapName(IDialogDataHandler const&, EDLG)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e17c` | `edlg::PopulatePercussionDataFromMIDIFileOptionsDlg(bool, short&, IDialogDataHandler const&, EDLG)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e304` | `edlg::TranscribeMidiFromClipboardDlg(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10034e344` | `edlg::TransMidiFromClipboardBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [191](../../source-files/191-TMOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:191` |
| `0x10035a350` | `edlg::SmartShapeOptionsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035a420` | `edlg::SmartShapeOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035bad0` | `edlg::LineStyleDialog(EWND, SSLINESTYLE&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035bdf0` | `edlg::LineStyleBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d500` | `edlg::SetDlgItemLineCap(EDLG, bool, short, short, short, short, short, LINECAP const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035d85c` | `edlg::SetDlgItemRawText(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035de48` | `edlg::GetDlgItemLineCap(EDLG, bool, LINECAP_TYPE, short, short, short, LINECAP&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035df88` | `edlg::SmartSlurOptionsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035e264` | `edlg::SmartSlurOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035ebec` | `edlg::GuitarBendOptionsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035f1f0` | `edlg::GuitarBendOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035fa74` | `edlg::LineStyleFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035fb64` | `edlg::CheckDependencies(EDLG, SSLINESTYLE const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x10035ff90` | `edlg::InstallSmartSlurOptions(EDLG, edlg::SMARTSLUROPTS const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360480` | `edlg::ExtractSmartSlurOptions(EDLG, edlg::SMARTSLUROPTS&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100360bd8` | `edlg::EnableEngraverSlurOptions(EDLG, bool, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [196](../../source-files/196-SSOPTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:196` |
| `0x100370370` | `edlg::AudioClipAttributesDialog(EWND, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [205](../../source-files/205-AudioClipDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003706a4` | `edlg::AudioClipAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [205](../../source-files/205-AudioClipDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:205` |
| `0x1003820b4` | `edlg::MeasOssiaAssignDialog(EWND, MeasOssiaAssign&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x1003822f0` | `edlg::MeasOssiaBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [209](../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x100382470` | `edlg::PageOssiaAssignDialog(EWND, PageOssiaAssign&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [209](../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038253c` | `edlg::PageOssiaBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [209](../../source-files/209-LOCKSYLL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:209` |
| `0x10038cd5c` | `edlg::MultipleClefBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [210](../../source-files/210-CLEFROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:210` |
| `0x10038d6bc` | `edlg::StaffStyleDialog(EWND, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038d780` | `edlg::StaffStyleBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x10038f790` | `edlg::DisplayStaffName(EDLG, StaffStyle const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390cf4` | `edlg::SelectStaffStyleDialog(EWND, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x100390dbc` | `edlg::SelectStaffStyleBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003911a8` | `edlg::BuildStaffStyleAssignList(EDLG, FinVector<STYLEINFO>&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003914dc` | `edlg::StyleListCmpProc(STYLEINFO const*, STYLEINFO const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [211](../../source-files/211-SetupWizardTemplate.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:211` |
| `0x1003a8a2c` | `edlg::GetLibNameFromTag(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [217](../../source-files/217-LIBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a8dd4` | `edlg::GetLibTag(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [217](../../source-files/217-LIBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003a8ea0` | `edlg::GetLibButton(short)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [217](../../source-files/217-LIBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b76b4` | `edlg::DeleteItemDialog(EWND, short&, int, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [217](../../source-files/217-LIBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003b7850` | `edlg::DeleteItemBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [217](../../source-files/217-LIBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003bea3c` | `edlg::LibFontOptionBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [217](../../source-files/217-LIBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:217` |
| `0x1003c222c` | `edlg::SaveFrameBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [218](../../source-files/218-SPFRAME.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:218` |
| `0x1003d0c80` | `edlg::SetPickupsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [223](../../source-files/223-DURATION.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d0ed0` | `edlg::SetPickupsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [223](../../source-files/223-DURATION.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d1318` | `edlg::SetDurationDialog(EWND, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [223](../../source-files/223-DURATION.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003d141c` | `edlg::SetDurationBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [223](../../source-files/223-DURATION.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:223` |
| `0x1003fd1f0` | `edlg::ChordDialog(EWND, ChordAssign&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fd350` | `edlg::ChordBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fea2c` | `edlg::GetChordFromDlgItems(EDLG, ChordAssign&, UPopupValueMenu const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003fefc8` | `edlg::SetDlgItemsFromChord(EDLG, ChordAssign const&, UPopupValueMenu&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff494` | `edlg::EditChordSuffixDirect(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ff62c` | `edlg::InitChordSuffixes(ChordSuffix*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffb88` | `edlg::SizeChordDefDialog(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffbfc` | `edlg::FretboardWndProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1003ffd6c` | `edlg::SuffixListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [228](../../source-files/228-CHDEFDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:228` |
| `0x1004158b4` | `edlg::GroupNamePositionDialog(DeprecatedSelectionHandle&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100416048` | `edlg::EditGroupDialog(unsigned short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x1004169e8` | `edlg::StaffNamePositionDialog(DeprecatedSelectionHandle&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c320` | `edlg::AddStavesDialog(EWND, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041c434` | `edlg::AddStavesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d1b4` | `edlg::DoDefaultStaffNamePositionDialog(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d1dc` | `edlg::DoGroupNamePositionDialog(short, bool, StaffGroup*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041d270` | `edlg::EditGroupBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x10041e308` | `edlg::UpdateMeasRangeRadioButtons(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422c30` | `edlg::StaffUsageBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100422e00` | `edlg::RespaceStavesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [235](../../source-files/235-StaffToolUtil.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:235` |
| `0x100428b4c` | `edlg::StemConnectionDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x100428d64` | `edlg::DoBetterStemConnectionsDialog(EWND, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042958c` | `edlg::EditFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a674` | `edlg::NoteheadEntryCallBack(int, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042a888` | `edlg::StemConnectionBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b12c` | `edlg::StemOriginDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b18c` | `edlg::StemUpDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042b2fc` | `edlg::StemDownDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [240](../../source-files/240-SMSTMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:240` |
| `0x10042ce04` | `edlg::PaperSizeWarningProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [242](../../source-files/242-PaperSizeWarning.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:242` |
| `0x1004304c4` | `edlg::EditShapeDirect(EWND, short&, SHAPE_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [245](../../source-files/245-CREATESD.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:245` |
| `0x10043b1f0` | `edlg::RedefinePagesMessage()` | namespace function | `unknown_return_t` **slot** | none | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b240` | `edlg::RedefinePagesMessageBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b314` | `edlg::RedefinePageRangeDialog(EWND, int, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b39c` | `edlg::RedefinePageRangeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b71c` | `edlg::AdjustSystemsRangeDialog(EWND, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b790` | `edlg::AdjustSystemsRangeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b95c` | `edlg::SystemsExtraSpaceDialog(EWND, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043b9f8` | `edlg::SystemsExtraSpaceBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043bf48` | `edlg::AdjustPageRangeDialog(EWND, int, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043bfcc` | `edlg::AdjustPageRangeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043f964` | `edlg::InsertBlankPagesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x10043fce8` | `edlg::DeleteBlankPagesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [250](../../source-files/250-DocumentFontContext.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:250` |
| `0x100481db4` | `edlg::TimeSignatureDialog(EWND, int, TIMESIG*, TIMESIG*, FINREGION*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100481fc8` | `edlg::TimeSignatureBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100483710` | `edlg::setDurationPopUp(EDLG, short, TIMESIG const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100483cbc` | `edlg::DoDurationPopup(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [269](../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x100489334` | `edlg::ChordSuffixDialog(EWND, short, ChordSuffix*, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048942c` | `edlg::ChordSuffixBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x100489f4c` | `edlg::FetchCHSFXBox(EDLG, ChordSuffix&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048a1dc` | `edlg::UpdateSuffixFrame(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048ad1c` | `edlg::ChangeChordSuffix()` | namespace function | `unknown_return_t` **slot** | none | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048b0b4` | `edlg::ChangeChordSuffixBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048b7a0` | `edlg::CHSFXFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048b9ec` | `edlg::SetChordSuffixGrafVars(ECNTL)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048ba68` | `edlg::Track_CHSFX_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048bb8c` | `edlg::ChordKeyNumberBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048bf1c` | `edlg::LoadChKeys(EDLG, short const*, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c074` | `edlg::FetchChKeys(EDLG, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c0fc` | `edlg::RootListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x10048c380` | `edlg::UpdateFontInfoItems(EDLG, ENIGMAFONT const&, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [270](../../source-files/270-ChordSuffixEditorDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:270` |
| `0x1004b1574` | `edlg::MustBeFullMeasures(EWND, FINREGION const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b3da0` | `edlg::MustBeFullMeasuresDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b3ea4` | `edlg::StaffStyleConflictWarningMessage()` | namespace function | `unknown_return_t` **slot** | none | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b3f00` | `edlg::StaffStyleConflictWarningBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [275](../../source-files/275-MMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:275` |
| `0x1004b8650` | `edlg::GotoMeasureBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8c74` | `edlg::SlurPlacementDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b8fcc` | `edlg::StartPointDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9134` | `edlg::BothPointsDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9310` | `edlg::EndPointDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004b9470` | `edlg::SlurPlacementBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004ba0e4` | `edlg::GetStylePair(short, edlg::PICT_LIST)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bb038` | `edlg::SSPlacementEntReportCallBack(edraw::ENTREPORT const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bc9a0` | `edlg::SlurEditFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bcb88` | `edlg::SetupListPictsForPopupIndex(ECNTL, edlg::PICT_LIST, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004bcce4` | `edlg::DoSelectionChange(EDLG, edlg::SlurPlacementData*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [277](../../source-files/277-MIDIEDIT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:277` |
| `0x1004c14c8` | `edlg::ClickCountoffOptionsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c1508` | `edlg::ClickCountoffOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c28c4` | `edlg::CheckDependencies(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004c2bd8` | `edlg::SetDlgClickData(EDLG, HYPERCLICK_TYPE, HYPERCLICK_DATA_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [278](../../source-files/278-CLICKOPT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:278` |
| `0x1004d06f0` | `edlg::createWindow(EDLG*, int, __CFString const*, bool, __CFBundle*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [283](../../source-files/283-EDLGController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1278` | `edlg::CocoaRunAppModalLoopForWindow(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [283](../../source-files/283-EDLGController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d13e4` | `edlg::CocoaQuitAppModalLoopForWindow(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [283](../../source-files/283-EDLGController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d15a0` | `edlg::CocoaSetFinDlgStuff(edlg::FINDLGSTUFF*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [283](../../source-files/283-EDLGController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1610` | `edlg::CocoaGetFinDlgStuff(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [283](../../source-files/283-EDLGController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x1004d1684` | `edlg::CocoaDisposeDialog(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [283](../../source-files/283-EDLGController.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:283` |
| `0x10050cedc` | `edlg::MIDIFileFirstKeySigBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050d0d8` | `edlg::MIDIFileNextKeySigChangeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [301](../../source-files/301-READMIDI.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10051fd68` | `edlg::ConcertKeyMessageBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [306](../../source-files/306-ScoreCanvas.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:306` |
| `0x10057370c` | `edlg::ArticulationSelectDialog(EWND, short&, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005738bc` | `edlg::SelectExpression(EWND, SelectionDialogItem&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057394c` | `edlg::ExpressionSelectDialog(EWND, SelectionDialogItem&, bool*, bool, short, unsigned short*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005739fc` | `edlg::ChordSuffixSelectionDialog(EWND, short&, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573ac4` | `edlg::ChordFretboardSymbolSelectionDialog(EWND, SelectionDialogItem&, bool*, ChordAssign const&, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573b68` | `edlg::ClefShapeSelectionDialog(EWND, short, short&, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573d10` | `edlg::DrumLibSelectionDialog(EWND, unsigned short&, bool, ENIGMAFONT, short, bool, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573df8` | `edlg::ExecutableShapeSelectionDialog(EWND, short&, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573eb8` | `edlg::FretboardSelectionDialog(EWND, int, short&, bool*, bool, ChordAssign const*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100573fa0` | `edlg::PresetArrowheadSelectionDialog(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057404c` | `edlg::SmartLineStylesSelectionDialog(EWND, short&, bool*, bool, ftool::FINTOOLID)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574110` | `edlg::StemConnectionSelectionDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005741a0` | `edlg::ShapeSelectionDialog(EWND, int, SHAPE_TYPE, SelectionDialogItem&, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574244` | `edlg::SelectDialogBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576f10` | `edlg::SHSELFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005793a0` | `edlg::DrawShapeInRect(short, EHRECT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100587d88` | `edlg::TIFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100588674` | `edlg::CompositeTimeSigDialog(EWND, TIMESIG&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005887c4` | `edlg::CompositeTimeSigBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005893ac` | `edlg::ParseNumber(char const*, short&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589924` | `edlg::SetDefaultAbbreviation(TIMESIG*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x100589a8c` | `edlg::InvalTimeSig(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [316](../../source-files/316-othertag.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:316` |
| `0x1005a17d4` | `edlg::QuantSettingsDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [322](../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a1970` | `edlg::QuantSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [322](../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a1df8` | `edlg::QuantMoreSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [322](../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005a2614` | `edlg::SetSensitivityFields(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [322](../../source-files/322-UniversalInstrument.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:322` |
| `0x1005c1bcc` | `edlg::AdjustLyricBaselinesDialog(EWND, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c1cb0` | `edlg::AdjustLyricBaselinesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [329](../../source-files/329-EFILER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005cf0b8` | `edlg::DoCharacterDialog(EWND, TEXTSTYLE&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&, unsigned short const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [331](../../source-files/331-EDTXMENU.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf350` | `edlg::DoOtherSizeDialog(EWND, TEXTSTYLE&, TEXT_STYLE_MASK const&, TEXT_STYLE_MASK&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [331](../../source-files/331-EDTXMENU.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cf4b8` | `edlg::TextValueDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [331](../../source-files/331-EDTXMENU.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cfa08` | `edlg::HyperlinkBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [331](../../source-files/331-EDTXMENU.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cfc68` | `edlg::EditPageOffsetBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [331](../../source-files/331-EDTXMENU.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005cfe20` | `edlg::StandardFrameProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [331](../../source-files/331-EDTXMENU.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:331` |
| `0x1005eb6e8` | `edlg::ContDataListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [338](../../source-files/338-HyperContDataDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:338` |
| `0x1005f0280` | `edlg::SpeedyEntryFrameDialog(EWND, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [340](../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f0510` | `edlg::SpeedyEntryFrameBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [340](../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f1b84` | `edlg::FetchSPFRMNoteData(EDLG, ENOTE&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [340](../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f201c` | `edlg::PostSPFRMEntryData(EDLG, TENTRY*, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [340](../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x1005f282c` | `edlg::PostSPFRMNoteData(EDLG, TENTRY*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [340](../../source-files/340-MetaStaffStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:340` |
| `0x10060943c` | `edlg::ExecutableShapeDesignerDialog(EWND, short, EXECSHAPE&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [347](../../source-files/347-EXECSDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:347` |
| `0x1006094bc` | `edlg::ExecutableShapeDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [347](../../source-files/347-EXECSDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:347` |
| `0x1006234dc` | `edlg::MeasureNumberStyleDialog(EWND, MeasNumbRegion&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x10062351c` | `edlg::MeasureNumberStyleBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x1006238e8` | `edlg::MeasureNumberTimeStyleDialog(EWND, MeasNumbRegion&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623928` | `edlg::MeasureNumberTimeStyleBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100623af8` | `edlg::MeasureNumberEnclosureDialog(EWND, short, short, MeasNumbRegion&, bool, bool&, MeasureNumberEnclosure&, MN_TYPE, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [357](../../source-files/357-MSROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:357` |
| `0x100625870` | `edlg::CharacterSelectDialog(EWND, unsigned char&, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x100625910` | `edlg::CharacterSelectDialog(EWND, unsigned int&, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [358](../../source-files/358-SymbolSelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:358` |
| `0x1006700bc` | `edlg::StaffNoteShapeDialog(EWND, short, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x1006701dc` | `edlg::StaffNoteShapeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100670474` | `edlg::StaffStyleNoteShapeDialog(EWND, short, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [380](../../source-files/380-NTSHPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:380` |
| `0x100671190` | `edlg::MIDITrackSlotBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673130` | `edlg::MIDITrackSweepBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006733f8` | `edlg::DPatch2Split(EWND, escrb::SPLIT_TYPE, MIDI_TRKSLOT&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673d18` | `edlg::GetTrack(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100673de0` | `edlg::MIDIActiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100674080` | `edlg::MIDIMultipleSplitBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x10067434c` | `edlg::MIDIPassiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x1006746c8` | `edlg::MIDIFilterChannelsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [381](../../source-files/381-TMIDIDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:381` |
| `0x100676e94` | `edlg::ApplySettingsToBookmark(EDLG, BOOKMARK&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [382](../../source-files/382-MARKERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100678ab0` | `edlg::AddMarkDialogBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [382](../../source-files/382-MARKERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100678da0` | `edlg::EditMarkDialogBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [382](../../source-files/382-MARKERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x1006791ac` | `edlg::ApplyPageViewStyleSettings(EDLG, BOOKMARK&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [382](../../source-files/382-MARKERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x100679350` | `edlg::ApplyScrollViewStyleSettings(EDLG, BOOKMARK&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [382](../../source-files/382-MARKERS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:382` |
| `0x10069a3ec` | `edlg::AskForTextDialog(EWND, FinUString const&, FinUString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c1d8` | `edlg::AskForLongBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c350` | `edlg::AskForTextDialog(EWND, FinString const&, FinString&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c420` | `edlg::AskForTextBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x10069c5a0` | `edlg::AskForUnicodeTextBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a3428` | `edlg::DebugOthersBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a349c` | `edlg::DebugDetailsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a3514` | `edlg::DebugPathBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a4cec` | `edlg::DebugPathDisplayProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a4e04` | `edlg::SetDebugShape(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a6170` | `edlg::FreeDebugShape(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a61cc` | `edlg::EntryLinksBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006a63a0` | `edlg::GetEntryInfo(EDLG, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [389](../../source-files/389-FDEBUG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:389` |
| `0x1006ac8ac` | `edlg::ImplodeMusicDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [393](../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006ac900` | `edlg::ImplodeMusicBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [393](../../source-files/393-TXSCRLLR.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:393` |
| `0x1006bd9bc` | `edlg::ChangeTiesDialog(EWND, TieSpec&, TieSpec&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [399](../../source-files/399-KILLPLAY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006bda8c` | `edlg::ChangeTiesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [399](../../source-files/399-KILLPLAY.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:399` |
| `0x1006c25fc` | `edlg::ForcedTransposeDialog(EWND, short&, short&, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c262c` | `edlg::TransposeDialog(EWND, short&, short&, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c282c` | `edlg::MMRebarOptionsDlg(EWND, unsigned short&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c28b8` | `edlg::MMRebarOptBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2a94` | `edlg::MMLayerModDlg(short*, bool*, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2b00` | `edlg::MMLayerModBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2f14` | `edlg::AddMeasureDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c2fb4` | `edlg::HowManyTimesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c3130` | `edlg::HowManyTimesDlg()` | namespace function | `unknown_return_t` **slot** | none | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4a48` | `edlg::ConvMirrorWarnDlg()` | namespace function | `unknown_return_t` **slot** | none | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c4a88` | `edlg::SetSelectDialog(FINREGION&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c5088` | `edlg::AlternateNotationBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c594c` | `edlg::AddArticulation(FINREGION const&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c5da0` | `edlg::AddArticBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c6970` | `edlg::ChangeArticulation(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c69f0` | `edlg::ChangeArticulationBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c75fc` | `edlg::ChangeExpressionDlg(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c7670` | `edlg::ChangeExpressionBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c83a8` | `edlg::ChangeEntrySize(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c8900` | `edlg::ChangeChords(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c8c48` | `edlg::ChangeChordBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006c9f48` | `edlg::ChangeNoteDurations(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006ca730` | `edlg::ChangeNoteDurationBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cad64` | `edlg::ChangeNoteheads(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cb608` | `edlg::ChangeNoteheadBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cdaa0` | `edlg::QueryLowestFretDialog(EWND, short&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cdb10` | `edlg::LowestFretBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006cde70` | `edlg::PasteMultiple(EWND, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d1cf0` | `edlg::UpdateAltNotCheckboxes(edlg::ALTNOTDATA const*, EDLG)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d229c` | `edlg::GetCharForSelectedRadioButtonSMuFL(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2420` | `edlg::GetCharForSelectedRadioButton(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [403](../../source-files/403-MMBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:403` |
| `0x1006d2db8` | `edlg::StaffListDialog(EWND, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d2fe8` | `edlg::StaffListBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006d4454` | `edlg::StaffListFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [404](../../source-files/404-DYSTFLST.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:404` |
| `0x1006f7164` | `edlg::MidiFileTypeDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [416](../../source-files/416-chordoptionspage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f71d8` | `edlg::MidiFileTypeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [416](../../source-files/416-chordoptionspage.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:416` |
| `0x1006f9edc` | `edlg::MIDISendPacketDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [418](../../source-files/418-EDTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006f9f4c` | `edlg::MIDISendPacketBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [418](../../source-files/418-EDTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x1006facc4` | `edlg::EnableSendControls(edlg::MIDISEND_DATA*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [418](../../source-files/418-EDTEXT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x100702cb4` | `edlg::GetShowHyperScribeDialog()` | namespace function | `unknown_return_t` **slot** | none | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10070317c` | `edlg::HyperPassiveSplitBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703360` | `edlg::HyperTapSourceBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703ab8` | `edlg::InitTapSourceType(EDLG, escrb::HYPERTAP const&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703c1c` | `edlg::HyperMIDIEventDialog(EWND, escrb::HYPERTAP&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100703c88` | `edlg::HyperTapStatesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x1007040b0` | `edlg::HyperMIDIEventBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704398` | `edlg::HyperClickTempoBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704a54` | `edlg::InitClickType(EDLG, escrb::HYPER_START_SIGNAL, escrb::HYPERTAP&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x100704c14` | `edlg::HyperOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [419](../../source-files/419-HYDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:419` |
| `0x10071b42c` | `edlg::SetEDLGItemBlank(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b4d8` | `edlg::IsEDLGItemBlank(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b51c` | `edlg::ConvertDialogTextToNum(char*, bool*, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b5d0` | `edlg::SetEDLGItemHex(EDLG, short, unsigned int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b6f8` | `edlg::GetEDLGItemHex(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b898` | `edlg::SetEDLGButton(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b8d8` | `edlg::ResetEDLGButton(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b918` | `edlg::ChangeEDLGButton(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b994` | `edlg::SetEDLGButton3State(EDLG, short, TRISTATE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b9e0` | `edlg::GetEDLGButton3State(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ba2c` | `edlg::SetEDLGItemMidiNote(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bad0` | `edlg::GetEDLGItemMidiNote(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bb48` | `edlg::SetEDLGItemMidiPatch(EDLG, short, unsigned char)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bb88` | `edlg::GetEDLGItemMidiPatch(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bbdc` | `edlg::SetEDLGItemMidiController(EDLG, short, unsigned char)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bc18` | `edlg::GetEDLGItemMidiController(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bc64` | `edlg::SetEDLGItemMidiPitchWheel(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bca8` | `edlg::GetEDLGItemMidiPitchWheel(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bd04` | `edlg::SetEDLGItemMidiChannel(IDialogDataHandler const&, EDLG const&, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bd50` | `edlg::SetEDLGItemVirtualChannel(EDLG, short, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bd94` | `edlg::GetEDLGItemMidiChannel(IDialogDataHandler const&, EDLG const&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bdf8` | `edlg::GetEDLGItemVirtualChannel(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071be84` | `edlg::GetEDLGItemMeasureNumber(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bed8` | `edlg::GetEDLGItemMeasureNumber(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bf78` | `edlg::SetEDLGItemMeasureNumber(EDLG, short, short, EMEASNUM_TYPE)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bfe4` | `edlg::SetEDLGItemMeasureNumber(EDLG, short, short, EMEASNUM_TYPE, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c0d0` | `edlg::GetEDLGItemMeasureNumberType(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c16c` | `edlg::FormatPlaybackTime(int, ETIMEFORMAT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c6c0` | `edlg::GetEDLGItemTime(EDLG, short, ETIMEFORMAT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c7c4` | `edlg::SetEDLGItemTime(EDLG, short, int, ETIMEFORMAT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c844` | `edlg::GetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c9c4` | `edlg::SetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ca44` | `edlg::GetEDLGItemBPMValue(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071caa4` | `edlg::GetEDLGItemDouble(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cc24` | `edlg::SetEDLGItemBPMValue(EDLG, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cc74` | `edlg::SetEDLGItemDouble(EDLG, short, double, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cd34` | `edlg::SetEDLGItemEFontDescription(EDLG, short, ENIGMAFONT const&, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cdb8` | `edlg::SetEDLGItemEFontDescription(EDLG, short, short, short, unsigned short, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ce0c` | `edlg::SetEDLGItemEFontDescription(EDLG, short, ENIGMAFONT const&, TEXT_STYLE_MASK const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ce8c` | `edlg::GetEDLGItemSwing(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cec8` | `edlg::SetEDLGItemSwing(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cf24` | `edlg::GetEDLGItemChar(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cfc0` | `edlg::GetEDLGItemCharForFont(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d0bc` | `edlg::GetEDLGItemTextForFont(EDLG, short, short, FinUString&, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d1a0` | `edlg::SetEDLGItemChar(EDLG, short, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d220` | `edlg::SetEDLGItemCharForFont(EDLG, short, unsigned int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d30c` | `edlg::SetEDLGItemTextForFont(EDLG, short, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d3d0` | `edlg::ValidField(EDLG, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d6fc` | `edlg::SetEDLGItemText(EDLG, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ef68` | `edlg::SetEDLGItemUser(EDLG, short, double, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f03c` | `edlg::EvpuDoubleToUserUnitString(double, EUNIT, FinString&, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f3a4` | `edlg::GetEDLGItemUser(EDLG, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f474` | `edlg::UserUnitStringToEvpuDouble(FinString const&, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f808` | `edlg::SetEDLGItemFloat(EDLG, short, float, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f848` | `edlg::GetEDLGItemFloat(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f888` | `edlg::UserUnitStringToEvpuDouble(char const*, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f8f4` | `edlg::UserUnitStringToEvpu32(FinString const&, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f914` | `edlg::SetEDLGItemUserEvpu32(EDLG, short, int, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f958` | `edlg::SetEDLGItemUserEvpu16(EDLG, short, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f99c` | `edlg::SetEDLGItemUserEfix32(EDLG, short, int, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f9ec` | `edlg::SetEDLGItemUserEfix16(EDLG, short, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fa3c` | `edlg::GetEDLGItemUserEvpu32(EDLG, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fa9c` | `edlg::GetEDLGItemUserEvpu16(EDLG, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fafc` | `edlg::GetEDLGItemUserEfix32(EDLG, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fb74` | `edlg::GetEDLGItemUserEfix16(EDLG, short, EUNIT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fc04` | `edlg::SetWindowText(EDLG, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fce4` | `edlg::SetEDLGItemFullPath(EDLG, short, ENIGMAFILE const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fdcc` | `edlg::SetEDLGItemFullPath(EDLG, short, char const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720038` | `edlg::SetEDLGItemFullPath(EDLG, short, XFile const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720450` | `edlg::InitFontPreview(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720480` | `edlg::FontPreviewProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720858` | `edlg::SetEDLGItemFontPreviewFont(EDLG, short, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007208e0` | `edlg::SetEDLGItemFontPreviewFontName(EDLG, short, FinUString const&, short, unsigned short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10072099c` | `edlg::SetEDLGItemFontPreviewText(EDLG, short, FinUString const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [427](../../source-files/427-FDLGUTIL.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100741f5c` | `edlg::SearchModeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x1007420b8` | `edlg::ReplaceSpecialBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x10074258c` | `edlg::LoadReplDlg(EDLG, ftool::EReplaceItem const&, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [432](../../source-files/432-EMROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:432` |
| `0x100744db8` | `edlg::DoLearnedChordDialog()` | namespace function | `unknown_return_t` **slot** | none | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100745288` | `edlg::ChordListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007452d8` | `edlg::LearnedChordEdit(EWND, LearnedChordDef&, EKeySig const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007455fc` | `edlg::LearnedChordBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x1007460e4` | `edlg::LearnedChordFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [435](../../source-files/435-newlook.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:435` |
| `0x100747aa0` | `edlg::RegisterFinaleProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x1007480d4` | `edlg::ArticulationDefDialog(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100748148` | `edlg::DefineArticulationBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100748e9c` | `edlg::ArticSymFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100749e70` | `edlg::ArticAutoPositionBitsToItem(ArticDefBase const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100749ed0` | `edlg::CheckArticDefDependencies(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x10074ae30` | `edlg::ShowHidePlaybackPercent(EDLG, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x10074af50` | `edlg::ArticPositioningBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [438](../../source-files/438-IMDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:438` |
| `0x100753180` | `edlg::ListenMIDITempo(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075322c` | `edlg::ListenDialog(short, long (*)(EDLG, unsigned int, long, long, void*), EWND, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007532c0` | `edlg::TempoListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753478` | `edlg::ListenMIDIEvent(EWND, escrb::HYPERTAP&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x1007534ec` | `edlg::MIDIEventListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753584` | `edlg::ListenMIDIEvent(EDLG, escrb::HYPERTAP*, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753690` | `edlg::SetTapState(EDLG, escrb::HYPERTAP const&, short, short, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753824` | `edlg::ListenMIDINote(EDLG, short, short, short*, short*, short, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753998` | `edlg::MIDINoteListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753a34` | `edlg::ListenFilter(EDLG, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753b5c` | `edlg::FilterListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753c1c` | `edlg::ListenHandWidth(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753cd4` | `edlg::HandWidthListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753d98` | `edlg::GetTapState(EDLG, escrb::HYPERTAP&, short, short, short, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753f28` | `edlg::StartMIDIListen(short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100753fc0` | `edlg::ListenDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x100754218` | `edlg::StopMIDIListen(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [441](../../source-files/441-PrintRecordMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:441` |
| `0x10075a5e4` | `edlg::ShiftLyricsDlg(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10075a658` | `edlg::ShiftLyricsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [442](../../source-files/442-ScoreManagerViewMac.mm.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:442` |
| `0x10076a934` | `edlg::PositionMeasureNumberDialog(EWND, MeasNumbRegion const&, short, int&, int&, ENIGMAFONT const&, MN_TYPE, bool, HRZALIGN&, JUSTIFY&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076aa80` | `edlg::PositionMeasureNumberBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076adf0` | `edlg::DefaultPositionStaffNameDialog(EWND, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b06c` | `edlg::doPositionStaffNameDialog(EWND, bool, NAMEPOS&, short, short, int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b288` | `edlg::PositionStaffNameDialog(EWND, bool, NAMEPOS&, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b4c4` | `edlg::GetPopupJustify(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076b520` | `edlg::PositionGroupNameDialog(EWND, short, bool, StaffGroup*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076bb30` | `edlg::PositionGroupNameBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c1fc` | `edlg::PositionSmartShapeTextDialog(EWND, SSLINESTYLE_TEXT, SSLINESTYLE&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c32c` | `edlg::PositionSmartShapeTextBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076c69c` | `edlg::XYPOSFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076cea8` | `edlg::Track_XY_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076cfd4` | `edlg::SetPopupJustify(EDLG, JUSTIFY)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d02c` | `edlg::SynchJustifyToAlignment(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x10076d11c` | `edlg::PositionStaffNameBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [446](../../source-files/446-DYNAMICS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:446` |
| `0x100775ffc` | `edlg::PlaybackDataDumpDialog(EWND, PLAYDUMP&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [449](../../source-files/449-DYDMPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:449` |
| `0x100776068` | `edlg::PlaybackDataDumpBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [449](../../source-files/449-DYDMPDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:449` |
| `0x10077e36c` | `edlg::InstrumentTransposeDialog(EWND, STAFF_TRANSPOSITION&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x10077e520` | `edlg::InstrumentTransposeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [456](../../source-files/456-LyricOnPageEdit.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:456` |
| `0x1007bab64` | `edlg::BeatChartBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [466](../../source-files/466-BCROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:466` |
| `0x1007bd428` | `edlg::EditMajorMinorTable(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bd468` | `edlg::EditMajMinBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bdd74` | `edlg::EditChromaticTable(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007bddb4` | `edlg::EditChromaticBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [468](../../source-files/468-FontManagementModuleAccess.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:468` |
| `0x1007c1508` | `edlg::OssiaMeasureDesignerDialog(EWND, OssiaMusic&, OssiaHeader&, OssiaBounds&, short, short, bool, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007c1620` | `edlg::OssiaMeasureDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [469](../../source-files/469-PercussionMIDIMenus.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:469` |
| `0x1007d4e2c` | `edlg::EditRawTextDialog_TextBlocks(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4e68` | `edlg::EditRawTextDialog(EWND, short, short&, short, TEXT_BLOCK_TYPE, unsigned int, int, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4f58` | `edlg::GetLyricTextMenuFeatures()` | namespace function | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d4f60` | `edlg::EditRawTextDialog_SmartShapes(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5ca8` | `edlg::TextSingleEditDialog(EWND, short&, TEXT_BLOCK_TYPE, bool, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d5f1c` | `edlg::TextSingleEditBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6878` | `edlg::EditRawTextBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6b70` | `edlg::AddTextDialogMenu()` | namespace function | `unknown_return_t` **slot** | none | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007d6d8c` | `edlg::DeleteTextDialogMenu(bool)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [476](../../source-files/476-FlagOptions.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:476` |
| `0x1007ead24` | `edlg::ShapeDashDialog(EWND, int&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eadd8` | `edlg::ShapeDashBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb30c` | `edlg::ShapeWidthDialog(EWND, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb380` | `edlg::ShapeWidthBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb618` | `edlg::ShapeArrowheadSettingsDialog(EWND, LINECAP&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eb6a4` | `edlg::ShapeArrowheadSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ebb14` | `edlg::ArrowheadSelectionDialog(EWND, LINECAP_TYPE, short&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ebbbc` | `edlg::ShapeFillDialog(EWND, short&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ebc30` | `edlg::ShapeFillBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec200` | `edlg::ShapeRulerGridDialog(EWND, EUNIT&, int&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec2a4` | `edlg::ShapeRulerGridBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec5c4` | `edlg::DashFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ec73c` | `edlg::DrawLineInBox(int, int, int, EHRECT const&, LINECAP const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007eca50` | `edlg::WidthFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ecb88` | `edlg::ArrowheadSettingsFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ecc80` | `edlg::CheckDependencies(EDLG, LINECAP const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007ecd78` | `edlg::FillFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [480](../../source-files/480-SHDESBOX.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:480` |
| `0x1007fb62c` | `edlg::LyricWindowBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbcec` | `edlg::LyricWindowOptionsDlg(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x1007fbd2c` | `edlg::LyricWindowOptionsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [484](../../source-files/484-HhockSpecMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:484` |
| `0x100807b28` | `edlg::DisplayElapsedTime(FINREGION const&)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [486](../../source-files/486-ELAPSED.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100807ba4` | `edlg::DisplayElapsedTimeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [486](../../source-files/486-ELAPSED.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:486` |
| `0x100809038` | `edlg::BeamToLyricsDialog(EWND, LYRBEAM_OPTIONS&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [488](../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x1008090a8` | `edlg::BeamToLyricsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [488](../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x1008094d4` | `edlg::GetMMLBMAll(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [488](../../source-files/488-EntrySizeMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:488` |
| `0x10083ab18` | `edlg::FullMeasureStyleWarningBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [499](../../source-files/499-STFSTYLE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:499` |
| `0x10083d2d8` | `edlg::ScrollingTextBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [500](../../source-files/500-KeySymListMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:500` |
| `0x10084403c` | `edlg::ClefSelectDialog(EWND, short&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100844108` | `edlg::ClefSelectDialogProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008453a4` | `edlg::InitEDLGClefFrame(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10084541c` | `edlg::StandAloneClefFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845580` | `edlg::SetEDLGItemClefFrame(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845610` | `edlg::GetEDLGItemClefFrame(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x100845798` | `edlg::AllocScrbBuffers()` | namespace function | `unknown_return_t` **slot** | none | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x1008457cc` | `edlg::FreeScrbBuffers()` | namespace function | `unknown_return_t` **slot** | none | [503](../../source-files/503-emath.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:503` |
| `0x10085f9dc` | `edlg::MeasureAttributesDialog(EWND, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [514](../../source-files/514-MSATTDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x100884c68` | `edlg::MIDIExpressionDialog(EWND, short&, short&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100884d74` | `edlg::MIDIExpressionBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008855c4` | `edlg::MIDISetToBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100885d5c` | `edlg::MIDIScaleBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100886704` | `edlg::MIDIPercentBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100886a34` | `edlg::MIDIFitToTimeBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008871e0` | `edlg::MIDIAddBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887610` | `edlg::MIDILimitBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887a60` | `edlg::MIDIAlterBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100887dd0` | `edlg::MIDIRandomBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x10088802c` | `edlg::MIDIEditNoteBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100888248` | `edlg::CopyMIDIHowManyTimesDlg(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x100888314` | `edlg::ControllerListenProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [524](../../source-files/524-MIDIDLGS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:524` |
| `0x1008b46b4` | `edlg::CheckFileReplace(EWND, ENIGMAFILE&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [532](../../source-files/532-ExtractParts.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:532` |
| `0x1008e21bc` | `edlg::StaffAttributesDialog(EWND, short, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e2288` | `edlg::StaffAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e400c` | `edlg::EditStaffName(EWND, short&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e4048` | `edlg::StaffSetupDialog(EWND, StaffSpec&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e4174` | `edlg::StaffSetupBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e46c8` | `edlg::StaffSetupFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e6184` | `edlg::TablatureDialog(EWND, StaffSpec&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008e62e4` | `edlg::TablatureBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [542](../../source-files/542-SADLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:542` |
| `0x1008fd9e8` | `edlg::SecBeamBreakDialog(EWND, SecBeamBreak&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fda90` | `edlg::SecBeamBreakBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fdee4` | `edlg::BeamExtDialog(EWND, unsigned short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fdf44` | `edlg::BeamExtBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe464` | `edlg::DotOffsetDialog(EWND, bool&, DotOffset&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe4cc` | `edlg::DotOffsetBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe7f4` | `edlg::TieAdjDialog(EWND, TieSpec&, TieSpec const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008fe918` | `edlg::TieAdjBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff5c4` | `edlg::AcciSettingsDialog(EWND, eedit::AcciAlterEdit&, unsigned int)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1008ff680` | `edlg::AcciSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1009004c8` | `edlg::NoteSettingsDialog(EWND, eedit::NoteAlterEdit&, unsigned int, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1009005b8` | `edlg::NoteSettingsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x1009014ac` | `edlg::DoSecBreakThru(EDLG, SecBeamBreak&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [549](../../source-files/549-STBOXES.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:549` |
| `0x10090e5d8` | `edlg::MeasNumbRegionDialog()` | namespace function | `unknown_return_t` **slot** | none | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10090e7bc` | `edlg::MeasNumbRegionBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [552](../../source-files/552-AcciAmountMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:552` |
| `0x10091c854` | `edlg::ArrayDialog(EWND, short*, short, int, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [556](../../source-files/556-PercNotation.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091c93c` | `edlg::ArrayBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [556](../../source-files/556-PercNotation.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ce20` | `edlg::SetDlgItemsArray(EDLG, short const*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [556](../../source-files/556-PercNotation.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091cf04` | `edlg::GetDlgItemsArray(EDLG, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [556](../../source-files/556-PercNotation.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100982590` | `edlg::RemStatsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [569](../../source-files/569-MIDIPLAYER.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:569` |
| `0x1009fcd2c` | `edlg::EnclosureDialog(EWND, short, unsigned short, ENCLCALLBACK const&, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fce70` | `edlg::EnclosureBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fd804` | `edlg::ENCLFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fdc08` | `edlg::Track_Encl_drag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fe080` | `edlg::NonStandardKeySigDialog(EWND, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fe104` | `edlg::NonStandardKeySigBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009fef28` | `edlg::KENON_text(EDLG, EKeySig const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff0dc` | `edlg::ActivateKeyControls(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ff24c` | `edlg::KEKMBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x1009ffbfc` | `edlg::PickTcVal(EDLG, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a001ac` | `edlg::PickAAVal(EDLG, KEYALTERINFO*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0026c` | `edlg::ActivateKEAOAPrevNext(EDLG, short, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a00538` | `edlg::ActivateNextPrevNonLinear(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a005f0` | `edlg::ActivateNextPrevLinear(EDLG, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a006a0` | `edlg::NonStandardKeySigFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a007f0` | `edlg::AccidentalOrderAmountBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a00cb8` | `edlg::KeyToneCenterBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0107c` | `edlg::AccidentalClefOctaveBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a015b0` | `edlg::PickCOVal(EDLG, KEYALTERINFO*, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01674` | `edlg::KeyAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01b20` | `edlg::PutKEAttrs(EDLG, KEYSATTRIB const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01c30` | `edlg::PickKEAttrs(EDLG, KEYSATTRIB&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a01d88` | `edlg::KeySymbolListBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02660` | `edlg::SetKeySymbolListItem(EDLG, edlg::KeySymbolListItem const*, short, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0295c` | `edlg::GetKeySymbolListItem(EDLG, edlg::KeySymbolListItem*, short, ENIGMAFONT const&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02a34` | `edlg::ValidateData(EDLG, edlg::KeySymbolListItem*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02c10` | `edlg::GetNextSuggestedAlteration(edlg::KeySymbolListItem const*)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02d4c` | `edlg::SetupKeyCh(short, unsigned int*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a02de4` | `edlg::KeyStepAreaProc(EDLG, short, EHRECT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a0302c` | `edlg::KeyboardAreaProc(EDLG, short, EHRECT)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a03234` | `edlg::km_update(EDLG, edlg::KMStuff*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a03310` | `edlg::km_text(EDLG, unsigned int*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [594](../../source-files/594-NonstandardKeySigDlg.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:594` |
| `0x100a2f694` | `edlg::FontAnnotationDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [598](../../source-files/598-FANDLG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:598` |
| `0x100a3d938` | `edlg::F2K1ErrorsBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [600](../../source-files/600-DCROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:600` |
| `0x100a41808` | `edlg::TupletDialog(EWND, TupletDef&, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a41a44` | `edlg::TupletBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a42400` | `edlg::EDURtonum(int)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a42f40` | `edlg::ChangeTupletsDialog(EWND, TupletDef&, TupletDef&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a430ac` | `edlg::ChangeTupletBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [602](../../source-files/602-SsLineStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:602` |
| `0x100a74b20` | `edlg::GraphicAttributesDlg(EWND, XGraphic&, bool&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a74ccc` | `edlg::GraphicAttributesDlg(EWND, XGraphic&, bool&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a75758` | `edlg::GraphicAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [610](../../source-files/610-TabAlterMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:610` |
| `0x100a867b4` | `edlg::FrameAttributesBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [615](../../source-files/615-TBROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:615` |
| `0x100a92594` | `edlg::RepeatDialog(EWND, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9747c` | `edlg::EndingAssignBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c0ec` | `edlg::BackRepeatAssignDialog(EWND, RepeatBack&, short, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c1ec` | `edlg::TextRepeatAssignDialog(EWND, TextRepeatAssign&, short*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c310` | `edlg::BackRepeatAssignBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c4cc` | `edlg::TextRepeatAssignBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c7d8` | `edlg::RepeatDesignerDialog(EWND, short, TextRepeatDef&, TextRepeatText&, TextRepeatEnclosure&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9c964` | `edlg::RepeatDesignerBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9d924` | `edlg::RepeatBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9ea1c` | `edlg::RPFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100a9f354` | `edlg::CheckDependencies(EDLG, short, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [618](../../source-files/618-RPROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:618` |
| `0x100ab4bf0` | `edlg::MeasExprAssignDialog(EWND, short, short, MeasExprAssign&, bool)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100ab4cd8` | `edlg::MeasExprAsgnBoxProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [621](../../source-files/621-DYEXPASG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:621` |
| `0x100abd88c` | `edlg::DefineSlursDialog(EWND)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abda78` | `edlg::DefineSlursProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abe8f8` | `edlg::DefineSlursEntryCallBack(int, Efix32BoundRect const&, Efix32BoundRect const&, bool, Efix32BoundRect const*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf664` | `edlg::ExtractControlStyle(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abf9d0` | `edlg::SmartSlurCntlDragProc(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abfe44` | `edlg::SlurShowFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100abffa4` | `edlg::InstallControlStyle(EDLG)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac03e8` | `edlg::UpdateSetting(EDLG, short, double)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [626](../../source-files/626-FretStyleMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:626` |
| `0x100ac6fb8` | `edlg::KeySignatureDialog(EWND, KeySignature&, short*, short*, KeyChangeMode*, bool*, bool*, bool, bool, bool*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac7290` | `edlg::KeySignatureProc(EDLG, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8518` | `edlg::DoKeyFrameScroll(unsigned int, unsigned int, edlg::KEYFRAMEDATA&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8668` | `edlg::RedrawKeyFrame(ECNTL)` | namespace function | `unknown_return_t` **slot** | `a1` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8e48` | `edlg::CheckMeasureRange(EDLG, short, short, short&, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8f24` | `edlg::CheckMeasureNumber(EDLG, short, short&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac8f98` | `edlg::KeyFrameProc(ECNTL, unsigned int, long, long, void*)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |
| `0x100ac91b0` | `edlg::DoKeySystemPopup(EDLG, short, edlg::KEYFRAMEDATA&)` | namespace function | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [628](../../source-files/628-KEDIALOG.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:628` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x1028661ce` | `edlg::s_kDataEntryControlIDs` | ≤ 8 | `__TEXT,__const` |
| `0x1028661d6` | `edlg::s_kDataLabelControlIDs` | ≤ 8 | `__TEXT,__const` |
| `0x102866860` | `edlg::MusicExampleSlur` | ≤ 600 | `__TEXT,__const` |
| `0x102866ab8` | `edlg::MusicExampleTabSlide` | ≤ 360 | `__TEXT,__const` |
| `0x102866c20` | `edlg::MusicExampleGlissando` | ≤ 40 | `__TEXT,__const` |
| `0x102866c48` | `edlg::MusicExampleBendCurve` | ≤ 271 | `__TEXT,__const` |
| `0x10286cb80` | `edlg::ID_PSPLT_LOW` | ≤ 8 | `__TEXT,__const` |
| `0x10286cb88` | `edlg::ID_PSPLT_HIGH` | ≤ 8 | `__TEXT,__const` |
| `0x10286cb90` | `edlg::ID_TMMRG_LOW` | ≤ 8 | `__TEXT,__const` |
| `0x10286cb98` | `edlg::ID_TMMRG_HIGH` | ≤ 8 | `__TEXT,__const` |
| `0x10286cba0` | `edlg::ID_TMMRG_T_C` | ≤ 8 | `__TEXT,__const` |
| `0x10286fbc4` | `edlg::std_INSTTRANS_key` | ≤ 78 | `__TEXT,__const` |
| `0x10286fc12` | `edlg::std_INSTTRANS_chrom` | ≤ 214 | `__TEXT,__const` |
| `0x10287ab68` | `edlg::ShortExampleFrame` | ≤ 40 | `__TEXT,__const` |
| `0x10287ab90` | `edlg::MediumExampleFrame` | ≤ 40 | `__TEXT,__const` |
| `0x10287abb8` | `edlg::LongExampleFrame1` | ≤ 40 | `__TEXT,__const` |
| `0x10287abe0` | `edlg::LongExampleFrame2` | ≤ 40 | `__TEXT,__const` |
| `0x10287ac08` | `edlg::ExtraLongExampleFrame1` | ≤ 40 | `__TEXT,__const` |
| `0x10287ac30` | `edlg::ExtraLongExampleFrame2` | ≤ 40 | `__TEXT,__const` |
| `0x10287ac58` | `edlg::ExtraLongExampleFrame3` | ≤ 47 | `__TEXT,__const` |
| `0x102887aa2` | `edlg::DrawCharDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887aa6` | `edlg::LineWidthDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887aaa` | `edlg::RMoveToDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887aae` | `edlg::SetDashDef` | ≤ 6 | `__TEXT,__ustring` |
| `0x102887ab4` | `edlg::SetFontDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887ab8` | `edlg::TieDef` | ≤ 8 | `__TEXT,__ustring` |
| `0x102887ac0` | `edlg::SetGrayDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887ac4` | `edlg::RectangleDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887ac8` | `edlg::ExtGraphicDef` | ≤ 6 | `__TEXT,__ustring` |
| `0x102887ace` | `edlg::StartGroupDef` | ≤ 14 | `__TEXT,__ustring` |
| `0x102887adc` | `edlg::CloneCharDef` | ≤ 8 | `__TEXT,__ustring` |
| `0x102887ae4` | `edlg::BracketDef` | ≤ 4 | `__TEXT,__ustring` |
| `0x102887ae8` | `edlg::UnknownDef` | ≤ 2,184 | `__TEXT,__ustring` |
| `0x102913278` | `edlg::MusicExamples` | ≤ 32 | `__DATA_CONST,__const` |
| `0x102913298` | `edlg::ShortExample` | ≤ 40 | `__DATA_CONST,__const` |
| `0x1029132c0` | `edlg::MediumExample` | ≤ 40 | `__DATA_CONST,__const` |
| `0x1029132e8` | `edlg::LongExample` | ≤ 40 | `__DATA_CONST,__const` |
| `0x102913310` | `edlg::ExtraLongExample` | ≤ 40 | `__DATA_CONST,__const` |
| `0x1029530b8` | `edlg::SD_CurBracket` | ≤ 4 | `__DATA,__data` |
| `0x1029530bc` | `edlg::SD_DefGray` | ≤ 4 | `__DATA,__data` |
| `0x1029530c0` | `edlg::SD_DefLineWidth` | ≤ 4 | `__DATA,__data` |
| `0x1029530c4` | `edlg::SD_SolidFill` | ≤ 1 | `__DATA,__data` |
| `0x1029548bc` | `edlg::nUnitsPopupIndex` | ≤ 4 | `__DATA,__data` |
| `0x102954c94` | `edlg::ShowOrigin` | ≤ 4 | `__DATA,__data` |
| `0x102954c98` | `edlg::GridLines` | ≤ 4 | `__DATA,__data` |
| `0x102954c9c` | `edlg::SavePercent` | ≤ 4 | `__DATA,__data` |
| `0x102954ca0` | `edlg::SaveTool` | ≤ 8 | `__DATA,__data` |
| `0x102957f68` | `edlg::StylePairsSlur` | ≤ 360 | `__DATA,__data` |
| `0x1029580d0` | `edlg::StylePairsTabSlide` | ≤ 216 | `__DATA,__data` |
| `0x1029581a8` | `edlg::StylePairsGlissando` | ≤ 24 | `__DATA,__data` |
| `0x1029581c0` | `edlg::StylePairsBendCurve` | ≤ 144 | `__DATA,__data` |
| `0x102958250` | `edlg::LastPictList` | ≤ 4 | `__DATA,__data` |
| `0x102958254` | `edlg::LastPictListItem` | ≤ 2 | `__DATA,__data` |
| `0x102958256` | `edlg::LastPictListTopItem` | ≤ 2 | `__DATA,__data` |
| `0x102958258` | `edlg::currentSlurPictNum` | ≤ 2 | `__DATA,__data` |
| `0x10295825a` | `edlg::currentSlurTopNum` | ≤ 2 | `__DATA,__data` |
| `0x10295825c` | `edlg::currentTabslidePictNum` | ≤ 2 | `__DATA,__data` |
| `0x10295825e` | `edlg::currentTabslideTopNum` | ≤ 2 | `__DATA,__data` |
| `0x102958260` | `edlg::currentGlissandoPictNum` | ≤ 2 | `__DATA,__data` |
| `0x102958262` | `edlg::currentGlissandoTopNum` | ≤ 2 | `__DATA,__data` |
| `0x102958264` | `edlg::currentBendcurvePictNum` | ≤ 4 | `__DATA,__data` |
| `0x1029591d8` | `edlg::IsDiatonic` | ≤ 8 | `__DATA,__data` |
| `0x102959262` | `edlg::LastChanType` | ≤ 2 | `__DATA,__data` |
| `0x102959264` | `edlg::LastDataType` | ≤ 2 | `__DATA,__data` |
| `0x102959266` | `edlg::LastMidiKeyNum` | ≤ 2 | `__DATA,__data` |
| `0x102959268` | `edlg::LastMidiKeyVel` | ≤ 2 | `__DATA,__data` |
| `0x102959570` | `edlg::LyShiftMode` | ≤ 2 | `__DATA,__data` |
| `0x102959572` | `edlg::LyShiftDir` | ≤ 6 | `__DATA,__data` |
| `0x10295b792` | `edlg::gHorzUnitsItem` | ≤ 2 | `__DATA,__data` |
| `0x10295e328` | `edlg::gModalDialogStack` | ≤ 48 | `__DATA,__bss` |
| `0x10295e358` | `edlg::lastDlg` | ≤ 40 | `__DATA,__bss` |
| `0x10295e380` | `edlg::NibNames` | ≤ 32 | `__DATA,__bss` |
| `0x1029e5810` | `edlg::saveTransparentBackground` | ≤ 8 | `__DATA,__bss` |
| `0x1029e79a0` | `edlg::gLastWhere` | ≤ 8 | `__DATA,__bss` |
| `0x1029e79a8` | `edlg::pShapeDesData` | ≤ 8 | `__DATA,__bss` |
| `0x1029e79b0` | `edlg::pCurrentSDControl` | ≤ 8 | `__DATA,__bss` |
| `0x1029e79b8` | `edlg::GridUnits` | ≤ 8 | `__DATA,__bss` |
| `0x1029e79d0` | `edlg::ShowGrid` | ≤ 1 | `__DATA,__bss` |
| `0x1029e79d1` | `edlg::ShowStaff` | ≤ 1 | `__DATA,__bss` |
| `0x1029e79d2` | `edlg::ShDesMenusInitLevel` | ≤ 2 | `__DATA,__bss` |
| `0x1029e79d4` | `edlg::ShowRuler` | ≤ 4 | `__DATA,__bss` |
| `0x1029ebe80` | `edlg::DBoxStateGuideUnits` | ≤ 8 | `__DATA,__bss` |
| `0x1029ed660` | `edlg::gProgressInfo` | ≤ 64 | `__DATA,__bss` |
| `0x1029ef278` | `edlg::OptUnitsPopupIndex` | ≤ 4 | `__DATA,__bss` |
| `0x1029ef27c` | `edlg::SlurUnitsPopupIndex` | ≤ 4 | `__DATA,__bss` |
| `0x1029efe7c` | `edlg::LastStyleUsed` | ≤ 4 | `__DATA,__bss` |
| `0x102b71c60` | `edlg::ChListenBase` | ≤ 8 | `__DATA,__bss` |
| `0x102b72680` | `edlg::DlgDataPtr` | ≤ 8 | `__DATA,__bss` |
| `0x102b73a48` | `edlg::gInTrack` | ≤ 8 | `__DATA,__bss` |
| `0x102b74918` | `edlg::DlgDataPtr` | ≤ 8 | `__DATA,__bss` |
| `0x102b74920` | `edlg::UnitsPopupIndex` | ≤ 8 | `__DATA,__bss` |
| `0x102b799f8` | `edlg::FrameDlgEditStarted` | ≤ 1 | `__DATA,__bss` |
| `0x102b7e588` | `edlg::DebugPathData` | ≤ 200 | `__DATA,__bss` |
| `0x102b7f1ca` | `edlg::TransposeSteps` | ≤ 2 | `__DATA,__bss` |
| `0x102b7f1cc` | `edlg::TransposeKeep` | ≤ 4 | `__DATA,__bss` |
| `0x102b7f1d0` | `edlg::filterDlgBoxes` | ≤ 24 | `__DATA,__bss` |
| `0x102b7f1e8` | `edlg::lowestFretToUse` | ≤ 4 | `__DATA,__bss` |
| `0x102b8b44c` | `edlg::LastVirtChannel` | ≤ 4 | `__DATA,__bss` |
| `0x102b8b450` | `edlg::LastFinPatch_patchType` | ≤ 4 | `__DATA,__bss` |
| `0x102b8b454` | `edlg::LastFinPatch_patch` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b455` | `edlg::LastFinPatch_msb00H` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b456` | `edlg::LastFinPatch_lsb00H` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b457` | `edlg::LastMidiControlNum` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b458` | `edlg::LastMidiControlVal` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b459` | `edlg::LastPwAtVal` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b45a` | `edlg::LastOtherVal1` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b45b` | `edlg::LastOtherVal2` | ≤ 1 | `__DATA,__bss` |
| `0x102b8b45c` | `edlg::LastOtherVal3` | ≤ 4 | `__DATA,__bss` |
| `0x102b8b758` | `edlg::g_bShowHyperScribeDialog` | ≤ 8 | `__DATA,__bss` |
| `0x102b90e80` | `edlg::UserUnits` | ≤ 8 | `__DATA,__bss` |
| `0x102b97c80` | `edlg::UnitsTieAdj` | ≤ 8 | `__DATA,__bss` |
| `0x102b9b4b8` | `edlg::gKMStuff` | ≤ 8 | `__DATA,__bss` |
| `0x102b9d5a0` | `edlg::DlgDataPtr` | ≤ 8 | `__DATA,__bss` |
| `0x102b9d5a8` | `edlg::UnitsPopupIndex` | ≤ 4 | `__DATA,__bss` |
| `0x102b9d5ac` | `edlg::ControlStyleIndex` | ≤ 4 | `__DATA,__bss` |
| `0x102bbaaa8` | `edlg::pSHD` | ≤ 8 | `__DATA,__common` |
| `0x102bbaab0` | `edlg::SD_DefFont` | ≤ 6 | `__DATA,__common` |
| `0x102bbaab6` | `edlg::SD_DoDashLine` | ≤ 2 | `__DATA,__common` |
| `0x102bbaab8` | `edlg::SD_DefStartLineCapType` | ≤ 4 | `__DATA,__common` |
| `0x102bbaabc` | `edlg::SD_DefEndLineCapType` | ≤ 4 | `__DATA,__common` |
| `0x102bbaac0` | `edlg::SD_DefStartArrowID` | ≤ 2 | `__DATA,__common` |
| `0x102bbaac2` | `edlg::SD_DefEndArrowID` | ≤ 6 | `__DATA,__common` |
| `0x102bc4200` | `edlg::FinaleTestFormatTimeInstance` | ≤ 24 | `__DATA,__common` |
| `0x102bc8068` | `edlg::FinaleSetInitialRangeInstance` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/edlg.h`.

<!-- header: edlg/edlg.h -->
```cpp
// Draft header for `edlg`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/icu.h"

namespace edlg {
unknown_return_t SetEDLGItemFolder(EDLG a1, short a2, EFOLDER a3);
unknown_return_t SetEDLGItemFullPath(EDLG a1, short a2, FSRef const& a3);
unknown_return_t SetEDLGItemFullPath(EDLG a1, short a2, FSRef const& a3, HFSUniStr255 const& a4);
unknown_return_t SetEDLGItemFullPath(EDLG a1, short a2, FSRef const* a3, HFSUniStr255 const* a4);
unknown_return_t IsEDLGItemFocused(EDLG a1, short a2);
unknown_return_t GetFocusItem(EDLG a1);
unknown_return_t GetEDLGFocusID(EDLG a1);
unknown_return_t SetEDLGFocus(EDLG a1, short a2, ECNTL* a3);
unknown_return_t KillFocus(EDLG a1);
unknown_return_t _GetFocus(EDLG a1);
unknown_return_t NotifyFocusParent(EDLG a1, short a2, long a3);
unknown_return_t FocusNextItem(EDLG a1);
unknown_return_t AddToModalDialogStack(EDLG a1);
unknown_return_t RemoveFromModalDialogStack(EDLG a1);
unknown_return_t HandleAutoDismiss(EDLG a1, unsigned int a2);
unknown_return_t FindFinDlgStuff(EWND a1);
unknown_return_t FindFinDlgStuff(EDLG a1);
unknown_return_t FinaleModalDialogBool(EWND a1, short a2, long (*a3)(EDLG, unsigned int, long, long, void*), void* a4, int a5, __CFBundle* a6);
unknown_return_t FinaleModalDialogInt(EWND a1, short a2, long (*a3)(EDLG, unsigned int, long, long, void*), void* a4, int a5, __CFBundle* a6);
unknown_return_t FinaleModelessDialog(EWND a1, short a2, long (*a3)(EDLG, unsigned int, long, long, void*), void* a4, int a5, short a6, bool a7, int* a8, __CFBundle* a9);
unknown_return_t FinaleEndDialogBool(EDLG a1, bool a2);
unknown_return_t FinaleEndDialogInt(EDLG a1, int a2);
unknown_return_t DisposeFinaleModelessDialog(edlg::FINDLGSTUFF* a1, bool a2);
unknown_return_t IsDialogExiting(EDLG a1);
unknown_return_t SetEDLGTimer(ECNTL a1, short a2, unsigned int a3);
unknown_return_t SetEDLGTimer(EWND a1, short a2, unsigned int a3);
unknown_return_t SetEDLGTimer(EDLG a1, short a2, unsigned int a3);
unknown_return_t KillEDLGTimer(ECNTL a1, short a2);
unknown_return_t KillEDLGTimer(EWND a1, short a2);
unknown_return_t KillEDLGTimer(EDLG a1, short a2);
unknown_return_t IsFinaleMovableModalDialog(EWND a1);
unknown_return_t SendFocusMessage(unsigned int a1, long a2, long a3);
unknown_return_t IsFinaleDialog(EWND a1);
unknown_return_t CheckEncoding(EDLG a1);
unknown_return_t DefDlgProc(EDLG a1, unsigned int a2, long a3, long a4);
unknown_return_t GenericCallBack(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RemoveFromDlgStuffChain(edlg::FINDLGSTUFF* a1);
unknown_return_t GetDialogData(EDLG a1);
unknown_return_t EndFinaleModelessDialog(EDLG a1);
unknown_return_t SetEDLGItemTextLimit(EDLG a1, short a2, short a3);
unknown_return_t SetEDLGItemRadioGroupNum(EDLG a1, short a2, unsigned short a3);
unknown_return_t GetEDLGItemRadioGroupNum(EDLG a1, short a2);
unknown_return_t SetEDLGItemAutoCheck(EDLG a1, short a2, bool a3);
unknown_return_t GetDlgItemWantsFocus(EDLG a1, short a2);
unknown_return_t FindFocusableItemNext(EDLG a1, short a2);
unknown_return_t GetDialogCallbackItem(short a1, edlg::FINDLGSTUFF& a2);
unknown_return_t ClefDesignerDialog(EWND a1);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, char const* a3);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, char const* a3, int a4);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, FinString const& a3);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, FinUString const& a3);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, __CFString const* const& a3);
unknown_return_t SetEDLGItemHandlesUnicode(EDLG a1, short a2, edlg::HANDLES_UNICODE a3);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, unsigned short const* a3);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, icu::UnicodeString const& a3);
unknown_return_t SetEDLGItemUnderline(EDLG a1, short a2, bool a3);
unknown_return_t InsertEDLGItemText(EDLG a1, char a2);
unknown_return_t GetEDLGItem(EDLG a1, short a2);
unknown_return_t GetEDLGItemHandlesUnicode(EDLG a1, short a2, edlg::HANDLES_UNICODE& a3);
unknown_return_t GetEDLGItemTextCopy(EDLG a1, short a2, __CFString const*& a3);
unknown_return_t GetEDLGItemText(EDLG a1, short a2, char* a3, int a4);
unknown_return_t GetEDLGItemText(EDLG a1, short a2, unsigned short* a3, int a4);
unknown_return_t GetEDLGItemText(EDLG a1, short a2, FinUString& a3, int a4);
unknown_return_t GetEDLGItemText(EDLG a1, short a2, icu::UnicodeString& a3, int a4);
unknown_return_t GetEDLGItemText(EDLG a1, short a2, FinString& a3, int a4);
unknown_return_t GetEDLGItemTextLength(EDLG a1, short a2);
unknown_return_t GetEDLGItemTwobyte(EDLG a1, short a2);
unknown_return_t GetEDLGItemUtwobyte(EDLG a1, short a2);
unknown_return_t SetEDLGItemTwobyte(EDLG a1, short a2, short a3);
unknown_return_t SetEDLGItemUtwobyte(EDLG a1, short a2, unsigned short a3);
unknown_return_t GetEDLGItemFourbyte(EDLG a1, short a2);
unknown_return_t SetEDLGItemFourbyte(EDLG a1, short a2, int a3);
unknown_return_t GetEDLGItemUfourbyte(EDLG a1, short a2);
unknown_return_t SetEDLGItemUfourbyte(EDLG a1, short a2, unsigned int a3);
unknown_return_t WhichRadioIsChecked(EDLG a1, short a2, short a3);
unknown_return_t IsRadioButtonChecked(EDLG a1, short a2);
unknown_return_t DisableEDLGControl(EDLG a1, short a2);
unknown_return_t EnableEDLGItem(EDLG a1, short a2, bool a3);
unknown_return_t EnableEDLGControl(EDLG a1, short a2);
unknown_return_t IsEDLGItemEnabled(EDLG a1, short a2);
unknown_return_t GetEDLGCntlID(ECNTL a1);
unknown_return_t ToggleButton(EDLG a1, short a2);
unknown_return_t SetEDLGItemImage(EDLG a1, short a2, FinUString const& a3);
unknown_return_t SetDialogUserItemProc(EDLG a1, short a2, void (*a3)(EDLG, short, EHRECT));
unknown_return_t GetEDLGItemValue(EDLG a1, short a2);
unknown_return_t IsDlgButtonChecked(EDLG a1, short a2);
unknown_return_t IsCheckboxChecked(EDLG a1, short a2);
unknown_return_t CheckEDLGButton(EDLG a1, short a2, short a3);
unknown_return_t CheckEDLGRadioButton(EDLG a1, short a2, short a3, short a4);
unknown_return_t SetCheckBoxIs3State(EDLG a1, short a2, bool a3);
unknown_return_t ToggleAreaAndUpdateCtl(EDLG a1, bool a2, short a3, short a4, short a5, short a6, short a7, int a8, int a9);
unknown_return_t HideEDLGControl(EDLG a1, short a2);
unknown_return_t UpdateDialogVisibleRegion(EDLG a1);
unknown_return_t SetEDLGControlValue(EDLG a1, short a2, short a3);
unknown_return_t GetEDLGControlValue(EDLG a1, short a2);
unknown_return_t SelectEDLGText(EDLG a1, short a2, short a3, short a4);
unknown_return_t SelectDialogItemText(EDLG a1, short a2, short a3, short a4);
unknown_return_t GetEDLGTextSelection(EDLG a1, short a2, short& a3, short& a4);
unknown_return_t ReplaceEDLGItemText(EDLG a1, short a2, FinUString& a3);
unknown_return_t GetControlRect(EDLG a1, short a2, EHRECT& a3);
unknown_return_t MoveEDLGItemRect(EDLG a1, short a2, EHRECT const& a3, bool a4, bool a5);
unknown_return_t IsEDLGItemVisible(EDLG a1, short a2);
unknown_return_t ShowEDLGControl(EDLG a1, short a2);
unknown_return_t UpdateEDLGControl(EDLG a1, short a2, bool a3, bool a4);
unknown_return_t UpdateControl(ECNTL a1);
unknown_return_t RedrawControl(ECNTL a1, bool a2);
unknown_return_t ShowHideEDLGControl(EDLG a1, short a2, bool a3);
unknown_return_t CreateDlgDisplayWnd(EDLG const& a1, short a2, long (*a3)(ECNTL, unsigned int, long, long, void*), void* a4, edlg::ECNTL_CLASSID a5);
unknown_return_t DefEnigmaDlgWnd(ECNTL a1, unsigned int a2, long a3, long a4);
unknown_return_t GetDlgDisplayData(ECNTL a1);
unknown_return_t SetDlgDisplayData(ECNTL a1, void* a2);
unknown_return_t IsModalDialog(EDLG a1);
unknown_return_t IsModalDialog(EWND a1);
unknown_return_t IsFrontWindowModal();
unknown_return_t GetNumEDLGItems(EDLG a1);
unknown_return_t SetEDLGItemFont(EDLG a1, short a2, ENIGMAFONT const& a3, TEXT_STYLE_MASK const& a4);
unknown_return_t IndexToECNTLID(EDLG a1, short a2);
unknown_return_t FlashButton(ECNTL a1);
unknown_return_t FlashButton(EDLG a1, short a2);
unknown_return_t FlushEDLGItem(EDLG a1, short a2);
unknown_return_t InvalDialogItem(EDLG a1, short a2);
unknown_return_t GetDialogItemRect(EDLG a1, short a2, Rect& a3);
unknown_return_t DrawDialog(EDLG a1);
unknown_return_t SelectAllDialogItemText(EDLG a1, short a2);
unknown_return_t SetDialogItemValue(EDLG a1, short a2, short a3);
unknown_return_t FindEnabledEditTextItemNext(EDLG a1, short a2);
unknown_return_t DialogSelectAll(EDLG a1);
unknown_return_t IsEDLGItemEditText(EDLG a1, short a2);
unknown_return_t CustomFrameDialog(EWND a1, ETextBlock& a2);
unknown_return_t CustomFrameBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LineSpacingDialog(EWND a1, bool& a2, short& a3);
unknown_return_t LineSpacingBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t TBDESFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t Track_TBFrame_drag(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t CheckLineSpacingDependencies(EDLG a1);
unknown_return_t SelectArticulation(EWND a1, short a2);
unknown_return_t UnregisterDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GridItemsToSnapDialog(EWND a1, unsigned int& a2);
unknown_return_t GridGuideItemsToSnapDialog(EWND a1, short a2, unsigned int& a3);
unknown_return_t GuideItemsToSnapDialog(EWND a1, unsigned int& a2);
unknown_return_t SetEDLGItemsFinPatch(EDLG a1, FIN_PATCH const& a2, short a3, short a4, short a5, short a6);
unknown_return_t GetEDLGItemsFinPatch(EDLG a1, FIN_PATCH& a2, short a3, short a4, short a5, short a6);
unknown_return_t EnableEDLGItemsFinPatch(EDLG a1, PATCH_TYPE a2, short a3, short a4, short a5, short a6, short a7, short a8);
unknown_return_t ExportGraphicSettingsDlg(EWND a1, bool a2, bool a3, EFILE_TYPE& a4, ExportGraphicSettings& a5);
unknown_return_t ExportGraphicsSettingsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetExpGraphicControls(EDLG a1, EFILE_TYPE a2);
unknown_return_t CatenateExt(unsigned short* a1, int a2, EFILE_TYPE a3);
unknown_return_t MeasureRestDialog(EWND a1, MULTIMEASREST& a2);
unknown_return_t ResizeNoteheadDialog(EWND a1, short& a2);
unknown_return_t ResizeNoteheadBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ResizeNoteDialog(EWND a1, std::__1::shared_ptr<IDialogController> a2);
unknown_return_t ResizeNoteBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ResizeStaffDialog(EWND a1, short& a2, short& a3, short& a4);
unknown_return_t ResizeStaffBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ResizeStaffSystemDialog(EWND a1, short& a2, int& a3, short& a4, short& a5, bool& a6, bool& a7, bool& a8, bool& a9);
unknown_return_t ResizeStaffSystemBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ResizePageDialog(EWND a1, short& a2, short& a3, short& a4, bool& a5, bool& a6, bool& a7);
unknown_return_t ResizePageBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CheckRange(EDLG a1, short a2, short a3, short a4, short a5, short a6, short& a7, short& a8);
unknown_return_t SetResultingStaffSize(EDLG a1);
unknown_return_t PlaybackOptionsDialog(EWND a1);
unknown_return_t PlaybackOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ReceiveSyncDialog(EWND a1);
unknown_return_t ReceiveSyncBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ClefShapeDesignerDialog(EWND a1, short& a2, bool a3, short a4);
unknown_return_t shapeDes_dialog(EWND a1, EGraphicsPath& a2, short a3);
unknown_return_t ShapeDesignerDialog(EWND a1, short& a2, bool a3, SHAPE_TYPE a4);
unknown_return_t BoundRectDragUpdate(ShapeDragStage a1, EPOINT const& a2);
unknown_return_t SetLastHPoint(EHPOINT const& a1);
unknown_return_t SetLastEPoint(EPOINT const& a1);
unknown_return_t FetchLastPoint(EDLG a1, int& a2, int& a3);
unknown_return_t ShDesStartEdit();
unknown_return_t ShDesEndEdit();
unknown_return_t SHDESShapeTextCallBack(short a1, int a2, int a3, int a4, int a5, int a6, unsigned int a7);
unknown_return_t CreateShapeDesignerCaret();
unknown_return_t DestroyShapeDesignerCaret();
unknown_return_t SetShapeDesignerCaretFont(ENIGMAFONT* a1);
unknown_return_t AddRulers();
unknown_return_t DeleteRulers();
unknown_return_t SyncShapeDesignerRulerOffset(int a1, int a2);
unknown_return_t DoHandGrabber(ftool::FINTOOLID a1, unsigned int a2);
unknown_return_t DoShapeDes_Text_OpenEdit_Char(FinUString const& a1);
unknown_return_t DoShapeDes_Text_OpenEdit_KeyDown_LeftDeleteBack(unsigned int a1, bool a2, bool a3);
unknown_return_t ShapeDesignerBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t NewViewPercent(EDLG a1, short a2);
unknown_return_t CheckLineStyleMenu(EMENU a1, int a2);
unknown_return_t CheckLineThicknessMenu(EMENU a1, int a2);
unknown_return_t CheckFillMenu(EMENU a1, short a2);
unknown_return_t DoShDesTool(ftool::FINTOOLID a1);
unknown_return_t ShowUnicodeMusicFontNotice();
unknown_return_t UnicodeMusicFontNoticeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SmartLineStylesSelectionDialogWithUndoMerging(EWND a1, short& a2, bool& a3, ftool::FINTOOLID a4);
unknown_return_t VerifyMetaShapeSaveDlgProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RepeatEndingDialog(EWND a1);
unknown_return_t RepeatEndingBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InitRepeatEndingDialog(EDLG a1, bool a2);
unknown_return_t GuideDialog(EWND a1, int& a2, GUIDE_ORIENT a3, bool a4);
unknown_return_t GuideDlgBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t BracketDialog(EWND a1, BRACKSPEC* a2, short a3);
unknown_return_t BracketBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SelectBracketDialog(EWND a1, BracketType a2);
unknown_return_t SelectBracketBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ExplodeMusicDialog(EWND a1);
unknown_return_t LoadExplodeDialog(edlg::EXPLODE_STUFF& a1);
unknown_return_t ExplodeMusicDialog(EWND a1, MM_EXPLODE_OPTIONS& a2);
unknown_return_t SingleClefDialog(EWND a1, short& a2, bool& a3, short& a4, short& a5, CLEFRANGE& a6, CLEFMODE& a7, short& a8, bool& a9);
unknown_return_t SingleClefBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ExportReportBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ExportGraphicsProgress(ExportProgress a1, short a2, short a3, short a4, short a5, short a6);
unknown_return_t ExportProgressReport(ExportProgress a1, short a2, short a3, short a4, short a5);
unknown_return_t UndoListDialog(EWND a1, unsigned int a2);
unknown_return_t UndoListDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MidiThruDialog(EWND a1);
unknown_return_t MidiThruDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MidiThruTableBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SpecifyCurrentLyricDialog(EWND a1, short& a2, short& a3);
unknown_return_t SpecifyCurrentLyricBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GetEDLGItemTimeEdu32(EDLG a1, short a2);
unknown_return_t SetEDLGItemTimeEdu32(EDLG a1, short a2, int a3);
unknown_return_t SetEDLGItemTimeEdu16(EDLG a1, short a2, short a3);
unknown_return_t TranscribeMidiToNewFileDlg(EWND a1);
unknown_return_t TranscribeMidiToNewFileBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PopulateMIDIFileOptionsDlgWithPercussionData(bool a1, short const& a2, IDialogDataHandler const& a3, EDLG a4);
unknown_return_t UpdatePercussionMapName(IDialogDataHandler const& a1, EDLG a2);
unknown_return_t PopulatePercussionDataFromMIDIFileOptionsDlg(bool a1, short& a2, IDialogDataHandler const& a3, EDLG a4);
unknown_return_t TranscribeMidiFromClipboardDlg(EWND a1);
unknown_return_t TransMidiFromClipboardBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SmartShapeOptionsDialog(EWND a1);
unknown_return_t SmartShapeOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LineStyleDialog(EWND a1, SSLINESTYLE& a2);
unknown_return_t LineStyleBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetDlgItemLineCap(EDLG a1, bool a2, short a3, short a4, short a5, short a6, short a7, LINECAP const& a8);
unknown_return_t SetDlgItemRawText(EDLG a1, short a2, short a3);
unknown_return_t GetDlgItemLineCap(EDLG a1, bool a2, LINECAP_TYPE a3, short a4, short a5, short a6, LINECAP& a7);
unknown_return_t SmartSlurOptionsDialog(EWND a1);
unknown_return_t SmartSlurOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GuitarBendOptionsDialog(EWND a1);
unknown_return_t GuitarBendOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LineStyleFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CheckDependencies(EDLG a1, SSLINESTYLE const& a2);
unknown_return_t InstallSmartSlurOptions(EDLG a1, edlg::SMARTSLUROPTS const& a2);
unknown_return_t ExtractSmartSlurOptions(EDLG a1, edlg::SMARTSLUROPTS& a2);
unknown_return_t EnableEngraverSlurOptions(EDLG a1, bool a2, bool a3, bool a4);
unknown_return_t AudioClipAttributesDialog(EWND a1, short a2, short a3, short a4);
unknown_return_t AudioClipAttributesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MeasOssiaAssignDialog(EWND a1, MeasOssiaAssign& a2);
unknown_return_t MeasOssiaBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PageOssiaAssignDialog(EWND a1, PageOssiaAssign& a2);
unknown_return_t PageOssiaBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MultipleClefBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StaffStyleDialog(EWND a1, short a2);
unknown_return_t StaffStyleBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DisplayStaffName(EDLG a1, StaffStyle const& a2, bool a3);
unknown_return_t SelectStaffStyleDialog(EWND a1, short a2, bool a3);
unknown_return_t SelectStaffStyleBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
// edlg::BuildStaffStyleAssignList(EDLG, FinVector<STYLEINFO>&, short): not declared because `FinVector` is used with inconsistent template arguments.
unknown_return_t StyleListCmpProc(STYLEINFO const* a1, STYLEINFO const* a2);
unknown_return_t GetLibNameFromTag(short a1);
unknown_return_t GetLibTag(short a1);
unknown_return_t GetLibButton(short a1);
unknown_return_t DeleteItemDialog(EWND a1, short& a2, int a3, unsigned short& a4);
unknown_return_t DeleteItemBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LibFontOptionBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SaveFrameBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetPickupsDialog(EWND a1);
unknown_return_t SetPickupsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetDurationDialog(EWND a1, int a2);
unknown_return_t SetDurationBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChordDialog(EWND a1, ChordAssign& a2, short a3);
unknown_return_t ChordBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GetChordFromDlgItems(EDLG a1, ChordAssign& a2, UPopupValueMenu const& a3);
unknown_return_t SetDlgItemsFromChord(EDLG a1, ChordAssign const& a2, UPopupValueMenu& a3);
unknown_return_t EditChordSuffixDirect(EWND a1, short& a2);
unknown_return_t InitChordSuffixes(ChordSuffix* a1, int a2);
unknown_return_t SizeChordDefDialog(EDLG a1);
unknown_return_t FretboardWndProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SuffixListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GroupNamePositionDialog(DeprecatedSelectionHandle& a1);
unknown_return_t EditGroupDialog(unsigned short a1, short a2);
unknown_return_t StaffNamePositionDialog(DeprecatedSelectionHandle& a1);
unknown_return_t AddStavesDialog(EWND a1, short a2);
unknown_return_t AddStavesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DoDefaultStaffNamePositionDialog(bool a1);
unknown_return_t DoGroupNamePositionDialog(short a1, bool a2, StaffGroup* a3);
unknown_return_t EditGroupBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t UpdateMeasRangeRadioButtons(EDLG a1);
unknown_return_t StaffUsageBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RespaceStavesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StemConnectionDialog(EWND a1);
unknown_return_t DoBetterStemConnectionsDialog(EWND a1, short a2, bool a3);
unknown_return_t EditFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t NoteheadEntryCallBack(int a1, Efix32BoundRect const& a2, Efix32BoundRect const& a3, bool a4, Efix32BoundRect const* a5);
unknown_return_t StemConnectionBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StemOriginDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t StemUpDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t StemDownDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t PaperSizeWarningProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditShapeDirect(EWND a1, short& a2, SHAPE_TYPE a3);
unknown_return_t RedefinePagesMessage();
unknown_return_t RedefinePagesMessageBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RedefinePageRangeDialog(EWND a1, int a2, short& a3, short& a4);
unknown_return_t RedefinePageRangeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AdjustSystemsRangeDialog(EWND a1, short& a2, short& a3);
unknown_return_t AdjustSystemsRangeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SystemsExtraSpaceDialog(EWND a1, short& a2, short& a3);
unknown_return_t SystemsExtraSpaceBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AdjustPageRangeDialog(EWND a1, int a2, short& a3, short& a4);
unknown_return_t AdjustPageRangeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InsertBlankPagesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DeleteBlankPagesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t TimeSignatureDialog(EWND a1, int a2, TIMESIG* a3, TIMESIG* a4, FINREGION* a5);
unknown_return_t TimeSignatureBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t setDurationPopUp(EDLG a1, short a2, TIMESIG const& a3);
unknown_return_t DoDurationPopup(EDLG a1, short a2, short a3);
unknown_return_t ChordSuffixDialog(EWND a1, short a2, ChordSuffix* a3, int a4);
unknown_return_t ChordSuffixBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t FetchCHSFXBox(EDLG a1, ChordSuffix& a2, bool a3);
unknown_return_t UpdateSuffixFrame(EDLG a1);
unknown_return_t ChangeChordSuffix();
unknown_return_t ChangeChordSuffixBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CHSFXFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetChordSuffixGrafVars(ECNTL a1);
unknown_return_t Track_CHSFX_drag(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t ChordKeyNumberBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LoadChKeys(EDLG a1, short const* a2, short a3, int a4);
unknown_return_t FetchChKeys(EDLG a1, short* a2, short a3);
unknown_return_t RootListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t UpdateFontInfoItems(EDLG a1, ENIGMAFONT const& a2, short a3, short a4, short a5);
unknown_return_t MustBeFullMeasures(EWND a1, FINREGION const* a2);
unknown_return_t MustBeFullMeasuresDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StaffStyleConflictWarningMessage();
unknown_return_t StaffStyleConflictWarningBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GotoMeasureBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SlurPlacementDialog(EWND a1);
unknown_return_t StartPointDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t BothPointsDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t EndPointDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t SlurPlacementBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GetStylePair(short a1, edlg::PICT_LIST a2);
unknown_return_t SSPlacementEntReportCallBack(edraw::ENTREPORT const& a1);
unknown_return_t SlurEditFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetupListPictsForPopupIndex(ECNTL a1, edlg::PICT_LIST a2, short a3, short a4);
unknown_return_t DoSelectionChange(EDLG a1, edlg::SlurPlacementData* a2);
unknown_return_t ClickCountoffOptionsDialog(EWND a1);
unknown_return_t ClickCountoffOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CheckDependencies(EDLG a1);
unknown_return_t SetDlgClickData(EDLG a1, HYPERCLICK_TYPE a2, HYPERCLICK_DATA_TYPE a3);
unknown_return_t createWindow(EDLG* a1, int a2, __CFString const* a3, bool a4, __CFBundle* a5);
unknown_return_t CocoaRunAppModalLoopForWindow(EDLG a1);
unknown_return_t CocoaQuitAppModalLoopForWindow(EDLG a1);
unknown_return_t CocoaSetFinDlgStuff(edlg::FINDLGSTUFF* a1);
unknown_return_t CocoaGetFinDlgStuff(EDLG a1);
unknown_return_t CocoaDisposeDialog(EDLG a1);
unknown_return_t MIDIFileFirstKeySigBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIFileNextKeySigChangeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ConcertKeyMessageBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArticulationSelectDialog(EWND a1, short& a2, bool* a3, bool a4);
unknown_return_t SelectExpression(EWND a1, SelectionDialogItem& a2);
unknown_return_t ExpressionSelectDialog(EWND a1, SelectionDialogItem& a2, bool* a3, bool a4, short a5, unsigned short* a6);
unknown_return_t ChordSuffixSelectionDialog(EWND a1, short& a2, bool* a3, bool a4);
unknown_return_t ChordFretboardSymbolSelectionDialog(EWND a1, SelectionDialogItem& a2, bool* a3, ChordAssign const& a4, short a5, bool a6);
unknown_return_t ClefShapeSelectionDialog(EWND a1, short a2, short& a3, bool* a4, bool a5);
unknown_return_t DrumLibSelectionDialog(EWND a1, unsigned short& a2, bool a3, ENIGMAFONT a4, short a5, bool a6, short a7);
unknown_return_t ExecutableShapeSelectionDialog(EWND a1, short& a2, bool* a3, bool a4);
unknown_return_t FretboardSelectionDialog(EWND a1, int a2, short& a3, bool* a4, bool a5, ChordAssign const* a6, short a7);
unknown_return_t PresetArrowheadSelectionDialog(EWND a1, short& a2);
unknown_return_t SmartLineStylesSelectionDialog(EWND a1, short& a2, bool* a3, bool a4, ftool::FINTOOLID a5);
unknown_return_t StemConnectionSelectionDialog(EWND a1);
unknown_return_t ShapeSelectionDialog(EWND a1, int a2, SHAPE_TYPE a3, SelectionDialogItem& a4, bool* a5, bool a6);
unknown_return_t SelectDialogBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SHSELFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DrawShapeInRect(short a1, EHRECT const& a2);
unknown_return_t TIFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CompositeTimeSigDialog(EWND a1, TIMESIG& a2);
unknown_return_t CompositeTimeSigBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ParseNumber(char const* a1, short& a2, int& a3);
unknown_return_t SetDefaultAbbreviation(TIMESIG* a1);
unknown_return_t InvalTimeSig(EDLG a1, short a2);
unknown_return_t QuantSettingsDialog(EWND a1);
unknown_return_t QuantSettingsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t QuantMoreSettingsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetSensitivityFields(EDLG a1, short a2, bool a3);
unknown_return_t AdjustLyricBaselinesDialog(EWND a1, short a2, short a3, short a4, short a5);
unknown_return_t AdjustLyricBaselinesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DoCharacterDialog(EWND a1, TEXTSTYLE& a2, TEXT_STYLE_MASK const& a3, TEXT_STYLE_MASK& a4, unsigned short const* a5);
unknown_return_t DoOtherSizeDialog(EWND a1, TEXTSTYLE& a2, TEXT_STYLE_MASK const& a3, TEXT_STYLE_MASK& a4);
unknown_return_t TextValueDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t HyperlinkBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditPageOffsetBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StandardFrameProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ContDataListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SpeedyEntryFrameDialog(EWND a1, short a2, short a3);
unknown_return_t SpeedyEntryFrameBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t FetchSPFRMNoteData(EDLG a1, ENOTE& a2);
unknown_return_t PostSPFRMEntryData(EDLG a1, TENTRY* a2, short a3, short a4);
unknown_return_t PostSPFRMNoteData(EDLG a1, TENTRY* a2, short a3);
unknown_return_t ExecutableShapeDesignerDialog(EWND a1, short a2, EXECSHAPE& a3);
unknown_return_t ExecutableShapeDesignerBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MeasureNumberStyleDialog(EWND a1, MeasNumbRegion& a2);
unknown_return_t MeasureNumberStyleBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MeasureNumberTimeStyleDialog(EWND a1, MeasNumbRegion& a2);
unknown_return_t MeasureNumberTimeStyleBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MeasureNumberEnclosureDialog(EWND a1, short a2, short a3, MeasNumbRegion& a4, bool a5, bool& a6, MeasureNumberEnclosure& a7, MN_TYPE a8, bool a9);
unknown_return_t CharacterSelectDialog(EWND a1, unsigned char& a2, ENIGMAFONT const& a3);
unknown_return_t CharacterSelectDialog(EWND a1, unsigned int& a2, ENIGMAFONT const& a3);
unknown_return_t StaffNoteShapeDialog(EWND a1, short a2, ENIGMAFONT const& a3);
unknown_return_t StaffNoteShapeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StaffStyleNoteShapeDialog(EWND a1, short a2, ENIGMAFONT const& a3);
unknown_return_t MIDITrackSlotBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDITrackSweepBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DPatch2Split(EWND a1, escrb::SPLIT_TYPE a2, MIDI_TRKSLOT& a3);
unknown_return_t GetTrack(EDLG a1, short a2);
unknown_return_t MIDIActiveSplitBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIMultipleSplitBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIPassiveSplitBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIFilterChannelsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ApplySettingsToBookmark(EDLG a1, BOOKMARK& a2);
unknown_return_t AddMarkDialogBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditMarkDialogBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ApplyPageViewStyleSettings(EDLG a1, BOOKMARK& a2);
unknown_return_t ApplyScrollViewStyleSettings(EDLG a1, BOOKMARK& a2);
unknown_return_t AskForTextDialog(EWND a1, FinUString const& a2, FinUString& a3);
unknown_return_t AskForLongBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AskForTextDialog(EWND a1, FinString const& a2, FinString& a3);
unknown_return_t AskForTextBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AskForUnicodeTextBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DebugOthersBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DebugDetailsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DebugPathBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DebugPathDisplayProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetDebugShape(EDLG a1, short a2, bool a3);
unknown_return_t FreeDebugShape(bool a1);
unknown_return_t EntryLinksBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GetEntryInfo(EDLG a1, int a2);
unknown_return_t ImplodeMusicDialog(EWND a1);
unknown_return_t ImplodeMusicBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChangeTiesDialog(EWND a1, TieSpec& a2, TieSpec& a3);
unknown_return_t ChangeTiesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ForcedTransposeDialog(EWND a1, short& a2, short& a3, bool* a4, bool a5);
unknown_return_t TransposeDialog(EWND a1, short& a2, short& a3, bool* a4);
unknown_return_t MMRebarOptionsDlg(EWND a1, unsigned short& a2, bool& a3);
unknown_return_t MMRebarOptBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MMLayerModDlg(short* a1, bool* a2, bool& a3);
unknown_return_t MMLayerModBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AddMeasureDialog(EWND a1);
unknown_return_t HowManyTimesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t HowManyTimesDlg();
unknown_return_t ConvMirrorWarnDlg();
unknown_return_t SetSelectDialog(FINREGION& a1, bool a2);
unknown_return_t AlternateNotationBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AddArticulation(FINREGION const& a1, short a2);
unknown_return_t AddArticBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChangeArticulation(FINREGION const& a1);
unknown_return_t ChangeArticulationBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChangeExpressionDlg(FINREGION const& a1);
unknown_return_t ChangeExpressionBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChangeEntrySize(FINREGION const& a1);
unknown_return_t ChangeChords(FINREGION const& a1);
unknown_return_t ChangeChordBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChangeNoteDurations(FINREGION const& a1);
unknown_return_t ChangeNoteDurationBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ChangeNoteheads(FINREGION const& a1);
unknown_return_t ChangeNoteheadBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t QueryLowestFretDialog(EWND a1, short& a2, bool a3);
unknown_return_t LowestFretBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PasteMultiple(EWND a1, bool a2);
unknown_return_t UpdateAltNotCheckboxes(edlg::ALTNOTDATA const* a1, EDLG a2);
unknown_return_t GetCharForSelectedRadioButtonSMuFL(EDLG a1, short a2);
unknown_return_t GetCharForSelectedRadioButton(EDLG a1, short a2, bool a3);
unknown_return_t StaffListDialog(EWND a1, short a2);
unknown_return_t StaffListBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StaffListFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MidiFileTypeDialog(EWND a1);
unknown_return_t MidiFileTypeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDISendPacketDialog(EWND a1);
unknown_return_t MIDISendPacketBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EnableSendControls(edlg::MIDISEND_DATA* a1, short a2);
unknown_return_t GetShowHyperScribeDialog();
unknown_return_t HyperPassiveSplitBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t HyperTapSourceBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InitTapSourceType(EDLG a1, escrb::HYPERTAP const& a2, bool a3);
unknown_return_t HyperMIDIEventDialog(EWND a1, escrb::HYPERTAP& a2);
unknown_return_t HyperTapStatesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t HyperMIDIEventBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t HyperClickTempoBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InitClickType(EDLG a1, escrb::HYPER_START_SIGNAL a2, escrb::HYPERTAP& a3);
unknown_return_t HyperOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetEDLGItemBlank(EDLG a1, short a2, bool a3);
unknown_return_t IsEDLGItemBlank(EDLG a1, short a2);
unknown_return_t ConvertDialogTextToNum(char* a1, bool* a2, bool a3);
unknown_return_t SetEDLGItemHex(EDLG a1, short a2, unsigned int a3, short a4);
unknown_return_t GetEDLGItemHex(EDLG a1, short a2);
unknown_return_t SetEDLGButton(EDLG a1, short a2);
unknown_return_t ResetEDLGButton(EDLG a1, short a2);
unknown_return_t ChangeEDLGButton(EDLG a1, short a2, short a3);
unknown_return_t SetEDLGButton3State(EDLG a1, short a2, TRISTATE a3);
unknown_return_t GetEDLGButton3State(EDLG a1, short a2);
unknown_return_t SetEDLGItemMidiNote(EDLG a1, short a2, short a3);
unknown_return_t GetEDLGItemMidiNote(EDLG a1, short a2);
unknown_return_t SetEDLGItemMidiPatch(EDLG a1, short a2, unsigned char a3);
unknown_return_t GetEDLGItemMidiPatch(EDLG a1, short a2);
unknown_return_t SetEDLGItemMidiController(EDLG a1, short a2, unsigned char a3);
unknown_return_t GetEDLGItemMidiController(EDLG a1, short a2);
unknown_return_t SetEDLGItemMidiPitchWheel(EDLG a1, short a2, short a3);
unknown_return_t GetEDLGItemMidiPitchWheel(EDLG a1, short a2);
unknown_return_t SetEDLGItemMidiChannel(IDialogDataHandler const& a1, EDLG const& a2, short a3, short a4);
unknown_return_t SetEDLGItemVirtualChannel(EDLG a1, short a2, short a3, bool a4);
unknown_return_t GetEDLGItemMidiChannel(IDialogDataHandler const& a1, EDLG const& a2, short a3);
unknown_return_t GetEDLGItemVirtualChannel(EDLG a1, short a2, bool a3);
unknown_return_t GetEDLGItemMeasureNumber(EDLG a1, short a2);
unknown_return_t GetEDLGItemMeasureNumber(EDLG a1, short a2, bool a3);
unknown_return_t SetEDLGItemMeasureNumber(EDLG a1, short a2, short a3, EMEASNUM_TYPE a4);
unknown_return_t SetEDLGItemMeasureNumber(EDLG a1, short a2, short a3, EMEASNUM_TYPE a4, bool a5);
unknown_return_t GetEDLGItemMeasureNumberType(EDLG a1, short a2);
unknown_return_t FormatPlaybackTime(int a1, ETIMEFORMAT a2);
unknown_return_t GetEDLGItemTime(EDLG a1, short a2, ETIMEFORMAT a3);
unknown_return_t SetEDLGItemTime(EDLG a1, short a2, int a3, ETIMEFORMAT a4);
unknown_return_t GetEDLGItemSMPTETime(EDLG a1, short a2, emidi::MTCFrame& a3);
unknown_return_t SetEDLGItemSMPTETime(EDLG a1, short a2, emidi::MTCFrame const& a3);
unknown_return_t GetEDLGItemBPMValue(EDLG a1, short a2);
unknown_return_t GetEDLGItemDouble(EDLG a1, short a2);
unknown_return_t SetEDLGItemBPMValue(EDLG a1, short a2, int a3);
unknown_return_t SetEDLGItemDouble(EDLG a1, short a2, double a3, short a4);
unknown_return_t SetEDLGItemEFontDescription(EDLG a1, short a2, ENIGMAFONT const& a3, bool a4, bool a5);
unknown_return_t SetEDLGItemEFontDescription(EDLG a1, short a2, short a3, short a4, unsigned short a5, bool a6, bool a7);
unknown_return_t SetEDLGItemEFontDescription(EDLG a1, short a2, ENIGMAFONT const& a3, TEXT_STYLE_MASK const& a4);
unknown_return_t GetEDLGItemSwing(EDLG a1, short a2);
unknown_return_t SetEDLGItemSwing(EDLG a1, short a2, short a3);
unknown_return_t GetEDLGItemChar(EDLG a1, short a2);
unknown_return_t GetEDLGItemCharForFont(EDLG a1, short a2, short a3);
unknown_return_t GetEDLGItemTextForFont(EDLG a1, short a2, short a3, FinUString& a4, int a5);
unknown_return_t SetEDLGItemChar(EDLG a1, short a2, unsigned int a3);
unknown_return_t SetEDLGItemCharForFont(EDLG a1, short a2, unsigned int a3, short a4);
unknown_return_t SetEDLGItemTextForFont(EDLG a1, short a2, short a3, FinUString const& a4);
unknown_return_t ValidField(EDLG a1, short a2, bool a3);
unknown_return_t SetEDLGItemText(EDLG a1, short a2, int a3);
unknown_return_t SetEDLGItemUser(EDLG a1, short a2, double a3, EUNIT a4);
unknown_return_t EvpuDoubleToUserUnitString(double a1, EUNIT a2, FinString& a3, int a4, bool a5);
unknown_return_t GetEDLGItemUser(EDLG a1, short a2, EUNIT a3);
unknown_return_t UserUnitStringToEvpuDouble(FinString const& a1, EUNIT a2);
unknown_return_t SetEDLGItemFloat(EDLG a1, short a2, float a3, short a4);
unknown_return_t GetEDLGItemFloat(EDLG a1, short a2);
unknown_return_t UserUnitStringToEvpuDouble(char const* a1, EUNIT a2);
unknown_return_t UserUnitStringToEvpu32(FinString const& a1, EUNIT a2);
unknown_return_t SetEDLGItemUserEvpu32(EDLG a1, short a2, int a3, EUNIT a4);
unknown_return_t SetEDLGItemUserEvpu16(EDLG a1, short a2, short a3, EUNIT a4);
unknown_return_t SetEDLGItemUserEfix32(EDLG a1, short a2, int a3, EUNIT a4);
unknown_return_t SetEDLGItemUserEfix16(EDLG a1, short a2, short a3, EUNIT a4);
unknown_return_t GetEDLGItemUserEvpu32(EDLG a1, short a2, EUNIT a3);
unknown_return_t GetEDLGItemUserEvpu16(EDLG a1, short a2, EUNIT a3);
unknown_return_t GetEDLGItemUserEfix32(EDLG a1, short a2, EUNIT a3);
unknown_return_t GetEDLGItemUserEfix16(EDLG a1, short a2, EUNIT a3);
unknown_return_t SetWindowText(EDLG a1, int a2);
unknown_return_t SetEDLGItemFullPath(EDLG a1, short a2, ENIGMAFILE const& a3);
unknown_return_t SetEDLGItemFullPath(EDLG a1, short a2, char const* a3);
unknown_return_t SetEDLGItemFullPath(EDLG a1, short a2, XFile const& a3);
unknown_return_t InitFontPreview(EDLG a1, short a2);
unknown_return_t FontPreviewProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetEDLGItemFontPreviewFont(EDLG a1, short a2, ENIGMAFONT const& a3);
unknown_return_t SetEDLGItemFontPreviewFontName(EDLG a1, short a2, FinUString const& a3, short a4, unsigned short a5);
unknown_return_t SetEDLGItemFontPreviewText(EDLG a1, short a2, FinUString const& a3);
unknown_return_t SearchModeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ReplaceSpecialBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LoadReplDlg(EDLG a1, ftool::EReplaceItem const& a2, short a3);
unknown_return_t DoLearnedChordDialog();
unknown_return_t ChordListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LearnedChordEdit(EWND a1, LearnedChordDef& a2, EKeySig const& a3);
unknown_return_t LearnedChordBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LearnedChordFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RegisterFinaleProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArticulationDefDialog(EWND a1, short& a2);
unknown_return_t DefineArticulationBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArticSymFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArticAutoPositionBitsToItem(ArticDefBase const& a1);
unknown_return_t CheckArticDefDependencies(EDLG a1);
unknown_return_t ShowHidePlaybackPercent(EDLG a1, bool a2);
unknown_return_t ArticPositioningBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ListenMIDITempo(EDLG a1, short a2);
unknown_return_t ListenDialog(short a1, long (*a2)(EDLG, unsigned int, long, long, void*), EWND a3, void* a4);
unknown_return_t TempoListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ListenMIDIEvent(EWND a1, escrb::HYPERTAP& a2);
unknown_return_t MIDIEventListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ListenMIDIEvent(EDLG a1, escrb::HYPERTAP* a2, short a3, short a4, short a5, short a6);
unknown_return_t SetTapState(EDLG a1, escrb::HYPERTAP const& a2, short a3, short a4, short a5, short a6, short a7, short a8);
unknown_return_t ListenMIDINote(EDLG a1, short a2, short a3, short* a4, short* a5, short a6, short* a7, short a8);
unknown_return_t MIDINoteListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ListenFilter(EDLG a1, short a2, short a3, short a4);
unknown_return_t FilterListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ListenHandWidth(EDLG a1, short a2);
unknown_return_t HandWidthListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GetTapState(EDLG a1, escrb::HYPERTAP& a2, short a3, short a4, short a5, short a6, short a7, short a8);
unknown_return_t StartMIDIListen(short a1, bool a2);
unknown_return_t ListenDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StopMIDIListen(bool a1);
unknown_return_t ShiftLyricsDlg(EWND a1);
unknown_return_t ShiftLyricsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PositionMeasureNumberDialog(EWND a1, MeasNumbRegion const& a2, short a3, int& a4, int& a5, ENIGMAFONT const& a6, MN_TYPE a7, bool a8, HRZALIGN& a9, JUSTIFY& a10);
unknown_return_t PositionMeasureNumberBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DefaultPositionStaffNameDialog(EWND a1, bool a2);
unknown_return_t doPositionStaffNameDialog(EWND a1, bool a2, NAMEPOS& a3, short a4, short a5, int a6);
unknown_return_t PositionStaffNameDialog(EWND a1, bool a2, NAMEPOS& a3, short a4, short a5);
unknown_return_t GetPopupJustify(EDLG a1);
unknown_return_t PositionGroupNameDialog(EWND a1, short a2, bool a3, StaffGroup* a4);
unknown_return_t PositionGroupNameBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PositionSmartShapeTextDialog(EWND a1, SSLINESTYLE_TEXT a2, SSLINESTYLE& a3);
unknown_return_t PositionSmartShapeTextBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t XYPOSFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t Track_XY_drag(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t SetPopupJustify(EDLG a1, JUSTIFY a2);
unknown_return_t SynchJustifyToAlignment(EDLG a1);
unknown_return_t PositionStaffNameBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PlaybackDataDumpDialog(EWND a1, PLAYDUMP& a2);
unknown_return_t PlaybackDataDumpBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InstrumentTransposeDialog(EWND a1, STAFF_TRANSPOSITION& a2, short& a3);
unknown_return_t InstrumentTransposeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t BeatChartBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditMajorMinorTable(EWND a1);
unknown_return_t EditMajMinBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditChromaticTable(EWND a1);
unknown_return_t EditChromaticBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t OssiaMeasureDesignerDialog(EWND a1, OssiaMusic& a2, OssiaHeader& a3, OssiaBounds& a4, short a5, short a6, bool a7, bool& a8);
unknown_return_t OssiaMeasureDesignerBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditRawTextDialog_TextBlocks(EWND a1, short& a2);
unknown_return_t EditRawTextDialog(EWND a1, short a2, short& a3, short a4, TEXT_BLOCK_TYPE a5, unsigned int a6, int a7, bool a8);
unknown_return_t GetLyricTextMenuFeatures();
unknown_return_t EditRawTextDialog_SmartShapes(EWND a1, short& a2);
unknown_return_t TextSingleEditDialog(EWND a1, short& a2, TEXT_BLOCK_TYPE a3, bool a4, bool a5);
unknown_return_t TextSingleEditBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditRawTextBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AddTextDialogMenu();
unknown_return_t DeleteTextDialogMenu(bool a1);
unknown_return_t ShapeDashDialog(EWND a1, int& a2, int& a3);
unknown_return_t ShapeDashBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ShapeWidthDialog(EWND a1, int& a2);
unknown_return_t ShapeWidthBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ShapeArrowheadSettingsDialog(EWND a1, LINECAP& a2);
unknown_return_t ShapeArrowheadSettingsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArrowheadSelectionDialog(EWND a1, LINECAP_TYPE a2, short& a3, bool a4);
unknown_return_t ShapeFillDialog(EWND a1, short& a2, bool& a3);
unknown_return_t ShapeFillBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ShapeRulerGridDialog(EWND a1, EUNIT& a2, int& a3);
unknown_return_t ShapeRulerGridBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DashFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DrawLineInBox(int a1, int a2, int a3, EHRECT const& a4, LINECAP const* a5);
unknown_return_t WidthFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArrowheadSettingsFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CheckDependencies(EDLG a1, LINECAP const& a2);
unknown_return_t FillFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LyricWindowBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t LyricWindowOptionsDlg(EWND a1);
unknown_return_t LyricWindowOptionsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DisplayElapsedTime(FINREGION const& a1);
unknown_return_t DisplayElapsedTimeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t BeamToLyricsDialog(EWND a1, LYRBEAM_OPTIONS& a2);
unknown_return_t BeamToLyricsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GetMMLBMAll(EDLG a1);
unknown_return_t FullMeasureStyleWarningBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ScrollingTextBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ClefSelectDialog(EWND a1, short& a2, bool a3);
unknown_return_t ClefSelectDialogProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InitEDLGClefFrame(EDLG a1, short a2, short a3);
unknown_return_t StandAloneClefFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetEDLGItemClefFrame(EDLG a1, short a2, short a3);
unknown_return_t GetEDLGItemClefFrame(EDLG a1, short a2);
unknown_return_t AllocScrbBuffers();
unknown_return_t FreeScrbBuffers();
unknown_return_t MeasureAttributesDialog(EWND a1, short a2, short a3);
unknown_return_t MIDIExpressionDialog(EWND a1, short& a2, short& a3, bool a4);
unknown_return_t MIDIExpressionBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDISetToBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIScaleBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIPercentBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIFitToTimeBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIAddBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDILimitBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIAlterBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIRandomBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t MIDIEditNoteBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CopyMIDIHowManyTimesDlg(EWND a1);
unknown_return_t ControllerListenProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CheckFileReplace(EWND a1, ENIGMAFILE& a2, bool& a3);
unknown_return_t StaffAttributesDialog(EWND a1, short a2, bool& a3);
unknown_return_t StaffAttributesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EditStaffName(EWND a1, short& a2, bool a3);
unknown_return_t StaffSetupDialog(EWND a1, StaffSpec& a2);
unknown_return_t StaffSetupBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t StaffSetupFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t TablatureDialog(EWND a1, StaffSpec& a2, bool& a3);
unknown_return_t TablatureBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SecBeamBreakDialog(EWND a1, SecBeamBreak& a2, bool& a3);
unknown_return_t SecBeamBreakBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t BeamExtDialog(EWND a1, unsigned short& a2);
unknown_return_t BeamExtBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DotOffsetDialog(EWND a1, bool& a2, DotOffset& a3);
unknown_return_t DotOffsetBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t TieAdjDialog(EWND a1, TieSpec& a2, TieSpec const& a3);
unknown_return_t TieAdjBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AcciSettingsDialog(EWND a1, eedit::AcciAlterEdit& a2, unsigned int a3);
unknown_return_t AcciSettingsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t NoteSettingsDialog(EWND a1, eedit::NoteAlterEdit& a2, unsigned int a3, ENIGMAFONT const& a4);
unknown_return_t NoteSettingsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DoSecBreakThru(EDLG a1, SecBeamBreak& a2);
unknown_return_t MeasNumbRegionDialog();
unknown_return_t MeasNumbRegionBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ArrayDialog(EWND a1, short* a2, short a3, int a4, short a5);
unknown_return_t ArrayBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetDlgItemsArray(EDLG a1, short const* a2, short a3);
unknown_return_t GetDlgItemsArray(EDLG a1, short* a2, short a3);
unknown_return_t RemStatsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EnclosureDialog(EWND a1, short a2, unsigned short a3, ENCLCALLBACK const& a4, bool* a5);
unknown_return_t EnclosureBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t ENCLFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t Track_Encl_drag(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t NonStandardKeySigDialog(EWND a1, short& a2);
unknown_return_t NonStandardKeySigBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t KENON_text(EDLG a1, EKeySig const& a2);
unknown_return_t ActivateKeyControls(EDLG a1, short a2);
unknown_return_t KEKMBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PickTcVal(EDLG a1, short* a2, short a3);
unknown_return_t PickAAVal(EDLG a1, KEYALTERINFO* a2, short a3);
unknown_return_t ActivateKEAOAPrevNext(EDLG a1, short a2, short a3, short a4);
unknown_return_t ActivateNextPrevNonLinear(EDLG a1, short a2);
unknown_return_t ActivateNextPrevLinear(EDLG a1, short a2);
unknown_return_t NonStandardKeySigFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AccidentalOrderAmountBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t KeyToneCenterBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t AccidentalClefOctaveBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PickCOVal(EDLG a1, KEYALTERINFO* a2, short a3, short a4);
unknown_return_t KeyAttributesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t PutKEAttrs(EDLG a1, KEYSATTRIB const& a2);
unknown_return_t PickKEAttrs(EDLG a1, KEYSATTRIB& a2);
unknown_return_t KeySymbolListBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t SetKeySymbolListItem(EDLG a1, edlg::KeySymbolListItem const* a2, short a3, ENIGMAFONT const& a4);
unknown_return_t GetKeySymbolListItem(EDLG a1, edlg::KeySymbolListItem* a2, short a3, ENIGMAFONT const& a4);
unknown_return_t ValidateData(EDLG a1, edlg::KeySymbolListItem* a2, short a3);
unknown_return_t GetNextSuggestedAlteration(edlg::KeySymbolListItem const* a1);
unknown_return_t SetupKeyCh(short a1, unsigned int* a2);
unknown_return_t KeyStepAreaProc(EDLG a1, short a2, EHRECT a3);
unknown_return_t KeyboardAreaProc(EDLG a1, short a2, EHRECT a3);
unknown_return_t km_update(EDLG a1, edlg::KMStuff* a2);
unknown_return_t km_text(EDLG a1, unsigned int* a2);
unknown_return_t FontAnnotationDialog(EWND a1);
unknown_return_t F2K1ErrorsBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t TupletDialog(EWND a1, TupletDef& a2, bool* a3);
unknown_return_t TupletBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t EDURtonum(int a1);
unknown_return_t ChangeTupletsDialog(EWND a1, TupletDef& a2, TupletDef& a3);
unknown_return_t ChangeTupletBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t GraphicAttributesDlg(EWND a1, XGraphic& a2, bool& a3, bool a4);
unknown_return_t GraphicAttributesDlg(EWND a1, XGraphic& a2, bool& a3);
unknown_return_t GraphicAttributesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t FrameAttributesBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RepeatDialog(EWND a1, short a2);
unknown_return_t EndingAssignBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t BackRepeatAssignDialog(EWND a1, RepeatBack& a2, short a3, bool a4);
unknown_return_t TextRepeatAssignDialog(EWND a1, TextRepeatAssign& a2, short* a3, short a4);
unknown_return_t BackRepeatAssignBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t TextRepeatAssignBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RepeatDesignerDialog(EWND a1, short a2, TextRepeatDef& a3, TextRepeatText& a4, TextRepeatEnclosure& a5);
unknown_return_t RepeatDesignerBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RepeatBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t RPFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t CheckDependencies(EDLG a1, short a2, short a3);
unknown_return_t MeasExprAssignDialog(EWND a1, short a2, short a3, MeasExprAssign& a4, bool a5);
unknown_return_t MeasExprAsgnBoxProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DefineSlursDialog(EWND a1);
unknown_return_t DefineSlursProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DefineSlursEntryCallBack(int a1, Efix32BoundRect const& a2, Efix32BoundRect const& a3, bool a4, Efix32BoundRect const* a5);
unknown_return_t ExtractControlStyle(EDLG a1);
unknown_return_t SmartSlurCntlDragProc(ECNTL a1, EHPOINT const& a2, EHPOINT const& a3, int a4, int a5, int a6, int a7, int a8, int a9, EHRECT const& a10, void* a11, short a12);
unknown_return_t SlurShowFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t InstallControlStyle(EDLG a1);
unknown_return_t UpdateSetting(EDLG a1, short a2, double a3);
unknown_return_t KeySignatureDialog(EWND a1, KeySignature& a2, short* a3, short* a4, KeyChangeMode* a5, bool* a6, bool* a7, bool a8, bool a9, bool* a10);
unknown_return_t KeySignatureProc(EDLG a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DoKeyFrameScroll(unsigned int a1, unsigned int a2, edlg::KEYFRAMEDATA& a3);
unknown_return_t RedrawKeyFrame(ECNTL a1);
unknown_return_t CheckMeasureRange(EDLG a1, short a2, short a3, short& a4, short& a5);
unknown_return_t CheckMeasureNumber(EDLG a1, short a2, short& a3);
unknown_return_t KeyFrameProc(ECNTL a1, unsigned int a2, long a3, long a4, void* a5);
unknown_return_t DoKeySystemPopup(EDLG a1, short a2, edlg::KEYFRAMEDATA& a3);
extern int64_t s_kDataEntryControlIDs;  // 8 bytes at most, at `0x1028661ce`
extern int64_t s_kDataLabelControlIDs;  // 8 bytes at most, at `0x1028661d6`
extern uint8_t MusicExampleSlur[600];  // 600 bytes at most, at `0x102866860`
extern uint8_t MusicExampleTabSlide[360];  // 360 bytes at most, at `0x102866ab8`
extern uint8_t MusicExampleGlissando[40];  // 40 bytes at most, at `0x102866c20`
extern uint8_t MusicExampleBendCurve[271];  // 271 bytes at most, at `0x102866c48`
extern int64_t ID_PSPLT_LOW;  // 8 bytes at most, at `0x10286cb80`
extern int64_t ID_PSPLT_HIGH;  // 8 bytes at most, at `0x10286cb88`
extern int64_t ID_TMMRG_LOW;  // 8 bytes at most, at `0x10286cb90`
extern int64_t ID_TMMRG_HIGH;  // 8 bytes at most, at `0x10286cb98`
extern int64_t ID_TMMRG_T_C;  // 8 bytes at most, at `0x10286cba0`
extern uint8_t std_INSTTRANS_key[78];  // 78 bytes at most, at `0x10286fbc4`
extern uint8_t std_INSTTRANS_chrom[214];  // 214 bytes at most, at `0x10286fc12`
extern uint8_t ShortExampleFrame[40];  // 40 bytes at most, at `0x10287ab68`
extern uint8_t MediumExampleFrame[40];  // 40 bytes at most, at `0x10287ab90`
extern uint8_t LongExampleFrame1[40];  // 40 bytes at most, at `0x10287abb8`
extern uint8_t LongExampleFrame2[40];  // 40 bytes at most, at `0x10287abe0`
extern uint8_t ExtraLongExampleFrame1[40];  // 40 bytes at most, at `0x10287ac08`
extern uint8_t ExtraLongExampleFrame2[40];  // 40 bytes at most, at `0x10287ac30`
extern uint8_t ExtraLongExampleFrame3[47];  // 47 bytes at most, at `0x10287ac58`
extern int32_t DrawCharDef;  // 4 bytes at most, at `0x102887aa2`
extern int32_t LineWidthDef;  // 4 bytes at most, at `0x102887aa6`
extern int32_t RMoveToDef;  // 4 bytes at most, at `0x102887aaa`
extern uint8_t SetDashDef[6];  // 6 bytes at most, at `0x102887aae`
extern int32_t SetFontDef;  // 4 bytes at most, at `0x102887ab4`
extern int64_t TieDef;  // 8 bytes at most, at `0x102887ab8`
extern int32_t SetGrayDef;  // 4 bytes at most, at `0x102887ac0`
extern int32_t RectangleDef;  // 4 bytes at most, at `0x102887ac4`
extern uint8_t ExtGraphicDef[6];  // 6 bytes at most, at `0x102887ac8`
extern uint8_t StartGroupDef[14];  // 14 bytes at most, at `0x102887ace`
extern int64_t CloneCharDef;  // 8 bytes at most, at `0x102887adc`
extern int32_t BracketDef;  // 4 bytes at most, at `0x102887ae4`
extern uint8_t UnknownDef[2184];  // 2,184 bytes at most, at `0x102887ae8`
extern uint8_t MusicExamples[32];  // 32 bytes at most, at `0x102913278`
extern uint8_t ShortExample[40];  // 40 bytes at most, at `0x102913298`
extern uint8_t MediumExample[40];  // 40 bytes at most, at `0x1029132c0`
extern uint8_t LongExample[40];  // 40 bytes at most, at `0x1029132e8`
extern uint8_t ExtraLongExample[40];  // 40 bytes at most, at `0x102913310`
extern int32_t SD_CurBracket;  // 4 bytes at most, at `0x1029530b8`
extern int32_t SD_DefGray;  // 4 bytes at most, at `0x1029530bc`
extern int32_t SD_DefLineWidth;  // 4 bytes at most, at `0x1029530c0`
extern uint8_t SD_SolidFill;  // 1 bytes at most, at `0x1029530c4`
extern int32_t nUnitsPopupIndex;  // 4 bytes at most, at `0x1029548bc`
extern int32_t ShowOrigin;  // 4 bytes at most, at `0x102954c94`
extern int32_t GridLines;  // 4 bytes at most, at `0x102954c98`
extern int32_t SavePercent;  // 4 bytes at most, at `0x102954c9c`
extern int64_t SaveTool;  // 8 bytes at most, at `0x102954ca0`
extern uint8_t StylePairsSlur[360];  // 360 bytes at most, at `0x102957f68`
extern uint8_t StylePairsTabSlide[216];  // 216 bytes at most, at `0x1029580d0`
extern uint8_t StylePairsGlissando[24];  // 24 bytes at most, at `0x1029581a8`
extern uint8_t StylePairsBendCurve[144];  // 144 bytes at most, at `0x1029581c0`
extern int32_t LastPictList;  // 4 bytes at most, at `0x102958250`
extern int16_t LastPictListItem;  // 2 bytes at most, at `0x102958254`
extern int16_t LastPictListTopItem;  // 2 bytes at most, at `0x102958256`
extern int16_t currentSlurPictNum;  // 2 bytes at most, at `0x102958258`
extern int16_t currentSlurTopNum;  // 2 bytes at most, at `0x10295825a`
extern int16_t currentTabslidePictNum;  // 2 bytes at most, at `0x10295825c`
extern int16_t currentTabslideTopNum;  // 2 bytes at most, at `0x10295825e`
extern int16_t currentGlissandoPictNum;  // 2 bytes at most, at `0x102958260`
extern int16_t currentGlissandoTopNum;  // 2 bytes at most, at `0x102958262`
extern int32_t currentBendcurvePictNum;  // 4 bytes at most, at `0x102958264`
extern int64_t IsDiatonic;  // 8 bytes at most, at `0x1029591d8`
extern int16_t LastChanType;  // 2 bytes at most, at `0x102959262`
extern int16_t LastDataType;  // 2 bytes at most, at `0x102959264`
extern int16_t LastMidiKeyNum;  // 2 bytes at most, at `0x102959266`
extern int16_t LastMidiKeyVel;  // 2 bytes at most, at `0x102959268`
extern int16_t LyShiftMode;  // 2 bytes at most, at `0x102959570`
extern uint8_t LyShiftDir[6];  // 6 bytes at most, at `0x102959572`
extern int16_t gHorzUnitsItem;  // 2 bytes at most, at `0x10295b792`
extern uint8_t gModalDialogStack[48];  // 48 bytes at most, at `0x10295e328`
extern uint8_t lastDlg[40];  // 40 bytes at most, at `0x10295e358`
extern uint8_t NibNames[32];  // 32 bytes at most, at `0x10295e380`
extern int64_t saveTransparentBackground;  // 8 bytes at most, at `0x1029e5810`
extern int64_t gLastWhere;  // 8 bytes at most, at `0x1029e79a0`
extern int64_t pShapeDesData;  // 8 bytes at most, at `0x1029e79a8`
extern int64_t pCurrentSDControl;  // 8 bytes at most, at `0x1029e79b0`
extern int64_t GridUnits;  // 8 bytes at most, at `0x1029e79b8`
extern uint8_t ShowGrid;  // 1 bytes at most, at `0x1029e79d0`
extern uint8_t ShowStaff;  // 1 bytes at most, at `0x1029e79d1`
extern int16_t ShDesMenusInitLevel;  // 2 bytes at most, at `0x1029e79d2`
extern int32_t ShowRuler;  // 4 bytes at most, at `0x1029e79d4`
extern int64_t DBoxStateGuideUnits;  // 8 bytes at most, at `0x1029ebe80`
extern uint8_t gProgressInfo[64];  // 64 bytes at most, at `0x1029ed660`
extern int32_t OptUnitsPopupIndex;  // 4 bytes at most, at `0x1029ef278`
extern int32_t SlurUnitsPopupIndex;  // 4 bytes at most, at `0x1029ef27c`
extern int32_t LastStyleUsed;  // 4 bytes at most, at `0x1029efe7c`
extern int64_t ChListenBase;  // 8 bytes at most, at `0x102b71c60`
extern int64_t DlgDataPtr;  // 8 bytes at most, at `0x102b72680`
extern int64_t gInTrack;  // 8 bytes at most, at `0x102b73a48`
// edlg::DlgDataPtr at `0x102b74918`: a second definition, from another source file.
extern int64_t UnitsPopupIndex;  // 8 bytes at most, at `0x102b74920`
extern uint8_t FrameDlgEditStarted;  // 1 bytes at most, at `0x102b799f8`
extern uint8_t DebugPathData[200];  // 200 bytes at most, at `0x102b7e588`
extern int16_t TransposeSteps;  // 2 bytes at most, at `0x102b7f1ca`
extern int32_t TransposeKeep;  // 4 bytes at most, at `0x102b7f1cc`
extern uint8_t filterDlgBoxes[24];  // 24 bytes at most, at `0x102b7f1d0`
extern int32_t lowestFretToUse;  // 4 bytes at most, at `0x102b7f1e8`
extern int32_t LastVirtChannel;  // 4 bytes at most, at `0x102b8b44c`
extern int32_t LastFinPatch_patchType;  // 4 bytes at most, at `0x102b8b450`
extern uint8_t LastFinPatch_patch;  // 1 bytes at most, at `0x102b8b454`
extern uint8_t LastFinPatch_msb00H;  // 1 bytes at most, at `0x102b8b455`
extern uint8_t LastFinPatch_lsb00H;  // 1 bytes at most, at `0x102b8b456`
extern uint8_t LastMidiControlNum;  // 1 bytes at most, at `0x102b8b457`
extern uint8_t LastMidiControlVal;  // 1 bytes at most, at `0x102b8b458`
extern uint8_t LastPwAtVal;  // 1 bytes at most, at `0x102b8b459`
extern uint8_t LastOtherVal1;  // 1 bytes at most, at `0x102b8b45a`
extern uint8_t LastOtherVal2;  // 1 bytes at most, at `0x102b8b45b`
extern int32_t LastOtherVal3;  // 4 bytes at most, at `0x102b8b45c`
extern int64_t g_bShowHyperScribeDialog;  // 8 bytes at most, at `0x102b8b758`
extern int64_t UserUnits;  // 8 bytes at most, at `0x102b90e80`
extern int64_t UnitsTieAdj;  // 8 bytes at most, at `0x102b97c80`
extern int64_t gKMStuff;  // 8 bytes at most, at `0x102b9b4b8`
// edlg::DlgDataPtr at `0x102b9d5a0`: a second definition, from another source file.
// edlg::UnitsPopupIndex at `0x102b9d5a8`: a second definition, from another source file.
extern int32_t ControlStyleIndex;  // 4 bytes at most, at `0x102b9d5ac`
extern int64_t pSHD;  // 8 bytes at most, at `0x102bbaaa8`
extern uint8_t SD_DefFont[6];  // 6 bytes at most, at `0x102bbaab0`
extern int16_t SD_DoDashLine;  // 2 bytes at most, at `0x102bbaab6`
extern int32_t SD_DefStartLineCapType;  // 4 bytes at most, at `0x102bbaab8`
extern int32_t SD_DefEndLineCapType;  // 4 bytes at most, at `0x102bbaabc`
extern int16_t SD_DefStartArrowID;  // 2 bytes at most, at `0x102bbaac0`
extern uint8_t SD_DefEndArrowID[6];  // 6 bytes at most, at `0x102bbaac2`
extern uint8_t FinaleTestFormatTimeInstance[24];  // 24 bytes at most, at `0x102bc4200`
extern uint8_t FinaleSetInitialRangeInstance[24];  // 24 bytes at most, at `0x102bc8068`
}
```
