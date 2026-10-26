# `edraw::EPageMgr`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 176, destructor 3, constructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 648 bytes (allocation) | `operator new(648)` before its constructor |
| Polymorphic | yes: vtable `0x102901970`, 6 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 178 in 7 file ranges | [482](../../source-files/482-EPageMgr.cpp.md) (145), [307](../../source-files/307-PAIRIMT.CPP.md) (18), [296](../../source-files/296-DRAWPAGE.CPP.md) (10), [597](../../source-files/597-BeatAttachment.cpp.md) (2), [98](../../source-files/098-IGRSMACH.CPP.md) (1), [337](../../source-files/337-PLAYDISK.CPP.md) (1), [563](../../source-files/563-EESEARCH.CPP.md) (1) |
| Declared in the header | 168 functions; 10 commented out with a reason | |
| Fields | 19 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | read 8×24; write 8×1; write 16×1 | 23 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | read 8×4 | 4 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×1; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×1; read 16×50 | 47 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0038` | 8 | read 8×1; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0058` | 8 | read 8×1; write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0058` **slot** | observed accesses |
| `0x0198` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0198` **slot** | observed accesses |
| `0x01b8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01b8` **slot** | observed accesses |
| `0x01d8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x01d8` **slot** | observed accesses |
| `0x0230` | 8 | read 8×2; write 8×2 | 3 | `int64_t` **slot** | `field_0x0230` **slot** | observed accesses |
| `0x0238` | 2 | read 2×5; write 2×2 | 5 | `int16_t` **slot** | `field_0x0238` **slot** | observed accesses |
| `0x023c` | 4 | read 4×2; write 4×4 | 4 | `int32_t` **slot** | `field_0x023c` **slot** | observed accesses |
| `0x024c` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x024c` **slot** | observed accesses |
| `0x0258` | 8 | read 8×3; write 8×1 | 4 | `int64_t` **slot** | `field_0x0258` **slot** | observed accesses |
| `0x0260` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0260` **slot** | observed accesses |
| `0x0268` | 8 | read 8×5; write 8×1 | 5 | `int64_t` **slot** | `field_0x0268` **slot** | observed accesses |
| `0x0270` | 8 | read 8×4; write 8×2 | 5 | `int64_t` **slot** | `field_0x0270` **slot** | observed accesses |
| `0x0278` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0278` **slot** | observed accesses |
| `0x0280` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0280` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `edraw::EPageMgr::~EPageMgr()` | [482](../../source-files/482-EPageMgr.cpp.md) |
| 1 | function `edraw::EPageMgr::~EPageMgr()` | [482](../../source-files/482-EPageMgr.cpp.md) |
| 2 | function `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [296](../../source-files/296-DRAWPAGE.CPP.md) |
| 3 | function `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | [296](../../source-files/296-DRAWPAGE.CPP.md) |
| 4 | function `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | [98](../../source-files/098-IGRSMACH.CPP.md) |
| 5 | function `edraw::EPageMgr::GetMusicView() const` | [563](../../source-files/563-EESEARCH.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1001c1c9c` | `edraw::EPageMgr::DrawScrollViewStyle(short, ERECT const*, bool, unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [98](../../source-files/098-IGRSMACH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:98` |
| `0x100501e78` | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, bool, RECALC_MODE, EPAGERANGE const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100501f68` | `edraw::EPageMgr::DrawPage(short, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, EPAGERANGE const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100502280` | `edraw::EPageMgr::GoToPage(short, short&, short&, PartExtractMode, EHRECT const&, PAGELAYOUT_STUFF&, EPAGERANGE const*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x10050240c` | `edraw::EPageMgr::DoDrawPage(short, short&, short&, PartExtractMode, ERECT const*, EHRECT const&, bool, RECALC_MODE, PAGELAYOUT_STUFF&, EPAGERANGE const*, bool, Efix32BoundRect&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100503508` | `edraw::EPageMgr::DrawPageInit(short, short&, short, ERECT const*, bool, ERECT&, ERECT&, EPAGERANGE const*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100503878` | `edraw::EPageMgr::DrawPageEdges(ERECT const&, EHRECT const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005049c4` | `edraw::EPageMgr::DrawPageItems(ERECT const&, ERECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005052d4` | `edraw::EPageMgr::DrawPageBasedTextBlocks(ERECT const&, ERECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100505414` | `edraw::EPageMgr::DrawPageBasedGraphics(ERECT const&, ERECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x1005054a4` | `edraw::EPageMgr::DrawPageBasedOssias(short, ERECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [296](../../source-files/296-DRAWPAGE.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:296` |
| `0x100552e70` | `edraw::EPageMgr::pair_imt_current(FINMUSICPOINT*, EHPOINT const&, bool, bool, EHRECT*, EWND*, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100552f28` | `edraw::EPageMgr::pair_imt(FINREGION&, FINMUSICPOINT*, EHPOINT const&, bool, bool, EHRECT*, EWND*, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553adc` | `edraw::EPageMgr::IsClickInRegion(EHPOINT const&, FINREGION const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553c20` | `edraw::EPageMgr::HitTestIMT(EHPOINT&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100553e5c` | `edraw::EPageMgr::ExtendIMTSelectionWithMassUpdate(FINREGION&, bool, FINMUSICPOINT&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005543e0` | `edraw::EPageMgr::mass_update(EDC, FINREGION const&, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554548` | `edraw::EPageMgr::RectSelectMass(FINREGION&, EHRECT const&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554c0c` | `edraw::EPageMgr::SelectEntireSlot(FINREGION&, EHRECT const&, edraw::IMTRACKER const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554d98` | `edraw::EPageMgr::GetHitMusicPoint(EHPOINT const&, FINMUSICPOINT&, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100554e70` | `edraw::EPageMgr::EHPointToDropPoint(EHPOINT, int, bool, bool, FINMUSICPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100555798` | `edraw::EPageMgr::HiliteRegion(EDC, FINREGION const&, FINREGION const*, DMODE, EHPOINT const*, EWND, EWND, UpdateRectList*, bool, bool, bool, FinVector<EHRECT>*, DragTargetInfo*, EHRECT*, std::__1::vector<bool, std::__1::allocator<bool>>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100556e8c` | `edraw::EPageMgr::PlayDispListIntoRects(StQuartzContext&, FinVector<EHRECT> const&, FinVector<EHRECT> const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x10055751c` | `edraw::EPageMgr::mass_update_current(EDC, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005575a4` | `edraw::EPageMgr::mass_erase_current(EDC, UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557654` | `edraw::EPageMgr::mass_erase(EDC, FINREGION const&, UpdateRectList*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557698` | `edraw::EPageMgr::rect_imt(EHRECT const&, FINREGION&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557c08` | `edraw::EPageMgr::ExtendMassSelectCurrent(TM_KEYDOWN_DATA const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x100557c80` | `edraw::EPageMgr::ExtendMassSelect(FINREGION&, TM_KEYDOWN_DATA const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [307](../../source-files/307-PAIRIMT.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:307` |
| `0x1005e0fb0` | `edraw::EPageMgr::GetStaffSysBounds(edraw::IMTRACKER const&, int&, int&, double) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [337](../../source-files/337-PLAYDISK.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:337` |
| `0x1007ee81c` | `edraw::EPageMgr::EPageMgr()` | constructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee820` | `edraw::EPageMgr::~EPageMgr()` | destructor | none | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee824` | `edraw::EPageMgr::GetEPageMgr()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee830` | `edraw::EPageMgr::SetEPageMgr(edraw::EPageMgr*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee84c` | `edraw::EPageMgr::GetNearestAttachmentPointInIMT(edraw::IMTRACKER const&, short, int, int, int&, int&, ATTACH_POINT_LIST const*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ee8b4` | `edraw::EPageMgr::GetNearestAttachmentPoint(short, unsigned short, short, short, short, int, int, int, int&, int&, ATTACH_POINT_LIST const*, bool, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eeaf4` | `edraw::EPageMgr::GetAttachmentPointsInMeasure(FINMUSICPOINT const&, ATTACH_POINT_LIST&, short, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eeea4` | `edraw::EPageMgr::FindInstMeasIMT(short, short, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007eefb0` | `edraw::EPageMgr::GetEntryEDUsInMeasure(FINMUSICPOINT const&, ATTACH_POINT_LIST&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef004` | `edraw::EPageMgr::FindStaffMeasIMTReportConst(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef064` | `edraw::EPageMgr::GetAttachmentPointEntReport(short, short, short, int, FinVector<edraw::ENTREPORT>&, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef130` | `edraw::EPageMgr::GetAttachmentPointEntReport(int, edraw::IMTRACKER const&, short, int, FinVector<edraw::ENTREPORT>&, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef3dc` | `edraw::EPageMgr::GetIMTReportConst(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef544` | `edraw::EPageMgr::IMTCursorInit()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef550` | `edraw::EPageMgr::SetCurrentIMT(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef588` | `edraw::EPageMgr::IMTCursorExit()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef594` | `edraw::EPageMgr::IMTCursor(EHPOINT const&, bool, SELTABLE*, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007ef898` | `edraw::EPageMgr::GetClosestIMT(HPOINT const&, edraw::IMTRACKER*, short, short, bool, short*, bool, bool, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007efdc8` | `edraw::EPageMgr::GetIMT(int, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007efe38` | `edraw::EPageMgr::HitTestIMTReports(D32RECT const&, unsigned int, short, short, short, short, unsigned short, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007effc4` | `edraw::EPageMgr::GetIMTReport(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0004` | `edraw::EPageMgr::GetIMTReportPtr(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0044` | `edraw::EPageMgr::FindStaffMeasIMTReport(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f00a4` | `edraw::EPageMgr::FindEntryReport(short, short, int, edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f00a8` | `edraw::EPageMgr::FindEntryReportPtr(short, short, int, edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0174` | `edraw::EPageMgr::FindEntryReportConst(short, short, int, edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0178` | `edraw::EPageMgr::FindEntryReport(int, int, edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f017c` | `edraw::EPageMgr::FindEntryReportPtr(int, int, edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f01e8` | `edraw::EPageMgr::FindEntryReportConst(int, int, edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f01ec` | `edraw::EPageMgr::GetOrCalcEntryReport(short, short, int, edraw::ENTREPORT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f026c` | `edraw::EPageMgr::GetEntryReport(short, short, int, edraw::ENTREPORT*, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f02b0` | `edraw::EPageMgr::CalcEntryReport(short, short, int, edraw::ENTREPORT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f038c` | `edraw::EPageMgr::GetOffscreenIMT(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f04c8` | `edraw::EPageMgr::FindEPageReport(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f04cc` | `edraw::EPageMgr::FindReportObject(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f069c` | `edraw::EPageMgr::FindEPageReportConst(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f06a0` | `edraw::EPageMgr::HiliteEntry(short, short, int, HILITE_TYPE, UpdateRectList*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0750` | `edraw::EPageMgr::HiliteNote(short, short, int, short, HILITE_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f07fc` | `edraw::EPageMgr::HiliteAudioClip(short, int, HILITE_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f08d8` | `edraw::EPageMgr::CountIMT() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0960` | `edraw::EPageMgr::HitTestAudioClip(short, int, EPOINT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a74` | `edraw::EPageMgr::GetMultiPointTable()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a7c` | `edraw::EPageMgr::GetMultiPointTableConst()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a84` | `edraw::EPageMgr::GetPageAttachedTable()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a8c` | `edraw::EPageMgr::GetPageTable()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a94` | `edraw::EPageMgr::GetPageTableConst() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0a9c` | `edraw::EPageMgr::GetPageRange(EPAGERANGE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0ae0` | `edraw::EPageMgr::GetPageRange(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0b5c` | `edraw::EPageMgr::PageIsOnScreen(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0fa0` | `edraw::EPageMgr::GetGraphicGroup()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f0ff0` | `edraw::EPageMgr::ClearEPage()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f109c` | `edraw::EPageMgr::ResetStaffSystemInfoList()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1114` | `edraw::EPageMgr::AddIMT(int&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1198` | `edraw::EPageMgr::GetCurrentIMT(edraw::IMTRACKER*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f11d4` | `edraw::EPageMgr::GetImtStaffSlotInfo(short, short, edraw::IMTStaffInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1238` | `edraw::EPageMgr::FindStaffSystemInfoConst(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1288` | `edraw::EPageMgr::AddStaffName(short, short, edraw::StaffName_Object const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f12e8` | `edraw::EPageMgr::FindStaffSystemInfo(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1338` | `edraw::EPageMgr::FindStaffNamePtr(edraw::StaffName_Object const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1390` | `edraw::EPageMgr::FindStaffNamePtrConst(edraw::StaffName_Object const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f13e8` | `edraw::EPageMgr::GetPageNum() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f13f0` | `edraw::EPageMgr::SetPageNum(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1404` | `edraw::EPageMgr::SetPageBoundRect(Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1410` | `edraw::EPageMgr::GetDrawViewStyle() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f14e0` | `edraw::EPageMgr::SetDrawViewStyle(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f14e8` | `edraw::EPageMgr::SearchIMT(short, short, short, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f155c` | `edraw::EPageMgr::FindIMTFast(short, short, short, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f160c` | `edraw::EPageMgr::FirstValidIMTInRegion(FINREGION const&, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f16e0` | `edraw::EPageMgr::LastValidIMTInRegion(FINREGION const&, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f17b4` | `edraw::EPageMgr::FindSysInstMeasIMT(short, short, short, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1910` | `edraw::EPageMgr::FindMeasIMT(short, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f199c` | `edraw::EPageMgr::FindInstIMT(short, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1a20` | `edraw::EPageMgr::InitPageIMT(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1c74` | `edraw::EPageMgr::InitFinViewIMT(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f1ef8` | `edraw::EPageMgr::InitScrollOrStudioIMT(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2378` | `edraw::EPageMgr::PointToIMT(EHPOINT const&, edraw::IMTRACKER*, int, bool, bool, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f27b0` | `edraw::EPageMgr::HitTestEPage(HPOINT const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2908` | `edraw::EPageMgr::PointToIMTCoerce(EHPOINT&, edraw::IMTRACKER*, int, bool, bool, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2e74` | `edraw::EPageMgr::HardPointToIMT(EHPOINT const&, edraw::IMTRACKER*, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2e88` | `edraw::EPageMgr::HardPointToIMTCoerce(EHPOINT&, edraw::IMTRACKER*, int, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2e9c` | `edraw::EPageMgr::VertPointToIMT(EHPOINT const&, edraw::IMTRACKER*, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2eb4` | `edraw::EPageMgr::FindFirstIMTInMeasRange(short, short, edraw::IMTRACKER*, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2f68` | `edraw::EPageMgr::GetTopLeftIMT(edraw::IMTRACKER*, bool, IU_TRACK_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f2fc4` | `edraw::EPageMgr::TopLeftIMT(EHRECT*, edraw::IMTRACKER*, bool, IU_TRACK_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f31a4` | `edraw::EPageMgr::GetTopLeftIMTOrFirstIfNotFound() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f31e8` | `edraw::EPageMgr::AddIMT_MeasureStack(short, short, short, IULIST const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f33e4` | `edraw::EPageMgr::SetSimpleEntryDrawFlag(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3470` | `edraw::EPageMgr::SetSimpleEntryDrawFlags(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f34d0` | `edraw::EPageMgr::CountSimpleEntryDrawFlags() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f352c` | `edraw::EPageMgr::SetMirrorIMT(short, short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f35a0` | `edraw::EPageMgr::MeasureReport(short, short, short, IULIST const&, int, int, double, double, int, int, int, int, unsigned short, int, int, int, int, StaffSystemSpec const&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11`, `a12`, `a13`, `a14`, `a15`, `a16`, `a17`, `a18`, `a19` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3c14` | `edraw::EPageMgr::MeasureReport_TimeSig(int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3c6c` | `edraw::EPageMgr::MeasureReport_KeySig(int, int, int, int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3cc4` | `edraw::EPageMgr::GetSysMeasIMT(short, short, edraw::IMTRACKER&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3df8` | `edraw::EPageMgr::ProcessEntryReport(short, short, short, edraw::ENTREPORT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3dfc` | `edraw::EPageMgr::AddEntryReport(short, short, short, edraw::ENTREPORT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3f24` | `edraw::EPageMgr::DeleteEntryReports(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f3f8c` | `edraw::EPageMgr::FindEntryReportPtr(short, short, int, edraw::IMTRACKER*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4058` | `edraw::EPageMgr::GetLyricReport(short, short, int, short, short, edraw::Lyric_Object&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4084` | `edraw::EPageMgr::FindLyricReport(short, short, int, short, short, edraw::Lyric_Object&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4340` | `edraw::EPageMgr::MakeEntryReportsForPage(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4644` | `edraw::EPageMgr::GetDisplayListMode()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4654` | `edraw::EPageMgr::StopDisplayListRecording()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4694` | `edraw::EPageMgr::ResumeDisplayListRecording()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4740` | `edraw::EPageMgr::MakeEntryReportsForInstAndMeas(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4884` | `edraw::EPageMgr::HitTestIMTReports(ERECT const&, unsigned int, short, short, short, short, unsigned short, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4b60` | `edraw::EPageMgr::HitTestEPageMgr(D32RECT const&, unsigned int, unsigned short, FinVector<edraw::HitList_Item>&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f4f90` | `edraw::EPageMgr::FindIMTReportObject(edraw::HitList_Item const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5098` | `edraw::EPageMgr::FindInstMeasIMTStartingAtImtoff(short, short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5130` | `edraw::EPageMgr::IterateEntryReports(short, short, short, short, short, bool, bool, bool (*)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5308` | `edraw::EPageMgr::IterateEntryReports(short, short, short, short, short, bool, bool, bool (*)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f54e0` | `edraw::EPageMgr::IterateEntryReports(short, short, short, short, short, bool, bool, IterateEntryRptFunctor&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f56a8` | `edraw::EPageMgr::IterateEntryReportsConst(short, short, short, short, short, bool, bool, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)>)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5870` | `edraw::EPageMgr::AddEntryReport(short, short, short, edraw::IMTREPORT&, edraw::ENTREPORT const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f594c` | `edraw::EPageMgr::GetDispSSysID(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f59bc` | `edraw::EPageMgr::GetDispSSys(short, edraw::SSYSDISPINFO&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ae4` | `edraw::EPageMgr::GetStaffAspect(short, short, STAFF_ASPECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5b50` | `edraw::EPageMgr::GetStaffAspect(edraw::SSYSDISPINFO const&, short, STAFF_ASPECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5bc4` | `edraw::EPageMgr::ConvertRegionToEHRECT(FINREGION const&, EHRECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d64` | `edraw::EPageMgr::RegionToEHRECT(FINREGION const&, EHRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d68` | `edraw::EPageMgr::PlayDisplayList(PlayDisplayListContext const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d78` | `edraw::EPageMgr::GetDisplayList() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5d98` | `edraw::EPageMgr::PlayDisplayListObject(double, EOBJID, bool, ECOLOR const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5dd0` | `edraw::EPageMgr::SelectDisplayListObject(EOBJID, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e04` | `edraw::EPageMgr::SelectDisplayListObjectAtOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e14` | `edraw::EPageMgr::DeselectDisplayListObject(EOBJID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e48` | `edraw::EPageMgr::OffsetDisplayListObject(EOBJID, int, int, ECOLOR const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5e7c` | `edraw::EPageMgr::DeleteDisplayListObject(EOBJID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5eb0` | `edraw::EPageMgr::DeleteSelectedDisplayListObjects()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ec0` | `edraw::EPageMgr::DeleteDisplayListObjectAtOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ed0` | `edraw::EPageMgr::StartDisplayListRecording(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5f7c` | `edraw::EPageMgr::GetDisplayListSize()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5f8c` | `edraw::EPageMgr::GetDisplayListObjectIDList(int, int, FinVector<EOBJID>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5f9c` | `edraw::EPageMgr::FindMeasMarkerObjectOffset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5fac` | `edraw::EPageMgr::FindInstMeasMarkerObjectOffset(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5fbc` | `edraw::EPageMgr::MoveDisplayListObjectIntoParentObject(EOBJID, short, short, short, short, Efix32BoundRect const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f5ff0` | `edraw::EPageMgr::GetNextDisplayListObjectID()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6008` | `edraw::EPageMgr::GetCurrentDisplayList()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6038` | `edraw::EPageMgr::SetHardPageRect(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6044` | `edraw::EPageMgr::GetHardPageRect(short, EHRECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f60a8` | `edraw::EPageMgr::LoadMeasNumbRegionList()` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f618c` | `edraw::EPageMgr::PhysicalToLogicalMeasureNumber(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f61c4` | `edraw::EPageMgr::LogicalToPhysicalMeasureNumber(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6248` | `edraw::EPageMgr::GetMeasNumbRegionList() const` | method | `unknown_return_t` **slot** | none | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x1007f6250` | `edraw::EPageMgr::CalculateLeftAlignMeasNumOffset(int, bool, int, int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [482](../../source-files/482-EPageMgr.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:482` |
| `0x100974658` | `edraw::EPageMgr::GetMusicView() const` | method | `unknown_return_t` **slot** | none | [563](../../source-files/563-EESEARCH.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:563` |
| `0x100a2d610` | `edraw::EPageMgr::GetInstMeasLastEDU(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |
| `0x100a2d63c` | `edraw::EPageMgr::GetLastEDUForIMT(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [597](../../source-files/597-BeatAttachment.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:597` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edraw/EPageMgr.h`.

<!-- header: edraw/EPageMgr.h -->
```cpp
// Draft header for `edraw::EPageMgr`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/ViewStyle.h"

namespace edraw {
#pragma pack(push, 1)
class EPageMgr {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    uint8_t unknown_0x0028[16];
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    uint8_t unknown_0x0040[24];
    int64_t field_0x0058;  // +0x58, 8 bytes, observed accesses
    uint8_t unknown_0x0060[312];
    int64_t field_0x0198;  // +0x198, 8 bytes, observed accesses
    uint8_t unknown_0x01a0[24];
    int64_t field_0x01b8;  // +0x1b8, 8 bytes, observed accesses
    uint8_t unknown_0x01c0[24];
    int64_t field_0x01d8;  // +0x1d8, 8 bytes, observed accesses
    uint8_t unknown_0x01e0[80];
    int64_t field_0x0230;  // +0x230, 8 bytes, observed accesses
    int16_t field_0x0238;  // +0x238, 2 bytes, observed accesses
    uint8_t unknown_0x023a[2];
    int32_t field_0x023c;  // +0x23c, 4 bytes, observed accesses
    uint8_t unknown_0x0240[12];
    int32_t field_0x024c;  // +0x24c, 4 bytes, observed accesses
    uint8_t unknown_0x0250[8];
    int64_t field_0x0258;  // +0x258, 8 bytes, observed accesses
    int64_t field_0x0260;  // +0x260, 8 bytes, observed accesses
    int64_t field_0x0268;  // +0x268, 8 bytes, observed accesses
    int64_t field_0x0270;  // +0x270, 8 bytes, observed accesses
    int64_t field_0x0278;  // +0x278, 8 bytes, observed accesses
    int32_t field_0x0280;  // +0x280, 4 bytes, observed accesses
    uint8_t unknown_0x0284[4];
    // Virtual functions in vtable slot order.
    virtual ~EPageMgr();  // slot 0
    virtual unknown_return_t DrawPage(short a1, PartExtractMode a2, ERECT const* a3, bool a4, RECALC_MODE a5, EPAGERANGE const* a6, bool a7);  // slot 2
    virtual unknown_return_t DrawPage(short a1, PartExtractMode a2, ERECT const* a3, EHRECT const& a4, bool a5, RECALC_MODE a6, EPAGERANGE const* a7, bool a8);  // slot 3
    virtual unknown_return_t DrawScrollViewStyle(short a1, ERECT const* a2, bool a3, unsigned short a4, short a5);  // slot 4
    virtual unknown_return_t GetMusicView() const;  // slot 5
    // Constructors and destructor.
    EPageMgr();
    // Methods.
    unknown_return_t AddEntryReport(short a1, short a2, short a3, edraw::ENTREPORT const& a4, bool a5);
    unknown_return_t AddEntryReport(short a1, short a2, short a3, edraw::IMTREPORT& a4, edraw::ENTREPORT const& a5, bool a6);
    unknown_return_t AddIMT(int& a1);
    unknown_return_t AddIMT_MeasureStack(short a1, short a2, short a3, IULIST const& a4);
    unknown_return_t AddStaffName(short a1, short a2, edraw::StaffName_Object const& a3);
    unknown_return_t CalcEntryReport(short a1, short a2, int a3, edraw::ENTREPORT& a4);
    unknown_return_t CalculateLeftAlignMeasNumOffset(int a1, bool a2, int a3, int a4, bool a5);
    unknown_return_t ClearEPage();
    unknown_return_t ConvertRegionToEHRECT(FINREGION const& a1, EHRECT& a2) const;
    unknown_return_t CountIMT() const;
    unknown_return_t CountSimpleEntryDrawFlags() const;
    unknown_return_t DeleteDisplayListObject(EOBJID a1);
    unknown_return_t DeleteDisplayListObjectAtOffset(int a1);
    unknown_return_t DeleteEntryReports(short a1, short a2, short a3);
    unknown_return_t DeleteSelectedDisplayListObjects();
    unknown_return_t DeselectDisplayListObject(EOBJID a1);
    unknown_return_t DoDrawPage(short a1, short& a2, short& a3, PartExtractMode a4, ERECT const* a5, EHRECT const& a6, bool a7, RECALC_MODE a8, PAGELAYOUT_STUFF& a9, EPAGERANGE const* a10, bool a11, Efix32BoundRect& a12);
    unknown_return_t DrawPageBasedGraphics(ERECT const& a1, ERECT const& a2);
    unknown_return_t DrawPageBasedOssias(short a1, ERECT const& a2);
    unknown_return_t DrawPageBasedTextBlocks(ERECT const& a1, ERECT const& a2);
    unknown_return_t DrawPageEdges(ERECT const& a1, EHRECT const& a2) const;
    unknown_return_t DrawPageInit(short a1, short& a2, short a3, ERECT const* a4, bool a5, ERECT& a6, ERECT& a7, EPAGERANGE const* a8, bool a9) const;
    unknown_return_t DrawPageItems(ERECT const& a1, ERECT const& a2);
    unknown_return_t EHPointToDropPoint(EHPOINT a1, int a2, bool a3, bool a4, FINMUSICPOINT* a5) const;
    unknown_return_t ExtendIMTSelectionWithMassUpdate(FINREGION& a1, bool a2, FINMUSICPOINT& a3, bool a4);
    unknown_return_t ExtendMassSelect(FINREGION& a1, TM_KEYDOWN_DATA const& a2, bool a3);
    unknown_return_t ExtendMassSelectCurrent(TM_KEYDOWN_DATA const& a1, bool a2);
    unknown_return_t FindEPageReport(edraw::HitList_Item const& a1);
    unknown_return_t FindEPageReportConst(edraw::HitList_Item const& a1);
    unknown_return_t FindEntryReport(int a1, int a2, edraw::IMTRACKER* a3);
    unknown_return_t FindEntryReport(short a1, short a2, int a3, edraw::IMTRACKER* a4);
    unknown_return_t FindEntryReportConst(int a1, int a2, edraw::IMTRACKER* a3);
    unknown_return_t FindEntryReportConst(short a1, short a2, int a3, edraw::IMTRACKER* a4);
    unknown_return_t FindEntryReportPtr(int a1, int a2, edraw::IMTRACKER* a3);
    unknown_return_t FindEntryReportPtr(short a1, short a2, int a3, edraw::IMTRACKER* a4);
    unknown_return_t FindEntryReportPtr(short a1, short a2, int a3, edraw::IMTRACKER* a4) const;
    unknown_return_t FindFirstIMTInMeasRange(short a1, short a2, edraw::IMTRACKER* a3, bool a4, bool a5) const;
    unknown_return_t FindIMTFast(short a1, short a2, short a3, edraw::IMTRACKER* a4) const;
    unknown_return_t FindIMTReportObject(edraw::HitList_Item const& a1);
    unknown_return_t FindInstIMT(short a1, edraw::IMTRACKER* a2) const;
    unknown_return_t FindInstMeasIMT(short a1, short a2, edraw::IMTRACKER* a3) const;
    unknown_return_t FindInstMeasIMTStartingAtImtoff(short a1, short a2, int a3);
    unknown_return_t FindInstMeasMarkerObjectOffset(short a1, short a2);
    unknown_return_t FindLyricReport(short a1, short a2, int a3, short a4, short a5, edraw::Lyric_Object& a6) const;
    unknown_return_t FindMeasIMT(short a1, edraw::IMTRACKER* a2) const;
    unknown_return_t FindMeasMarkerObjectOffset(short a1);
    unknown_return_t FindReportObject(edraw::HitList_Item const& a1);
    unknown_return_t FindStaffMeasIMTReport(short a1, short a2);
    unknown_return_t FindStaffMeasIMTReportConst(short a1, short a2) const;
    unknown_return_t FindStaffNamePtr(edraw::StaffName_Object const& a1);
    unknown_return_t FindStaffNamePtrConst(edraw::StaffName_Object const& a1) const;
    unknown_return_t FindStaffSystemInfo(short a1);
    unknown_return_t FindStaffSystemInfoConst(short a1) const;
    unknown_return_t FindSysInstMeasIMT(short a1, short a2, short a3, edraw::IMTRACKER* a4) const;
    unknown_return_t FirstValidIMTInRegion(FINREGION const& a1, edraw::IMTRACKER* a2) const;
    // edraw::EPageMgr::GetAttachmentPointEntReport(int, edraw::IMTRACKER const&, short, int, FinVector<edraw::ENTREPORT>&, int, bool, bool) const: not declared because `FinVector` is used with inconsistent template arguments.
    // edraw::EPageMgr::GetAttachmentPointEntReport(short, short, short, int, FinVector<edraw::ENTREPORT>&, int, bool, bool) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetAttachmentPointsInMeasure(FINMUSICPOINT const& a1, ATTACH_POINT_LIST& a2, short a3, bool a4) const;
    unknown_return_t GetClosestIMT(HPOINT const& a1, edraw::IMTRACKER* a2, short a3, short a4, bool a5, short* a6, bool a7, bool a8, short a9) const;
    unknown_return_t GetCurrentDisplayList();
    unknown_return_t GetCurrentIMT(edraw::IMTRACKER* a1);
    unknown_return_t GetDispSSys(short a1, edraw::SSYSDISPINFO& a2) const;
    unknown_return_t GetDispSSysID(int a1) const;
    unknown_return_t GetDisplayList() const;
    unknown_return_t GetDisplayListMode();
    // edraw::EPageMgr::GetDisplayListObjectIDList(int, int, FinVector<EOBJID>&): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t GetDisplayListSize();
    unknown_return_t GetDrawViewStyle() const;
    unknown_return_t GetEPageMgr();
    unknown_return_t GetEntryEDUsInMeasure(FINMUSICPOINT const& a1, ATTACH_POINT_LIST& a2, short a3) const;
    unknown_return_t GetEntryReport(short a1, short a2, int a3, edraw::ENTREPORT* a4, edraw::IMTRACKER* a5) const;
    unknown_return_t GetGraphicGroup();
    unknown_return_t GetHardPageRect(short a1, EHRECT& a2);
    unknown_return_t GetHitMusicPoint(EHPOINT const& a1, FINMUSICPOINT& a2, bool a3, bool a4) const;
    unknown_return_t GetIMT(int a1, edraw::IMTRACKER* a2) const;
    unknown_return_t GetIMTReport(int a1);
    unknown_return_t GetIMTReportConst(int a1) const;
    unknown_return_t GetIMTReportPtr(int a1);
    unknown_return_t GetImtStaffSlotInfo(short a1, short a2, edraw::IMTStaffInfo& a3) const;
    unknown_return_t GetInstMeasLastEDU(short a1, short a2) const;
    unknown_return_t GetLastEDUForIMT(int a1) const;
    unknown_return_t GetLyricReport(short a1, short a2, int a3, short a4, short a5, edraw::Lyric_Object& a6) const;
    unknown_return_t GetMeasNumbRegionList() const;
    unknown_return_t GetMultiPointTable();
    unknown_return_t GetMultiPointTableConst();
    unknown_return_t GetNearestAttachmentPoint(short a1, unsigned short a2, short a3, short a4, short a5, int a6, int a7, int a8, int& a9, int& a10, ATTACH_POINT_LIST const* a11, bool a12, int a13) const;
    unknown_return_t GetNearestAttachmentPointInIMT(edraw::IMTRACKER const& a1, short a2, int a3, int a4, int& a5, int& a6, ATTACH_POINT_LIST const* a7, bool a8) const;
    unknown_return_t GetNextDisplayListObjectID();
    unknown_return_t GetOffscreenIMT(short a1, short a2);
    unknown_return_t GetOrCalcEntryReport(short a1, short a2, int a3, edraw::ENTREPORT& a4);
    unknown_return_t GetPageAttachedTable();
    unknown_return_t GetPageNum() const;
    unknown_return_t GetPageRange(EPAGERANGE& a1) const;
    unknown_return_t GetPageRange(short& a1, short& a2) const;
    unknown_return_t GetPageTable();
    unknown_return_t GetPageTableConst() const;
    unknown_return_t GetStaffAspect(edraw::SSYSDISPINFO const& a1, short a2, STAFF_ASPECT& a3) const;
    unknown_return_t GetStaffAspect(short a1, short a2, STAFF_ASPECT& a3) const;
    unknown_return_t GetStaffSysBounds(edraw::IMTRACKER const& a1, int& a2, int& a3, double a4) const;
    unknown_return_t GetSysMeasIMT(short a1, short a2, edraw::IMTRACKER& a3) const;
    unknown_return_t GetTopLeftIMT(edraw::IMTRACKER* a1, bool a2, IU_TRACK_TYPE a3) const;
    unknown_return_t GetTopLeftIMTOrFirstIfNotFound() const;
    unknown_return_t GoToPage(short a1, short& a2, short& a3, PartExtractMode a4, EHRECT const& a5, PAGELAYOUT_STUFF& a6, EPAGERANGE const* a7, bool a8);
    unknown_return_t HardPointToIMT(EHPOINT const& a1, edraw::IMTRACKER* a2, int a3, bool a4, bool a5) const;
    unknown_return_t HardPointToIMTCoerce(EHPOINT& a1, edraw::IMTRACKER* a2, int a3, bool a4, bool a5) const;
    unknown_return_t HiliteAudioClip(short a1, int a2, HILITE_TYPE a3);
    unknown_return_t HiliteEntry(short a1, short a2, int a3, HILITE_TYPE a4, UpdateRectList* a5) const;
    unknown_return_t HiliteNote(short a1, short a2, int a3, short a4, HILITE_TYPE a5) const;
    // edraw::EPageMgr::HiliteRegion(EDC, FINREGION const&, FINREGION const*, DMODE, EHPOINT const*, EWND, EWND, UpdateRectList*, bool, bool, bool, FinVector<EHRECT>*, DragTargetInfo*, EHRECT*, std::__1::vector<bool, std::__1::allocator<bool>>*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t HitTestAudioClip(short a1, int a2, EPOINT const& a3);
    unknown_return_t HitTestEPage(HPOINT const& a1) const;
    // edraw::EPageMgr::HitTestEPageMgr(D32RECT const&, unsigned int, unsigned short, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t HitTestIMT(EHPOINT& a1, bool a2, bool a3) const;
    // edraw::EPageMgr::HitTestIMTReports(D32RECT const&, unsigned int, short, short, short, short, unsigned short, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    // edraw::EPageMgr::HitTestIMTReports(ERECT const&, unsigned int, short, short, short, short, unsigned short, FinVector<edraw::HitList_Item>&) const: not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t IMTCursor(EHPOINT const& a1, bool a2, SELTABLE* a3, bool a4);
    unknown_return_t IMTCursorExit();
    unknown_return_t IMTCursorInit();
    unknown_return_t InitFinViewIMT(short a1);
    unknown_return_t InitPageIMT(short a1);
    unknown_return_t InitScrollOrStudioIMT(short a1);
    unknown_return_t IsClickInRegion(EHPOINT const& a1, FINREGION const& a2) const;
    unknown_return_t IterateEntryReports(short a1, short a2, short a3, short a4, short a5, bool a6, bool a7, IterateEntryRptFunctor& a8);
    unknown_return_t IterateEntryReports(short a1, short a2, short a3, short a4, short a5, bool a6, bool a7, bool (*a8)(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*), void* a9);
    unknown_return_t IterateEntryReports(short a1, short a2, short a3, short a4, short a5, bool a6, bool a7, bool (*a8)(edraw::ENTREPORT&, edraw::IMTREPORT&, short, short, bool, void*), void* a9);
    unknown_return_t IterateEntryReportsConst(short a1, short a2, short a3, short a4, short a5, bool a6, bool a7, std::__1::function<bool (edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool)> a8);
    unknown_return_t LastValidIMTInRegion(FINREGION const& a1, edraw::IMTRACKER* a2) const;
    unknown_return_t LoadMeasNumbRegionList();
    unknown_return_t LogicalToPhysicalMeasureNumber(short a1) const;
    unknown_return_t MakeEntryReportsForInstAndMeas(short a1, short a2);
    unknown_return_t MakeEntryReportsForPage(short a1);
    unknown_return_t MeasureReport(short a1, short a2, short a3, IULIST const& a4, int a5, int a6, double a7, double a8, int a9, int a10, int a11, int a12, unsigned short a13, int a14, int a15, int a16, int a17, StaffSystemSpec const& a18, int a19);
    unknown_return_t MeasureReport_KeySig(int a1, int a2, int a3, int a4, int a5);
    unknown_return_t MeasureReport_TimeSig(int a1, int a2, int a3, int a4, int a5);
    unknown_return_t MoveDisplayListObjectIntoParentObject(EOBJID a1, short a2, short a3, short a4, short a5, Efix32BoundRect const& a6);
    unknown_return_t OffsetDisplayListObject(EOBJID a1, int a2, int a3, ECOLOR const* a4);
    unknown_return_t PageIsOnScreen(short a1) const;
    unknown_return_t PhysicalToLogicalMeasureNumber(short a1) const;
    // edraw::EPageMgr::PlayDispListIntoRects(StQuartzContext&, FinVector<EHRECT> const&, FinVector<EHRECT> const*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t PlayDisplayList(PlayDisplayListContext const& a1);
    unknown_return_t PlayDisplayListObject(double a1, EOBJID a2, bool a3, ECOLOR const& a4);
    unknown_return_t PointToIMT(EHPOINT const& a1, edraw::IMTRACKER* a2, int a3, bool a4, bool a5, bool a6, bool a7) const;
    unknown_return_t PointToIMTCoerce(EHPOINT& a1, edraw::IMTRACKER* a2, int a3, bool a4, bool a5, bool a6, bool a7) const;
    unknown_return_t ProcessEntryReport(short a1, short a2, short a3, edraw::ENTREPORT const& a4, bool a5);
    unknown_return_t RectSelectMass(FINREGION& a1, EHRECT const& a2, bool a3, bool a4) const;
    unknown_return_t RegionToEHRECT(FINREGION const& a1, EHRECT& a2);
    unknown_return_t ResetStaffSystemInfoList();
    unknown_return_t ResumeDisplayListRecording();
    unknown_return_t SearchIMT(short a1, short a2, short a3, int& a4) const;
    unknown_return_t SelectDisplayListObject(EOBJID a1, bool a2);
    unknown_return_t SelectDisplayListObjectAtOffset(int a1);
    unknown_return_t SelectEntireSlot(FINREGION& a1, EHRECT const& a2, edraw::IMTRACKER const& a3, bool a4);
    unknown_return_t SetCurrentIMT(int a1);
    unknown_return_t SetDrawViewStyle(ViewStyle::Style a1);
    unknown_return_t SetEPageMgr(edraw::EPageMgr* a1);
    unknown_return_t SetHardPageRect(EHRECT const& a1);
    unknown_return_t SetMirrorIMT(short a1, short a2, short a3, bool a4);
    unknown_return_t SetPageBoundRect(Efix32BoundRect const& a1);
    unknown_return_t SetPageNum(short a1);
    unknown_return_t SetSimpleEntryDrawFlag(short a1, short a2, bool a3);
    unknown_return_t SetSimpleEntryDrawFlags(bool a1);
    unknown_return_t StartDisplayListRecording(double a1);
    unknown_return_t StopDisplayListRecording();
    unknown_return_t TopLeftIMT(EHRECT* a1, edraw::IMTRACKER* a2, bool a3, IU_TRACK_TYPE a4) const;
    unknown_return_t VertPointToIMT(EHPOINT const& a1, edraw::IMTRACKER* a2, bool a3) const;
    unknown_return_t mass_erase(EDC a1, FINREGION const& a2, UpdateRectList* a3, bool a4);
    unknown_return_t mass_erase_current(EDC a1, UpdateRectList* a2, bool a3);
    // edraw::EPageMgr::mass_update(EDC, FINREGION const&, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*): not declared because `FinVector` is used with inconsistent template arguments.
    // edraw::EPageMgr::mass_update_current(EDC, DMODE, UpdateRectList*, bool, bool, FinVector<EHRECT>*): not declared because `FinVector` is used with inconsistent template arguments.
    unknown_return_t pair_imt(FINREGION& a1, FINMUSICPOINT* a2, EHPOINT const& a3, bool a4, bool a5, EHRECT* a6, EWND* a7, bool a8, bool a9, bool a10);
    unknown_return_t pair_imt_current(FINMUSICPOINT* a1, EHPOINT const& a2, bool a3, bool a4, EHRECT* a5, EWND* a6, bool a7, bool a8, bool a9);
    unknown_return_t rect_imt(EHRECT const& a1, FINREGION& a2, bool a3) const;
};
#pragma pack(pop)
}

static_assert(sizeof(edraw::EPageMgr) == 648, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0058) == 0x58, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0198) == 0x198, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x01b8) == 0x1b8, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x01d8) == 0x1d8, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0230) == 0x230, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0238) == 0x238, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x023c) == 0x23c, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x024c) == 0x24c, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0258) == 0x258, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0260) == 0x260, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0268) == 0x268, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0270) == 0x270, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0278) == 0x278, "");
static_assert(__builtin_offsetof(edraw::EPageMgr, field_0x0280) == 0x280, "");
#pragma clang diagnostic pop
```
