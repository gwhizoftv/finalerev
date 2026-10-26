# `FinaleMusicView_LegacyMacImpl`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028d00f8`, 31 slots in its first group | decoded vtable |
| Base classes | `FinaleMusicView` (public) | typeinfo |
| Functions | 29 in 1 file range | [35](../../../source-files/035-FCBaselineView.mm.md) (29) |
| Declared in the header | 29 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 1 | function `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 2 | function `FinaleMusicView_LegacyMacImpl::GetDocumentID() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 3 | function `FinaleMusicView_LegacyMacImpl::GetViewID() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 4 | function `FinaleMusicView_LegacyMacImpl::GetViewStyle() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 5 | function `FinaleMusicView_LegacyMacImpl::DrawBackgroundAndPaperIfNeeded(bool, bool, EHRECT const&, EPAGERANGE const*)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 6 | function `FinaleMusicView_LegacyMacImpl::GetViewPercent() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 7 | function `FinaleMusicView_LegacyMacImpl::GetViewRect() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 8 | function `FinaleMusicView_LegacyMacImpl::GetRequestedDrawRect() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 9 | function `FinaleMusicView_LegacyMacImpl::GetDirtyRect() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 10 | function `FinaleMusicView_LegacyMacImpl::SetDirtyRect(EHRECT)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 11 | function `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 12 | function `FinaleMusicView_LegacyMacImpl::GetCurrentPage() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 13 | function `FinaleMusicView_LegacyMacImpl::GetCurrentMeasure() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 14 | function `FinaleMusicView_LegacyMacImpl::GetLayer() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 15 | function `FinaleMusicView_LegacyMacImpl::GetRebuildCode() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 16 | function `FinaleMusicView_LegacyMacImpl::SetRebuildCode(unsigned short)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 17 | function `FinaleMusicView_LegacyMacImpl::GetCurrentEnigmaPart() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 18 | function `FinaleMusicView_LegacyMacImpl::SetCurrentEnigmaPart(short)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 19 | function `FinaleMusicView_LegacyMacImpl::CalcMusicOrigin() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 20 | function `FinaleMusicView_LegacyMacImpl::IsActiveView() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 21 | function `FinaleMusicView_LegacyMacImpl::VerifyIsActiveView() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 22 | function `FinaleMusicView_LegacyMacImpl::IsResponsiveScrolling() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 23 | function `FinaleMusicView_LegacyMacImpl::IsTiledDrawing() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 24 | function `FinaleMusicView_LegacyMacImpl::UseFullMarkerClipping() const` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 25 | function `FinaleMusicView_LegacyMacImpl::EraseToPage(short, EHRECT const&)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 26 | function `FinaleMusicView_LegacyMacImpl::DrawMusicNotation(MusicViewParameters const*, EHRECT)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 27 | function `FinaleMusicView_LegacyMacImpl::BeginDraw(bool)` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 28 | function `FinaleMusicView_LegacyMacImpl::EndDraw()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 29 | function `FinaleMusicView::InitializeEPageMgr()` | [35](../../../source-files/035-FCBaselineView.mm.md) |
| 30 | function `FinaleMusicView::ForceEPageMgrLegacy()` | [35](../../../source-files/035-FCBaselineView.mm.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000a2f6c` | `FinaleMusicView_LegacyMacImpl::CreateFinaleMusicView(MusicWindowController*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2fc4` | `FinaleMusicView_LegacyMacImpl::GetDocumentID() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2fcc` | `FinaleMusicView_LegacyMacImpl::GetViewID() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a2fd4` | `FinaleMusicView_LegacyMacImpl::GetViewStyle() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a301c` | `FinaleMusicView_LegacyMacImpl::DrawBackgroundAndPaperIfNeeded(bool, bool, EHRECT const&, EPAGERANGE const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a303c` | `FinaleMusicView_LegacyMacImpl::GetViewPercent() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a305c` | `FinaleMusicView_LegacyMacImpl::GetViewRect() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3078` | `FinaleMusicView_LegacyMacImpl::GetRequestedDrawRect() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a314c` | `FinaleMusicView_LegacyMacImpl::GetDirtyRect() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a321c` | `FinaleMusicView_LegacyMacImpl::SetDirtyRect(EHRECT)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3220` | `FinaleMusicView_LegacyMacImpl::GetClipAndPageRects(EHRECT const&, egraf::GScaling&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a33fc` | `FinaleMusicView_LegacyMacImpl::GetCurrentPage() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a341c` | `FinaleMusicView_LegacyMacImpl::GetCurrentMeasure() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a343c` | `FinaleMusicView_LegacyMacImpl::GetLayer() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3440` | `FinaleMusicView_LegacyMacImpl::GetRebuildCode() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3450` | `FinaleMusicView_LegacyMacImpl::SetRebuildCode(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3464` | `FinaleMusicView_LegacyMacImpl::GetCurrentEnigmaPart() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a346c` | `FinaleMusicView_LegacyMacImpl::SetCurrentEnigmaPart(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3470` | `FinaleMusicView_LegacyMacImpl::CalcMusicOrigin() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3478` | `FinaleMusicView_LegacyMacImpl::IsActiveView() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3488` | `FinaleMusicView_LegacyMacImpl::VerifyIsActiveView() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a34dc` | `FinaleMusicView_LegacyMacImpl::IsResponsiveScrolling() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3510` | `FinaleMusicView_LegacyMacImpl::IsTiledDrawing() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3544` | `FinaleMusicView_LegacyMacImpl::UseFullMarkerClipping() const` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3578` | `FinaleMusicView_LegacyMacImpl::EraseToPage(short, EHRECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a357c` | `FinaleMusicView_LegacyMacImpl::DrawMusicNotation(MusicViewParameters const*, EHRECT)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3584` | `FinaleMusicView_LegacyMacImpl::BeginDraw(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a358c` | `FinaleMusicView_LegacyMacImpl::EndDraw()` | method | `unknown_return_t` **slot** | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |
| `0x1000a3590` | `FinaleMusicView_LegacyMacImpl::~FinaleMusicView_LegacyMacImpl()` | destructor | none | none | [35](../../../source-files/035-FCBaselineView.mm.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:35` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FinaleMusicView_LegacyMacImpl.h`.

<!-- header: global/F/FinaleMusicView_LegacyMacImpl.h -->
```cpp
// Draft header for `FinaleMusicView_LegacyMacImpl`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FinaleMusicView.h"

#pragma pack(push, 1)
class FinaleMusicView_LegacyMacImpl : public FinaleMusicView {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~FinaleMusicView_LegacyMacImpl();  // slot 0
    virtual unknown_return_t GetDocumentID() const;  // slot 2
    virtual unknown_return_t GetViewID() const;  // slot 3
    virtual unknown_return_t GetViewStyle() const;  // slot 4
    virtual unknown_return_t DrawBackgroundAndPaperIfNeeded(bool a1, bool a2, EHRECT const& a3, EPAGERANGE const* a4);  // slot 5
    virtual unknown_return_t GetViewPercent() const;  // slot 6
    virtual unknown_return_t GetViewRect() const;  // slot 7
    virtual unknown_return_t GetRequestedDrawRect() const;  // slot 8
    virtual unknown_return_t GetDirtyRect() const;  // slot 9
    virtual unknown_return_t SetDirtyRect(EHRECT a1);  // slot 10
    virtual unknown_return_t GetClipAndPageRects(EHRECT const& a1, egraf::GScaling& a2) const;  // slot 11
    virtual unknown_return_t GetCurrentPage() const;  // slot 12
    virtual unknown_return_t GetCurrentMeasure() const;  // slot 13
    virtual unknown_return_t GetLayer() const;  // slot 14
    virtual unknown_return_t GetRebuildCode() const;  // slot 15
    virtual unknown_return_t SetRebuildCode(unsigned short a1);  // slot 16
    virtual unknown_return_t GetCurrentEnigmaPart() const;  // slot 17
    virtual unknown_return_t SetCurrentEnigmaPart(short a1);  // slot 18
    virtual unknown_return_t CalcMusicOrigin() const;  // slot 19
    virtual unknown_return_t IsActiveView() const;  // slot 20
    virtual unknown_return_t VerifyIsActiveView() const;  // slot 21
    virtual unknown_return_t IsResponsiveScrolling() const;  // slot 22
    virtual unknown_return_t IsTiledDrawing() const;  // slot 23
    virtual unknown_return_t UseFullMarkerClipping() const;  // slot 24
    virtual unknown_return_t EraseToPage(short a1, EHRECT const& a2);  // slot 25
    virtual unknown_return_t DrawMusicNotation(MusicViewParameters const* a1, EHRECT a2);  // slot 26
    virtual unknown_return_t BeginDraw(bool a1);  // slot 27
    virtual unknown_return_t EndDraw();  // slot 28
    virtual unknown_return_t vslot_29();  // slot 29: code shared with `FinaleMusicView::InitializeEPageMgr()`
    virtual unknown_return_t vslot_30();  // slot 30: code shared with `FinaleMusicView::ForceEPageMgrLegacy()`
    // Methods.
    unknown_return_t CreateFinaleMusicView(MusicWindowController* a1);
};
#pragma pack(pop)
```
