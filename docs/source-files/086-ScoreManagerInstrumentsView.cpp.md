# ScoreManagerInstrumentsView.cpp

[Index](../SOURCE-FILES.md) · range 86 of 635 · previous: [AcciAlterMarkup.cpp](085-AcciAlterMarkup.cpp.md) · next: [FRETITEMSDIALOG.CPP](087-FRETITEMSDIALOG.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10017c804` |
| End (exclusive) | `0x10017e368` |
| Bytes | 7,012 |
| Functions | 26 (26 names) |
| Static initializer | `__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp` at `0x10017e144`, 548 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 20 |
| Linkage | hidden 25, file-local 1 |
| Main owners | `ScoreManagerInstrumentsView` 24, `FCInstAttsForView` 1, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10017c804` | 40 | constructor | hidden | `ScoreManagerInstrumentsView::ScoreManagerInstrumentsView()` |
| `0x10017c82c` | 64 | destructor | hidden | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` |
| `0x10017c86c` | 4 | destructor | hidden | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` |
| `0x10017c870` | 4 | destructor | hidden | `ScoreManagerInstrumentsView::~ScoreManagerInstrumentsView()` |
| `0x10017c874` | 4 | method | hidden | `ScoreManagerInstrumentsView::RefreshClefs()` |
| `0x10017c878` | 4 | method | hidden | `ScoreManagerInstrumentsView::RefreshForMIDIOutputDevicesChange()` |
| `0x10017c87c` | 4 | method | hidden | `ScoreManagerInstrumentsView::RefreshForSplitTypeChange()` |
| `0x10017c880` | 4 | method | hidden | `ScoreManagerInstrumentsView::AddScoreOrderToMenu(FinString const&, int)` |
| `0x10017c884` | 20 | method | hidden | `ScoreManagerInstrumentsView::CanUpdateUI() const` |
| `0x10017c898` | 240 | method | hidden | `ScoreManagerInstrumentsView::RefreshInstrumentList()` |
| `0x10017c988` | 996 | method | hidden | `ScoreManagerInstrumentsView::RebuildInstrumentList(PlaybackSoundsUpdateType, bool)` |
| `0x10017cd6c` | 1,044 | method | hidden | `ScoreManagerInstrumentsView::AddTreeNodesForInstrument(IULIST const&, short, short&, ScoreManagerTreeNode*, int, int)` |
| `0x10017d180` | 828 | method | hidden | `ScoreManagerInstrumentsView::AddStaffToInstrumentNode(ScoreManagerInstrumentNode*, FCInstrumentData const*, short, FinUString const&, FinUString const&, int, int)` |
| `0x10017d4bc` | 256 | method | hidden | `ScoreManagerInstrumentsView::GetGroupNameToDisplay(short)` |
| `0x10017d5bc` | 156 | method | hidden | `ScoreManagerInstrumentsView::AddInstrumentChangeToStaffNode(FCInstrumentData const*, short, short, short, bool, FinUString const&, ScoreManagerStaffNode*)` |
| `0x10017d658` | 576 | method | hidden | `ScoreManagerInstrumentsView::RefreshNames()` |
| `0x10017d898` | 184 | method | hidden | `ScoreManagerInstrumentsView::UpdateNodeDisplayName(ScoreManagerTreeNode*, FinUString const&, bool, bool)` |
| `0x10017d950` | 1,656 | method | hidden | `ScoreManagerInstrumentsView::RefreshInstrumentAttributes(bool)` |
| `0x10017dfc8` | 156 | method | hidden | `ScoreManagerInstrumentsView::GetTranspositionPopupIndex(STAFF_TRANSPOSITION, short)` |
| `0x10017e064` | 24 | method | hidden | `ScoreManagerInstrumentsView::ChangedNotationStyle(NOTATIONSTYLE)` |
| `0x10017e07c` | 24 | method | hidden | `ScoreManagerInstrumentsView::PopupIndexToNotationStyle(int)` |
| `0x10017e094` | 36 | method | hidden | `ScoreManagerInstrumentsView::PopupIndexToStaffSetupType(int)` |
| `0x10017e0b8` | 4 | method | hidden | `ScoreManagerInstrumentsView::GetTopIndex(int&)` |
| `0x10017e0bc` | 4 | method | hidden | `ScoreManagerInstrumentsView::SetTopIndex(int)` |
| `0x10017e0c0` | 132 | constructor | hidden | `FCInstAttsForView::FCInstAttsForView()` |
| `0x10017e144` | 548 | static initializer | file-local | `__GLOBAL__sub_I_ScoreManagerInstrumentsView.cpp` |
