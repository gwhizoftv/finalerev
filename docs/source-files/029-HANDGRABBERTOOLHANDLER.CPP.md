# HANDGRABBERTOOLHANDLER.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 29 of 635 · previous: [FINDLG.CPP](028-FINDLG.CPP.md) · next: [MusicDocumentManager.cpp](030-MusicDocumentManager.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100087074` |
| End (exclusive) | `0x100087128` |
| Bytes | 180 |
| Functions | 6 (6 names) |
| Static initializer | `__GLOBAL__sub_I_HANDGRABBERTOOLHANDLER.CPP` at `0x1000870fc`, 44 bytes |
| Types | static initializer 1, destructor 2, method 3 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 6 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 5, file-local 1 |
| Main owners | `ftool::HandGrabberTool` 5, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 6, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: file-local static 1, typeinfo 1, typeinfo name 1 |
| Data bytes | 50 exact, plus at most 24 more |
| Exception tables | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100087074` | 8 | method | hidden | `ftool::HandGrabberTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:29` |
| `0x10008707c` | 56 | method | hidden | `ftool::HandGrabberTool::DoSetCursorHandler(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:29` |
| `0x1000870b4` | 64 | method | hidden | `ftool::HandGrabberTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:29` |
| `0x1000870f4` | 4 | destructor | hidden | `ftool::HandGrabberTool::~HandGrabberTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:29` |
| `0x1000870f8` | 4 | destructor | hidden | `ftool::HandGrabberTool::~HandGrabberTool()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:29` |
| `0x1000870fc` | 44 | static initializer | file-local | `__GLOBAL__sub_I_HANDGRABBERTOOLHANDLER.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:29` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2795a` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::HandGrabberTool` | most functions of `ftool::HandGrabberTool` are here |  | `N5ftool15HandGrabberToolE` |
| `0x1028cfc00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::HandGrabberTool` | most functions of `ftool::HandGrabberTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x10295e3a0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `HyperlinkItem` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HANDGRABBERTOOLHANDLER.CPP`): write 8 at +0x0; write 4 at +0x8; write 8 at +0x10 | zero-filled |
