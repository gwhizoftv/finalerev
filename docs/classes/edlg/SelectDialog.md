# `edlg::SelectDialog`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 52, destructor 11, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 281 bytes | |
| Polymorphic | yes: vtable `0x1028f18c8`, 44 slots in its first group | decoded vtable |
| Base classes | none | typeinfo |
| Functions | 62 in 4 file ranges | [314](../../source-files/314-SelectDialog.cpp.md) (49), [72](../../source-files/072-UsageTrackingPref.cpp.md) (8), [82](../../source-files/082-PartFormatting.cpp.md) (4), [129](../../source-files/129-SMRTROTS.CPP.md) (1) |
| Declared in the header | 62 functions; 0 commented out with a reason | |
| Fields | 35 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | read 4×2; write 4×9 | 8 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x000c` | 1 | write 1×3 | 3 | `uint8_t` **slot** | `field_0x000c` **slot** | observed accesses |
| `0x0010` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | read 8×27; read 16×7; write 16×2 | 8 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 8 | read 8×27 | 7 | `int64_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0028` | 8 | read 8×34; write 8×1; write 16×1 | 8 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 8 | read 8×4; read 16×16; write 16×1 | 10 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 4 | read 4×2; write 4×1 | 2 | `int32_t` **slot** | `field_0x0040` **slot** | observed accesses |
| `0x0060` | 4 | write 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×10; write 16×2 | 9 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | read 8×11 | 7 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |
| `0x0078` | 4 | read 4×3; write 4×1; write 16×1 | 4 | `int32_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x007c` | 4 | read 4×2; write 4×1 | 1 | `int32_t` **slot** | `field_0x007c` **slot** | observed accesses |
| `0x0088` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 4 | read 4×22; write 4×11; write 32×1 | 10 | `int32_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0094` | 4 | read 4×5; read 8×2; write 4×1 | 5 | `int32_t` **slot** | `field_0x0094` **slot** | observed accesses |
| `0x0098` | 8 | read 8×2 | 1 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 2 | read 2×10; write 2×1 | 7 | `int16_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a2` | 2 | read 2×17; write 2×1 | 8 | `int16_t` **slot** | `field_0x00a2` **slot** | observed accesses |
| `0x00a4` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a4` **slot** | observed accesses |
| `0x00ac` | 8 | read 4×1; read 8×3; write 8×1 | 5 | `int64_t` **slot** | `field_0x00ac` **slot** | observed accesses |
| `0x00b4` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b4` **slot** | observed accesses |
| `0x00b6` | 2 | write 2×1 | 1 | `int16_t` **slot** | `field_0x00b6` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |
| `0x00c0` | 8 | read 8×2; read 16×4; write 8×1 | 6 | `int64_t` **slot** | `field_0x00c0` **slot** | observed accesses |
| `0x00c8` | 8 | write 8×2; write 16×1 | 2 | `int64_t` **slot** | `field_0x00c8` **slot** | observed accesses |
| `0x00d8` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x00d8` **slot** | observed accesses |
| `0x00f0` | 4 | read 4×4 | 4 | `int32_t` **slot** | `field_0x00f0` **slot** | observed accesses |
| `0x00f8` | 1 | read 1×2; write 1×1 | 2 | `uint8_t` **slot** | `field_0x00f8` **slot** | observed accesses |
| `0x0100` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x0100` **slot** | observed accesses |
| `0x0108` | 8 | read 8×1; write 8×1; write 16×1 | 3 | `int64_t` **slot** | `field_0x0108` **slot** | observed accesses |
| `0x0110` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0110` **slot** | observed accesses |
| `0x0114` | 4 | read 4×1; write 4×1 | 2 | `int32_t` **slot** | `field_0x0114` **slot** | observed accesses |
| `0x0118` | 1 | read 1×1; write 1×2 | 3 | `uint8_t` **slot** | `field_0x0118` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](../../source-files/635-after-last-initializer.md) |
| 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 3 | function `edlg::SelectDialog::InitControlBindings()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 5 | function `edlg::SelectDialog::SetCurrentZoom(int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 7 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 10 | function `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 11 | function `edlg::SelectDialog::DrawItems(short, short) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 12 | function `edlg::SelectDialog::SelectItem(EHPOINT const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 13 | function `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 14 | function `edlg::SelectDialog::HiliteItem(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 15 | function `edlg::SelectDialog::CreateCmperListSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 16 | function `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 17 | function `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 18 | function `edlg::SelectDialog::IndexToCMPER(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 19 | function `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 20 | function `edlg::SelectDialog::SelectionChanged() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 21 | function `edlg::SelectDialog::UpdateCommonControls(int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 22 | function `edlg::SelectDialog::HandleMoveItem(bool)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 23 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 24 | function `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 25 | function `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 26 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 27 | function `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 28 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 29 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 30 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 31 | function `edlg::SelectDialog::HandleCommandMessage(int, int)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 32 | function `edlg::SelectDialog::HandleKeyDown(long, long)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 33 | function `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 34 | function `edlg::SelectDialog::GetDialogID() const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 35 | function `Attacher::IsRightPage(short, short) const` | [82](../../source-files/082-PartFormatting.cpp.md) |
| 36 | external `___cxa_pure_virtual` |  |
| 37 | function `edlg::SelectDialog::InitItemsSub()` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 38 | function `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 39 | external `___cxa_pure_virtual` |  |
| 40 | function `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 41 | function `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 42 | function `edlg::SelectDialog::GetGridSize(int&, int&) const` | [314](../../source-files/314-SelectDialog.cpp.md) |
| 43 | function `edlg::SelectDialog::CountObjects() const` | [314](../../source-files/314-SelectDialog.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `edlg::SelectDialog::HandleSelectOrCancel(bool)` | destructor | none | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::InitZoomSettings()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::PostHandleDelete(bool)` | destructor | none | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::PostHandleDuplicate()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::PostHandleMoveItem()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::SaveWindowPos()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::SetWindowPos()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10013ab50` | `edlg::SelectDialog::SetWindowZoom(int)` | destructor | none | `a1` **slots** | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1001758f0` | `edlg::SelectDialog::GetWindowZoom() const` | method | `unknown_return_t` **slot** | none | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `edlg::SelectDialog::HandleChar(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `edlg::SelectDialog::HandleCreateEdit(SelectionDialogItem&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x1001758f0` | `edlg::SelectDialog::HandleMessage(unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [82](../../source-files/082-PartFormatting.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce) | `juce-corroborated-definition; range-inference:82; folded/shared-origins` |
| `0x10024a434` | `edlg::SelectDialog::~SelectDialog()` | destructor | none | none | [129](../../source-files/129-SMRTROTS.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:129` |
| `0x1005737c4` | `edlg::SelectDialog::DoDialog()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574294` | `edlg::SelectDialog::SelectDialogBoxProc(EDLG, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057451c` | `edlg::SelectDialog::SelectDialog(EWND, int, SHAPE_TYPE, SelectionDialogItem const&, bool)` | constructor | none | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574684` | `edlg::SelectDialog::HandleScrollBar(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574798` | `edlg::SelectDialog::HandleKeyDown(long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057479c` | `edlg::SelectDialog::HandleKeyDirectionMessages(long)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574a78` | `edlg::SelectDialog::DoSingleSelect(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574b2c` | `edlg::SelectDialog::ScrollToIndex(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574c18` | `edlg::SelectDialog::SingleSelect(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100574c68` | `edlg::SelectDialog::HandleCommandMessage(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057512c` | `edlg::SelectDialog::HandleDuplicate()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005752dc` | `edlg::SelectDialog::InitItems()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057532c` | `edlg::SelectDialog::HandleDelete(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100575614` | `edlg::SelectDialog::CheckDependencies() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005756c0` | `edlg::SelectDialog::UpdateCmperListAfterCreate(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005756f4` | `edlg::SelectDialog::CreateCmperList()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100576ac4` | `edlg::SelectDialog::InitShSelDlg(EDLG, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005777f8` | `edlg::SelectDialog::InitControlBindings()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005779dc` | `edlg::SelectDialog::HandleDeleteSub(EWND, SelectionDialogItem const&, bool&, DeleteAction&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100577d64` | `edlg::SelectDialog::HandleDuplicateSub(SelectionDialogItem const&, SelectionDialogItem&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578214` | `edlg::SelectDialog::SHSELFrameProc(ECNTL, unsigned int, long, long)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005787d0` | `edlg::SelectDialog::GetSelectionMode() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578840` | `edlg::SelectDialog::HiliteItem(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578934` | `edlg::SelectDialog::SelectItem(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578964` | `edlg::SelectDialog::HitTestItem(EHPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578aac` | `edlg::SelectDialog::CmperExists(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578b48` | `edlg::SelectDialog::GetNumberItemsSelected(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100578bc8` | `edlg::SelectDialog::DrawItems(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x1005796f8` | `edlg::SelectDialog::InitItemsSub()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579a00` | `edlg::SelectDialog::GetInitialIndex(SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579dec` | `edlg::SelectDialog::CalcFontMultiplier() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x100579e10` | `edlg::SelectDialog::DrawGrid(int, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057a1a8` | `edlg::SelectDialog::DrawCellNumber(unsigned int, EHRECT const*, bool, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bde8` | `edlg::SelectDialog::CountObjects() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057bdf8` | `edlg::SelectDialog::DoSaveWindowPos(EHRECT&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057be54` | `edlg::SelectDialog::DoSetWindowPos(EHRECT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057befc` | `edlg::SelectDialog::IndexToCMPER(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c0e0` | `edlg::SelectDialog::CMPERToIndex(SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c214` | `edlg::SelectDialog::CreateCmperListSub()` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057c9c8` | `edlg::SelectDialog::AddCmperToList(SelectionDialogItem const&, SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057cc9c` | `edlg::SelectDialog::SelectionChanged() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d050` | `edlg::SelectDialog::SetCurrentZoom(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d0ec` | `edlg::SelectDialog::UpdateCommonControls(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057d42c` | `edlg::SelectDialog::GetGridSize(int&, int&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057dce4` | `edlg::SelectDialog::HandleMoveItem(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057df74` | `edlg::SelectDialog::HandleSwapItem(SelectionDialogItem const&, SelectionDialogItem const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e270` | `edlg::SelectDialog::SwapMetaTools(SelectionDialogItem const&, SelectionDialogItem const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e3c4` | `edlg::SelectDialog::DeleteMetaTool(SelectionDialogItem const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |
| `0x10057e508` | `edlg::SelectDialog::GetDialogID() const` | method | `unknown_return_t` **slot** | none | [314](../../source-files/314-SelectDialog.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:314` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x10286a354` | `edlg::SelectDialog::s_kDefaultDialogZoom` | ≤ 4 | `__TEXT,__const` |
| `0x102bc2284` | `edlg::SelectDialog::s_kDefaultDialogRect` | ≤ 16 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/edlg/SelectDialog.h`.

<!-- header: edlg/SelectDialog.h -->
```cpp
// Draft header for `edlg::SelectDialog`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace edlg {
#pragma pack(push, 1)
class SelectDialog {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t field_0x000c;  // +0xc, 1 bytes, observed accesses
    uint8_t unknown_0x000d[3];
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int64_t field_0x0020;  // +0x20, 8 bytes, observed accesses
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    int64_t field_0x0038;  // +0x38, 8 bytes, observed accesses
    int32_t field_0x0040;  // +0x40, 4 bytes, observed accesses
    uint8_t unknown_0x0044[28];
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    int32_t field_0x0078;  // +0x78, 4 bytes, observed accesses
    int32_t field_0x007c;  // +0x7c, 4 bytes, observed accesses
    uint8_t unknown_0x0080[8];
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int32_t field_0x0090;  // +0x90, 4 bytes, observed accesses
    int32_t field_0x0094;  // +0x94, 4 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int16_t field_0x00a0;  // +0xa0, 2 bytes, observed accesses
    int16_t field_0x00a2;  // +0xa2, 2 bytes, observed accesses
    int64_t field_0x00a4;  // +0xa4, 8 bytes, observed accesses
    int64_t field_0x00ac;  // +0xac, 8 bytes, observed accesses
    int16_t field_0x00b4;  // +0xb4, 2 bytes, observed accesses
    int16_t field_0x00b6;  // +0xb6, 2 bytes, observed accesses
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    int64_t field_0x00c0;  // +0xc0, 8 bytes, observed accesses
    int64_t field_0x00c8;  // +0xc8, 8 bytes, observed accesses
    uint8_t unknown_0x00d0[8];
    uint8_t field_0x00d8;  // +0xd8, 1 bytes, observed accesses
    uint8_t unknown_0x00d9[23];
    int32_t field_0x00f0;  // +0xf0, 4 bytes, observed accesses
    uint8_t unknown_0x00f4[4];
    uint8_t field_0x00f8;  // +0xf8, 1 bytes, observed accesses
    uint8_t unknown_0x00f9[7];
    int64_t field_0x0100;  // +0x100, 8 bytes, observed accesses
    int64_t field_0x0108;  // +0x108, 8 bytes, observed accesses
    int32_t field_0x0110;  // +0x110, 4 bytes, observed accesses
    int32_t field_0x0114;  // +0x114, 4 bytes, observed accesses
    uint8_t field_0x0118;  // +0x118, 1 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~SelectDialog();  // slot 0
    virtual unknown_return_t HandleSelectOrCancel(bool a1);  // slot 2
    virtual unknown_return_t InitControlBindings();  // slot 3
    virtual unknown_return_t InitZoomSettings();  // slot 4
    virtual unknown_return_t SetCurrentZoom(int a1);  // slot 5
    virtual unknown_return_t PostHandleDelete(bool a1);  // slot 6
    virtual unknown_return_t GetWindowZoom() const;  // slot 7
    virtual unknown_return_t PostHandleDuplicate();  // slot 8
    virtual unknown_return_t PostHandleMoveItem();  // slot 9
    virtual unknown_return_t InitShSelDlg(EDLG a1, bool a2);  // slot 10
    virtual unknown_return_t DrawItems(short a1, short a2) const;  // slot 11
    virtual unknown_return_t SelectItem(EHPOINT const& a1);  // slot 12
    virtual unknown_return_t CmperExists(SelectionDialogItem const& a1);  // slot 13
    virtual unknown_return_t HiliteItem(int a1) const;  // slot 14
    virtual unknown_return_t CreateCmperListSub();  // slot 15
    virtual unknown_return_t UpdateCmperListAfterCreate(SelectionDialogItem const& a1);  // slot 16
    virtual unknown_return_t AddCmperToList(SelectionDialogItem const& a1, SelectionDialogItem const& a2);  // slot 17
    virtual unknown_return_t IndexToCMPER(int a1) const;  // slot 18
    virtual unknown_return_t CMPERToIndex(SelectionDialogItem const& a1) const;  // slot 19
    virtual unknown_return_t SelectionChanged() const;  // slot 20
    virtual unknown_return_t UpdateCommonControls(int a1) const;  // slot 21
    virtual unknown_return_t HandleMoveItem(bool a1);  // slot 22
    virtual unknown_return_t SaveWindowPos();  // slot 23
    virtual unknown_return_t HandleSwapItem(SelectionDialogItem const& a1, SelectionDialogItem const& a2);  // slot 24
    virtual unknown_return_t HandleDeleteSub(EWND a1, SelectionDialogItem const& a2, bool& a3, DeleteAction& a4);  // slot 25
    virtual unknown_return_t SetWindowPos();  // slot 26
    virtual unknown_return_t HandleDuplicateSub(SelectionDialogItem const& a1, SelectionDialogItem& a2);  // slot 27
    virtual unknown_return_t SetWindowZoom(int a1);  // slot 28
    virtual unknown_return_t HandleChar(int a1);  // slot 29
    virtual unknown_return_t HandleCreateEdit(SelectionDialogItem& a1, bool a2);  // slot 30
    virtual unknown_return_t HandleCommandMessage(int a1, int a2);  // slot 31
    virtual unknown_return_t HandleKeyDown(long a1, long a2);  // slot 32
    virtual unknown_return_t GetNumberItemsSelected(bool a1) const;  // slot 33
    virtual unknown_return_t GetDialogID() const;  // slot 34
    virtual unknown_return_t HandleMessage(unsigned int a1, long a2, long a3);  // slot 35
    virtual unknown_return_t pure_slot_36() = 0;  // slot 36: pure virtual, name not recorded
    virtual unknown_return_t InitItemsSub();  // slot 37
    virtual unknown_return_t GetInitialIndex(SelectionDialogItem const& a1);  // slot 38
    virtual unknown_return_t pure_slot_39() = 0;  // slot 39: pure virtual, name not recorded
    virtual unknown_return_t SwapMetaTools(SelectionDialogItem const& a1, SelectionDialogItem const& a2) const;  // slot 40
    virtual unknown_return_t DeleteMetaTool(SelectionDialogItem const& a1, int a2) const;  // slot 41
    virtual unknown_return_t GetGridSize(int& a1, int& a2) const;  // slot 42
    virtual unknown_return_t CountObjects() const;  // slot 43
    // Constructors and destructor.
    SelectDialog(EWND a1, int a2, SHAPE_TYPE a3, SelectionDialogItem const& a4, bool a5);
    // Methods.
    unknown_return_t CalcFontMultiplier() const;
    unknown_return_t CheckDependencies() const;
    unknown_return_t CreateCmperList();
    unknown_return_t DoDialog();
    unknown_return_t DoSaveWindowPos(EHRECT& a1);
    unknown_return_t DoSetWindowPos(EHRECT const& a1);
    unknown_return_t DoSingleSelect(int a1);
    unknown_return_t DrawCellNumber(unsigned int a1, EHRECT const* a2, bool a3, bool a4) const;
    unknown_return_t DrawGrid(int a1, int a2) const;
    unknown_return_t GetSelectionMode() const;
    unknown_return_t HandleDelete(EWND a1);
    unknown_return_t HandleDuplicate();
    unknown_return_t HandleKeyDirectionMessages(long a1);
    unknown_return_t HandleScrollBar(short a1, short a2) const;
    unknown_return_t HitTestItem(EHPOINT const& a1);
    unknown_return_t InitItems();
    unknown_return_t SHSELFrameProc(ECNTL a1, unsigned int a2, long a3, long a4);
    unknown_return_t ScrollToIndex(int a1) const;
    unknown_return_t SelectDialogBoxProc(EDLG a1, unsigned int a2, long a3, long a4);
    unknown_return_t SingleSelect(int a1);
    // Static members.
    static int32_t s_kDefaultDialogZoom;  // 4 bytes at most, at `0x10286a354`
    static uint8_t s_kDefaultDialogRect[16];  // 16 bytes at most, at `0x102bc2284`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x000c) == 0xc, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0040) == 0x40, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0070) == 0x70, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x007c) == 0x7c, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0094) == 0x94, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00a2) == 0xa2, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00a4) == 0xa4, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00ac) == 0xac, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00b4) == 0xb4, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00b6) == 0xb6, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00b8) == 0xb8, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00c0) == 0xc0, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00c8) == 0xc8, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00d8) == 0xd8, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00f0) == 0xf0, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x00f8) == 0xf8, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0100) == 0x100, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0108) == 0x108, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0110) == 0x110, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0114) == 0x114, "");
static_assert(__builtin_offsetof(edlg::SelectDialog, field_0x0118) == 0x118, "");
#pragma clang diagnostic pop
```
