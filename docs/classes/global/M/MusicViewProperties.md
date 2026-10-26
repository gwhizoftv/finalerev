# `MusicViewProperties`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 57, constructor 2, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 76 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 59 in 1 file range | [49](../../../source-files/049-UMUSICVIEW.CPP.md) (59) |
| Declared in the header | 59 functions; 0 commented out with a reason | |
| Fields | 18 written in the header | record layout from Objective-C encodings |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 2 | read 2×9; read 8×1; write 2×1; write 4×1; write 8×1 | 11 | `short` | `currentMeasure` | record layout field 1: `short` |
| `0x0002` | 2 | read 2×9 | 8 | `short` | `currentPage` | record layout field 2: `short` |
| `0x0004` | 4 | write 8×1 | 1 | `int` | `horizPageMax` | record layout field 3: `int` |
| `0x0008` | 4 |  | 0 | `int` | `horizPageOffset` | record layout field 4: `int` |
| `0x000c` | 4 | write 8×1 | 1 | `int` | `vertScrollMax` | record layout field 5: `int` |
| `0x0010` | 4 |  | 0 | `int` | `vertOffset` | record layout field 6: `int` |
| `0x0014` | 2 | read 2×1; write 2×1; write 4×1 | 3 | `short` | `maxMeasure` | record layout field 7: `short` |
| `0x0016` | 2 | read 2×2; write 2×2 | 4 | `short` | `maxPage` | record layout field 8: `short` |
| `0x0018` | 8 | read 8×50 | 27 | `uint8_t[8]` | `itsMusicWindowController` | record layout field 9: `void *` |
| `0x0020` | 8 |  | 0 | `ViewStyle` | `m_viewStyle` | record layout field 10: `struct ViewStyle` |
| `0x0028` | 2 | read 2×1; write 2×1 | 1 | `short` | `fScoreViewPercent` | record layout field 11: `short` |
| `0x002a` | 2 | read 2×1; write 2×2 | 1 | `short` | `fPartViewPercent` | record layout field 12: `short` |
| `0x002c` | 2 | read 2×3; write 2×3 | 4 | `short` | `fPreviousViewPercent` | record layout field 13: `short` |
| `0x0030` | 4 | read 4×2 | 2 | `int` | `fnScrollViewStyleFirstStaffDrop` | record layout field 14: `int` |
| `0x0034` | 1 |  | 0 | `bool` | `fRedrawAtActivate` | record layout field 15: `bool` |
| `0x0038` | 16 | read 8×2; write 8×1; write 16×3 | 3 | `uint8_t[16]` | `m_musicGlobalsPointer` | record layout field 16: `struct shared_ptr<MusicGlobalsRec>` |
| `0x0048` | 2 | read 2×40; write 2×1 | 14 | `short` | `m_nCurrPartID` | record layout field 17: `short` |
| `0x004a` | 2 | read 2×1; write 2×2 | 2 | `short` | `m_nLastPartID` | record layout field 18: `short` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000d6264` | `MusicViewProperties::MusicViewProperties()` | constructor | none | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6374` | `MusicViewProperties::~MusicViewProperties()` | destructor | none | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6414` | `MusicViewProperties::SetViewScale(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d69f8` | `MusicViewProperties::GetViewStyle() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6a04` | `MusicViewProperties::GetViewPercent() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6a74` | `MusicViewProperties::SetViewPercent(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6b18` | `MusicViewProperties::GetVerticalOffset() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6b60` | `MusicViewProperties::GetHorizontalPageOffset() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6ba8` | `MusicViewProperties::GetPreviousViewPercent() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6bb0` | `MusicViewProperties::ScaleScrollers()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d6ee8` | `MusicViewProperties::Reset()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d70c4` | `MusicViewProperties::Zoom(short, EHPOINT)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d7890` | `MusicViewProperties::SetCurrentMeasureAndUpdate(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d7910` | `MusicViewProperties::DoBookmark(BOOKMARK const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8610` | `MusicViewProperties::ToScrollViewStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d86b8` | `MusicViewProperties::ToPageViewStyle(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d884c` | `MusicViewProperties::SetViewStyle(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8b04` | `MusicViewProperties::DoSetCurrentMeasureAndUpdate(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8bd4` | `MusicViewProperties::DoSetCurrentPage(short, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8cbc` | `MusicViewProperties::SyncMusicOrigin() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8cf8` | `MusicViewProperties::SynchRulersAndMeasNumBar()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8dbc` | `MusicViewProperties::Home(bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d8f64` | `MusicViewProperties::GetStackBottom() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9174` | `MusicViewProperties::SetVerticalOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d91b4` | `MusicViewProperties::GetCurrentPage() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d91bc` | `MusicViewProperties::GetPageViewStyleSize(short, HPOINT&, HPOINT*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d92c4` | `MusicViewProperties::SetHorizontalPageOffset(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9338` | `MusicViewProperties::GetCurrentMeasure() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9340` | `MusicViewProperties::PagePrevNext(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d93fc` | `MusicViewProperties::SetCurrentPage(short, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9500` | `MusicViewProperties::GetMeasNumberScreenLeft(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d95d0` | `MusicViewProperties::GetMeasNumberScreenRight(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d96bc` | `MusicViewProperties::ScrollLineUpOrDown(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9760` | `MusicViewProperties::ScrollPageUpOrDown(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9828` | `MusicViewProperties::ScrollLineLeftOrRight(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d98cc` | `MusicViewProperties::ScrollPageLeftOrRight(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9994` | `MusicViewProperties::ScrollToPage(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9a68` | `MusicViewProperties::SetCurrentMeasureAndUpdateIfDifferent(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9aa0` | `MusicViewProperties::UpdateForCurrentMeasure()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9b7c` | `MusicViewProperties::DoSetVerticalOffset(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9cf0` | `MusicViewProperties::SetMaxMeasure(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9d9c` | `MusicViewProperties::SetMaxPage(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000d9ddc` | `MusicViewProperties::ScalePagePixelScrollers(HPOINT*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da05c` | `MusicViewProperties::CalcCurrentMeasure() const` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da120` | `MusicViewProperties::SetupScrollingType(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da1ac` | `MusicViewProperties::DoViewStyleSetup(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da4d8` | `MusicViewProperties::SetCurrentEnigmaPart(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000da5bc` | `MusicViewProperties::RefreshForPartIDChange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000daad0` | `MusicViewProperties::SetCurrentEnigmaPartToLastViewed()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dab80` | `MusicViewProperties::ScaleVerticalScrollMax()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dae34` | `MusicViewProperties::CalcMusicOrigin(HPOINT*) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dafd0` | `MusicViewProperties::SetMusicOrigin(HPOINT)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000daff4` | `MusicViewProperties::GetMusicOrigin(HPOINT*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db01c` | `MusicViewProperties::MouseDown(TM_MOUSECLICK_DATA const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db2d0` | `MusicViewProperties::MouseDown(OpaqueCocoaEvent*, OpaqueCocoaView*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db358` | `MusicViewProperties::CheckCursorOverride(bool, bool, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db3e0` | `MusicViewProperties::KeyDownForNonEditText(OpaqueCocoaEvent*, Document*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000db918` | `MusicViewProperties::ConvertToolShortcutKey(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |
| `0x1000dba2c` | `MusicViewProperties::CocoaCleanupBeforeDelete()` | method | `unknown_return_t` **slot** | none | [49](../../../source-files/049-UMUSICVIEW.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:49` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MusicViewProperties.h`.

<!-- header: global/M/MusicViewProperties.h -->
```cpp
// Draft header for `MusicViewProperties`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/V/ViewStyle.h"

#pragma pack(push, 1)
class MusicViewProperties {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    short currentMeasure;  // +0x0, 2 bytes, record layout field 1: `short`
    short currentPage;  // +0x2, 2 bytes, record layout field 2: `short`
    int horizPageMax;  // +0x4, 4 bytes, record layout field 3: `int`
    int horizPageOffset;  // +0x8, 4 bytes, record layout field 4: `int`
    int vertScrollMax;  // +0xc, 4 bytes, record layout field 5: `int`
    int vertOffset;  // +0x10, 4 bytes, record layout field 6: `int`
    short maxMeasure;  // +0x14, 2 bytes, record layout field 7: `short`
    short maxPage;  // +0x16, 2 bytes, record layout field 8: `short`
    uint8_t itsMusicWindowController[8];  // +0x18, 8 bytes, record layout field 9: `void *`
    ViewStyle m_viewStyle;  // +0x20, 8 bytes, record layout field 10: `struct ViewStyle`
    short fScoreViewPercent;  // +0x28, 2 bytes, record layout field 11: `short`
    short fPartViewPercent;  // +0x2a, 2 bytes, record layout field 12: `short`
    short fPreviousViewPercent;  // +0x2c, 2 bytes, record layout field 13: `short`
    uint8_t unknown_0x002e[2];
    int fnScrollViewStyleFirstStaffDrop;  // +0x30, 4 bytes, record layout field 14: `int`
    bool fRedrawAtActivate;  // +0x34, 1 bytes, record layout field 15: `bool`
    uint8_t unknown_0x0035[3];
    uint8_t m_musicGlobalsPointer[16];  // +0x38, 16 bytes, record layout field 16: `struct shared_ptr<MusicGlobalsRec>`
    short m_nCurrPartID;  // +0x48, 2 bytes, record layout field 17: `short`
    short m_nLastPartID;  // +0x4a, 2 bytes, record layout field 18: `short`
    // Constructors and destructor.
    MusicViewProperties();
    ~MusicViewProperties();
    // Methods.
    unknown_return_t CalcCurrentMeasure() const;
    unknown_return_t CalcMusicOrigin(HPOINT* a1) const;
    unknown_return_t CheckCursorOverride(bool a1, bool a2, bool a3, bool a4);
    unknown_return_t CocoaCleanupBeforeDelete();
    unknown_return_t ConvertToolShortcutKey(unsigned short a1, bool a2);
    unknown_return_t DoBookmark(BOOKMARK const& a1);
    unknown_return_t DoSetCurrentMeasureAndUpdate(short a1);
    unknown_return_t DoSetCurrentPage(short a1, bool a2, bool a3);
    unknown_return_t DoSetVerticalOffset(int a1, bool a2);
    unknown_return_t DoViewStyleSetup(ViewStyle::Style a1);
    unknown_return_t GetCurrentMeasure() const;
    unknown_return_t GetCurrentPage() const;
    unknown_return_t GetHorizontalPageOffset() const;
    unknown_return_t GetMeasNumberScreenLeft(short a1) const;
    unknown_return_t GetMeasNumberScreenRight(short a1) const;
    unknown_return_t GetMusicOrigin(HPOINT* a1);
    unknown_return_t GetPageViewStyleSize(short a1, HPOINT& a2, HPOINT* a3) const;
    unknown_return_t GetPreviousViewPercent() const;
    unknown_return_t GetStackBottom() const;
    unknown_return_t GetVerticalOffset() const;
    unknown_return_t GetViewPercent() const;
    unknown_return_t GetViewStyle() const;
    unknown_return_t Home(bool a1, bool a2, bool a3, bool a4);
    unknown_return_t KeyDownForNonEditText(OpaqueCocoaEvent* a1, Document* a2);
    unknown_return_t MouseDown(OpaqueCocoaEvent* a1, OpaqueCocoaView* a2);
    unknown_return_t MouseDown(TM_MOUSECLICK_DATA const& a1);
    unknown_return_t PagePrevNext(bool a1);
    unknown_return_t RefreshForPartIDChange(short a1, short a2);
    unknown_return_t Reset();
    unknown_return_t ScalePagePixelScrollers(HPOINT* a1) const;
    unknown_return_t ScaleScrollers();
    unknown_return_t ScaleVerticalScrollMax();
    unknown_return_t ScrollLineLeftOrRight(bool a1);
    unknown_return_t ScrollLineUpOrDown(bool a1);
    unknown_return_t ScrollPageLeftOrRight(bool a1);
    unknown_return_t ScrollPageUpOrDown(bool a1);
    unknown_return_t ScrollToPage(short a1);
    unknown_return_t SetCurrentEnigmaPart(short a1, short a2, short a3);
    unknown_return_t SetCurrentEnigmaPartToLastViewed();
    unknown_return_t SetCurrentMeasureAndUpdate(short a1);
    unknown_return_t SetCurrentMeasureAndUpdateIfDifferent(short a1);
    unknown_return_t SetCurrentPage(short a1, bool a2, bool a3, bool a4);
    unknown_return_t SetHorizontalPageOffset(int a1);
    unknown_return_t SetMaxMeasure(short a1);
    unknown_return_t SetMaxPage(short a1, bool a2);
    unknown_return_t SetMusicOrigin(HPOINT a1);
    unknown_return_t SetVerticalOffset(int a1);
    unknown_return_t SetViewPercent(short a1);
    unknown_return_t SetViewScale(short a1, bool a2);
    unknown_return_t SetViewStyle(ViewStyle::Style a1);
    unknown_return_t SetupScrollingType(ViewStyle::Style a1);
    unknown_return_t SyncMusicOrigin() const;
    unknown_return_t SynchRulersAndMeasNumBar();
    unknown_return_t ToPageViewStyle(short a1);
    unknown_return_t ToScrollViewStyle(short a1);
    unknown_return_t UpdateForCurrentMeasure();
    unknown_return_t Zoom(short a1, EHPOINT a2);
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MusicViewProperties, currentMeasure) == 0x0, "");
static_assert(__builtin_offsetof(MusicViewProperties, currentPage) == 0x2, "");
static_assert(__builtin_offsetof(MusicViewProperties, horizPageMax) == 0x4, "");
static_assert(__builtin_offsetof(MusicViewProperties, horizPageOffset) == 0x8, "");
static_assert(__builtin_offsetof(MusicViewProperties, vertScrollMax) == 0xc, "");
static_assert(__builtin_offsetof(MusicViewProperties, vertOffset) == 0x10, "");
static_assert(__builtin_offsetof(MusicViewProperties, maxMeasure) == 0x14, "");
static_assert(__builtin_offsetof(MusicViewProperties, maxPage) == 0x16, "");
static_assert(__builtin_offsetof(MusicViewProperties, itsMusicWindowController) == 0x18, "");
static_assert(__builtin_offsetof(MusicViewProperties, m_viewStyle) == 0x20, "");
static_assert(__builtin_offsetof(MusicViewProperties, fScoreViewPercent) == 0x28, "");
static_assert(__builtin_offsetof(MusicViewProperties, fPartViewPercent) == 0x2a, "");
static_assert(__builtin_offsetof(MusicViewProperties, fPreviousViewPercent) == 0x2c, "");
static_assert(__builtin_offsetof(MusicViewProperties, fnScrollViewStyleFirstStaffDrop) == 0x30, "");
static_assert(__builtin_offsetof(MusicViewProperties, fRedrawAtActivate) == 0x34, "");
static_assert(__builtin_offsetof(MusicViewProperties, m_musicGlobalsPointer) == 0x38, "");
static_assert(__builtin_offsetof(MusicViewProperties, m_nCurrPartID) == 0x48, "");
static_assert(__builtin_offsetof(MusicViewProperties, m_nLastPartID) == 0x4a, "");
#pragma clang diagnostic pop
```
