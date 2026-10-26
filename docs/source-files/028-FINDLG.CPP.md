# FINDLG.CPP

[Index](../SOURCE-FILES.md) · range 28 of 635 · previous: [MusView.mm](027-MusView.mm.md) · next: [HANDGRABBERTOOLHANDLER.CPP](029-HANDGRABBERTOOLHANDLER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10007dac0` |
| End (exclusive) | `0x100087074` |
| Bytes | 38,324 |
| Functions | 148 (148 names) |
| Static initializer | `__GLOBAL__sub_I_FINDLG.CPP` at `0x100086de4`, 656 bytes |
| Types | static initializer 1, constructor 3, destructor 19, method 20, namespace function 34, C++ function 9, C function 3, Objective-C method 28, template instantiation 4, library 27 |
| Linkage | hidden 107, file-local 41 |
| Main owners | `edlg` 34, `FCSelectRegionDlgController` 21, (unqualified) 13, `edlg::FINDLGSTUFF` 9, `FCMeasNumBar` 7 |
| Cold parts at the end of the code | 4 (264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10007dac0` | 52 | Objective-C method | file-local | `-[FCSelectRegionDlgController initWithWindow:]` |
| `0x10007daf4` | 52 | Objective-C method | file-local | `-[FCSelectRegionDlgController initWithWindowNibName:]` |
| `0x10007db28` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController setSelectionData:]` |
| `0x10007db38` | 452 | Objective-C method | file-local | `-[FCSelectRegionDlgController windowDidLoad]` |
| `0x10007dcfc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x10007dd98` | 244 | Objective-C method | file-local | `-[FCSelectRegionDlgController dealloc]` |
| `0x10007de8c` | 1,260 | Objective-C method | file-local | `-[FCSelectRegionDlgController initialize]` |
| `0x10007e378` | 468 | Objective-C method | file-local | `-[FCSelectRegionDlgController putStaffNames:itemList:trackType:slot:]` |
| `0x10007e54c` | 64 | Objective-C method | file-local | `-[FCSelectRegionDlgController getStaffNumber:itemList:]` |
| `0x10007e58c` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController onCancel:]` |
| `0x10007e59c` | 940 | Objective-C method | file-local | `-[FCSelectRegionDlgController onOK:]` |
| `0x10007e948` | 168 | Objective-C method | file-local | `-[FCSelectRegionDlgController onStaffPopupValueChanged:]` |
| `0x10007e9f0` | 568 | Objective-C method | file-local | `-[FCSelectRegionDlgController onEDUCheckValueChanged:]` |
| `0x10007ec28` | 620 | Objective-C method | file-local | `-[FCSelectRegionDlgController onEDUUnitValueChanged:]` |
| `0x10007ee94` | 12 | Objective-C method | file-local | `-[FCSelectRegionDlgController onHelp:]` |
| `0x10007eea0` | 508 | Objective-C method | file-local | `-[FCSelectRegionDlgController controlTextDidChange:]` |
| `0x10007f09c` | 220 | Objective-C method | file-local | `-[FCSelectRegionDlgController controlTextDidEndEditing:]` |
| `0x10007f178` | 92 | Objective-C method | file-local | `-[FCSelectRegionDlgController control:didFailToFormatString:errorDescription:]` |
| `0x10007f1d4` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController lastValidStartEDU]` |
| `0x10007f1e4` | 12 | Objective-C method | file-local | `-[FCSelectRegionDlgController setLastValidStartEDU:]` |
| `0x10007f1f0` | 16 | Objective-C method | file-local | `-[FCSelectRegionDlgController lastValidEndEDU]` |
| `0x10007f200` | 12 | Objective-C method | file-local | `-[FCSelectRegionDlgController setLastValidEndEDU:]` |
| `0x10007f20c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x10007f21c` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x10007f234` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x10007f240` | 148 | Objective-C method | file-local | `-[FCMeasNumBar awakeFromNib]` |
| `0x10007f2d4` | 116 | Objective-C method | file-local | `-[FCMeasNumBar dealloc]` |
| `0x10007f348` | 2,032 | Objective-C method | file-local | `-[FCMeasNumBar drawRect:]` |
| `0x10007fb38` | 88 | Objective-C method | file-local | `-[FCMeasNumBar scrollWheel:]` |
| `0x10007fb90` | 80 | Objective-C method | file-local | `-[FCMeasNumBar scroll:]` |
| `0x10007fbe0` | 16 | Objective-C method | file-local | `-[FCMeasNumBar synchronizedViewContentBoundsDidChange:]` |
| `0x10007fbf0` | 16 | Objective-C method | file-local | `-[FCMeasNumBar syncMeasNumBarWithDoc]` |
| `0x10007fc00` | 268 | constructor | hidden | `FCPSFontStream::FCPSFontStream(__CFString const*)` |
| `0x10007fd0c` | 4 | constructor | hidden | `FCPSFontStream::FCPSFontStream(__CFString const*)` |
| `0x10007fd10` | 84 | destructor | hidden | `FCPSFontStream::~FCPSFontStream()` |
| `0x10007fd64` | 4 | destructor | hidden | `FCPSFontStream::~FCPSFontStream()` |
| `0x10007fd68` | 128 | method | hidden | `FCPSFontStream::GetGlyphIndices(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&, std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>&) const` |
| `0x10007fde8` | 140 | library | hidden | `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::vector(std::__1::vector<unsigned char, std::__1::allocator<unsigned char>> const&)` |
| `0x10007fe74` | 64 | library | hidden | `std::__1::vector<unsigned char, std::__1::allocator<unsigned char>>::__vallocate(unsigned long)` |
| `0x10007feb4` | 84 | library | hidden | `std::__1::__tree<unsigned short, std::__1::less<unsigned short>, std::__1::allocator<unsigned short>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x10007ff08` | 144 | library | hidden | `std::__1::vector<unsigned short, std::__1::allocator<unsigned short>>::vector(std::__1::vector<unsigned short, std::__1::allocator<unsigned short>> const&)` |
| `0x10007ff98` | 268 | C++ function | hidden | `IsEDLG(NSWindow*, EDLG*)` |
| `0x1000800a4` | 44 | C++ function | hidden | `MakeEDLG(EWND)` |
| `0x1000800d0` | 4 | library | hidden | `std::__1::stack<EDLG, std::__1::deque<EDLG, std::__1::allocator<EDLG>>>::~stack()` |
| `0x1000800d4` | 52 | destructor | hidden | `NibNameMap::~NibNameMap()` |
| `0x100080108` | 96 | method | hidden | `edlg::FINDLGSTUFF::GetEDLGItemPtr(short)` |
| `0x100080168` | 16 | namespace function | hidden | `edlg::AddToModalDialogStack(EDLG)` |
| `0x100080178` | 12 | namespace function | hidden | `edlg::RemoveFromModalDialogStack(EDLG)` |
| `0x100080184` | 516 | namespace function | hidden | `edlg::HandleAutoDismiss(EDLG, unsigned int)` |
| `0x100080388` | 216 | namespace function | hidden | `edlg::FindFinDlgStuff(EWND)` |
| `0x100080460` | 160 | namespace function | hidden | `edlg::FindFinDlgStuff(EDLG)` |
| `0x100080500` | 48 | namespace function | hidden | `edlg::FinaleModalDialogBool(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, __CFBundle*)` |
| `0x100080530` | 80 | namespace function | hidden | `edlg::FinaleModalDialogInt(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, __CFBundle*)` |
| `0x100080580` | 1,592 | namespace function | hidden | `edlg::FinaleModelessDialog(EWND, short, long (*)(EDLG, unsigned int, long, long, void*), void*, int, short, bool, int*, __CFBundle*)` |
| `0x100080bb8` | 60 | namespace function | hidden | `edlg::FinaleEndDialogBool(EDLG, bool)` |
| `0x100080bf4` | 328 | namespace function | hidden | `edlg::FinaleEndDialogInt(EDLG, int)` |
| `0x100080d3c` | 356 | namespace function | file-local | `edlg::DisposeFinaleModelessDialog(edlg::FINDLGSTUFF*, bool)` |
| `0x100080ea0` | 84 | namespace function | hidden | `edlg::IsDialogExiting(EDLG)` |
| `0x100080ef4` | 8 | namespace function | hidden | `edlg::SetEDLGTimer(ECNTL, short, unsigned int)` |
| `0x100080efc` | 92 | namespace function | hidden | `edlg::SetEDLGTimer(EWND, short, unsigned int)` |
| `0x100080f58` | 24 | namespace function | hidden | `edlg::SetEDLGTimer(EDLG, short, unsigned int)` |
| `0x100080f70` | 8 | namespace function | hidden | `edlg::KillEDLGTimer(ECNTL, short)` |
| `0x100080f78` | 8 | namespace function | hidden | `edlg::KillEDLGTimer(EWND, short)` |
| `0x100080f80` | 20 | namespace function | hidden | `edlg::KillEDLGTimer(EDLG, short)` |
| `0x100080f94` | 40 | C++ function | hidden | `PostWndMessage(EWND, unsigned int, long, long)` |
| `0x100080fbc` | 88 | C++ function | hidden | `SendWndMessage(EWND, unsigned int, long, long)` |
| `0x100081014` | 60 | C++ function | hidden | `PostDlgMessage(EDLG, unsigned int, long, long)` |
| `0x100081050` | 124 | C++ function | hidden | `SendDlgMessage(EDLG, unsigned int, long, long)` |
| `0x1000810cc` | 92 | namespace function | hidden | `edlg::IsFinaleMovableModalDialog(EWND)` |
| `0x100081128` | 468 | C++ function | hidden | `CallDlgProc(edlg::FINDLGSTUFF*, unsigned int, long, long)` |
| `0x1000812fc` | 120 | namespace function | hidden | `edlg::SendFocusMessage(unsigned int, long, long)` |
| `0x100081374` | 48 | namespace function | hidden | `edlg::IsFinaleDialog(EWND)` |
| `0x1000813a4` | 1,060 | namespace function | hidden | `edlg::CheckEncoding(EDLG)` |
| `0x1000817c8` | 1,980 | namespace function | file-local | `edlg::DefDlgProc(EDLG, unsigned int, long, long)` |
| `0x100081f84` | 236 | namespace function | file-local | `edlg::GenericCallBack(EDLG, unsigned int, long, long, void*)` |
| `0x100082070` | 168 | method | hidden | `NibNameMap::GetNibNameFromID(short)` |
| `0x100082118` | 144 | namespace function | file-local | `edlg::RemoveFromDlgStuffChain(edlg::FINDLGSTUFF*)` |
| `0x1000821a8` | 400 | C++ function | hidden | `ProcessDlgSelect(EDLG, short)` |
| `0x100082338` | 68 | namespace function | hidden | `edlg::GetDialogData(EDLG)` |
| `0x10008237c` | 116 | namespace function | hidden | `edlg::EndFinaleModelessDialog(EDLG)` |
| `0x1000823f0` | 80 | C++ function | hidden | `SetEDLGFocusItem(EDLG, short)` |
| `0x100082440` | 180 | method | hidden | `edlg::FINDLGSTUFF::AppendEDLGItemList(short)` |
| `0x1000824f4` | 600 | method | hidden | `edlg::FINDLGSTUFF::InitEDLGItem(short)` |
| `0x10008274c` | 68 | method | hidden | `edlg::FINDLGSTUFF::ShortenEDLGItemList(short)` |
| `0x100082790` | 172 | template instantiation | hidden | `PTRLIST<edlg::EDLGItem>::DeleteItems(int, int)` |
| `0x10008283c` | 368 | method | hidden | `edlg::FINDLGSTUFF::SetRadioButton(short)` |
| `0x1000829ac` | 312 | method | hidden | `edlg::FINDLGSTUFF::WhichRadioIsChecked(unsigned short)` |
| `0x100082ae4` | 200 | method | hidden | `edlg::FINDLGSTUFF::GetHelpItemID()` |
| `0x100082bac` | 212 | method | hidden | `edlg::FINDLGSTUFF::GetAutoGeneratedRadioGroupNum()` |
| `0x100082c80` | 124 | namespace function | hidden | `edlg::SetEDLGItemTextLimit(EDLG, short, short)` |
| `0x100082cfc` | 124 | namespace function | hidden | `edlg::SetEDLGItemRadioGroupNum(EDLG, short, unsigned short)` |
| `0x100082d78` | 120 | namespace function | hidden | `edlg::GetEDLGItemRadioGroupNum(EDLG, short)` |
| `0x100082df0` | 160 | namespace function | hidden | `edlg::SetEDLGItemAutoCheck(EDLG, short, bool)` |
| `0x100082e90` | 140 | namespace function | hidden | `edlg::GetDlgItemWantsFocus(EDLG, short)` |
| `0x100082f1c` | 500 | namespace function | hidden | `edlg::FindFocusableItemNext(EDLG, short)` |
| `0x100083110` | 124 | method | hidden | `edlg::EDLGItem::GetWantsFocus(EDLG)` |
| `0x10008318c` | 40 | method | hidden | `edlg::DlgCBItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` |
| `0x1000831b4` | 76 | method | hidden | `edlg::DlgRadioItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` |
| `0x100083200` | 4 | destructor | hidden | `edlg::EDLGItem::~EDLGItem()` |
| `0x100083204` | 4 | destructor | hidden | `edlg::EDLGItem::~EDLGItem()` |
| `0x100083208` | 8 | method | hidden | `edlg::EDLGItem::ProcessEDLGItemHit(edlg::FINDLGSTUFF&, short)` |
| `0x100083210` | 8 | method | hidden | `edlg::EDLGItem::EDLGItemProc(EDLG, unsigned int, long, long)` |
| `0x100083218` | 56 | method | hidden | `edlg::EDLGItem::Clone() const` |
| `0x100083250` | 4 | destructor | hidden | `edlg::DlgRadioItem::~DlgRadioItem()` |
| `0x100083254` | 4 | destructor | hidden | `edlg::DlgRadioItem::~DlgRadioItem()` |
| `0x100083258` | 64 | method | hidden | `edlg::DlgRadioItem::Clone() const` |
| `0x100083298` | 72 | library | hidden | `std::__1::__deque_base<EDLG, std::__1::allocator<EDLG>>::~__deque_base()` |
| `0x1000832e0` | 256 | library | hidden | `std::__1::__deque_base<EDLG, std::__1::allocator<EDLG>>::clear()` |
| `0x1000833e0` | 76 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>>::~__split_buffer()` |
| `0x10008342c` | 9,332 | constructor | hidden | `NibNameMap::NibNameMap()` |
| `0x1000858a0` | 132 | method | hidden | `NibNameMap::AddNibNameToMap(short, char const*)` |
| `0x100085924` | 52 | destructor | hidden | `NibNameMap::~NibNameMap()` |
| `0x100085958` | 216 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<short const, FinUString>, std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::__emplace_unique_key_args<short, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x100085a30` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>>>> std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<short const&>&&, std::__1::tuple<>&&)` |
| `0x100085a9c` | 84 | library | hidden | `std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::__insert_node_at(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*, std::__1::__tree_node_base<void*>*&, std::__1::__tree_node_base<void*>*)` |
| `0x100085af0` | 68 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>>>>::~unique_ptr()` |
| `0x100085b34` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100085b7c` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100085ba8` | 72 | library | hidden | `std::__1::__tree<std::__1::__value_type<short const, FinUString>, std::__1::__map_value_compare<short const, std::__1::__value_type<short const, FinUString>, std::__1::less<short const>, true>, std::__1::allocator<std::__1::__value_type<short const, FinUString>>>::destroy(std::__1::__tree_node<std::__1::__value_type<short const, FinUString>, void*>*)` |
| `0x100085bf0` | 4 | destructor | hidden | `PTRLIST<edlg::EDLGItem>::~PTRLIST()` |
| `0x100085bf4` | 20 | destructor | hidden | `PTRLIST<edlg::EDLGItem>::~PTRLIST()` |
| `0x100085c08` | 132 | template instantiation | hidden | `PTRLIST<edlg::EDLGItem>::SetSize(int)` |
| `0x100085c8c` | 60 | destructor | hidden | `FinVector<edlg::EDLGItem*>::~FinVector()` |
| `0x100085cc8` | 60 | destructor | hidden | `FinVector<edlg::EDLGItem*>::~FinVector()` |
| `0x100085d04` | 12 | template instantiation | hidden | `FinVector<edlg::EDLGItem*>::SetSize(int)` |
| `0x100085d10` | 60 | destructor | hidden | `FinVector<edlg::EDLGItem*>::~FinVector()` |
| `0x100085d4c` | 44 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::resize(unsigned long)` |
| `0x100085d78` | 272 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::__append(unsigned long)` |
| `0x100085e88` | 100 | destructor | hidden | `PTRLIST<edlg::EDLGItem>::~PTRLIST()` |
| `0x100085eec` | 76 | destructor | hidden | `edlg::FINDLGSTUFF::~FINDLGSTUFF()` |
| `0x100085f38` | 88 | namespace function | file-local | `edlg::GetDialogCallbackItem(short, edlg::FINDLGSTUFF&)` |
| `0x100085f90` | 4 | destructor | hidden | `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` |
| `0x100085f94` | 4 | destructor | hidden | `edlg::DlgCheckBoxDialogItem::~DlgCheckBoxDialogItem()` |
| `0x100085f98` | 64 | method | hidden | `edlg::DlgCheckBoxDialogItem::Clone() const` |
| `0x100085fd8` | 4 | destructor | hidden | `edlg::DlgEditTextDialogItem::~DlgEditTextDialogItem()` |
| `0x100085fdc` | 4 | destructor | hidden | `edlg::DlgEditTextDialogItem::~DlgEditTextDialogItem()` |
| `0x100085fe0` | 72 | method | hidden | `edlg::DlgEditTextDialogItem::Clone() const` |
| `0x100086028` | 184 | library | hidden | `std::__1::deque<EDLG, std::__1::allocator<EDLG>>::push_back(EDLG const&)` |
| `0x1000860e0` | 808 | library | hidden | `std::__1::deque<EDLG, std::__1::allocator<EDLG>>::__add_back_capacity()` |
| `0x100086408` | 292 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>>::push_back(EDLG*&&)` |
| `0x10008652c` | 296 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>>::push_front(EDLG*&&)` |
| `0x100086654` | 292 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>&>::push_back(EDLG*&&)` |
| `0x100086778` | 296 | library | hidden | `std::__1::__split_buffer<EDLG*, std::__1::allocator<EDLG*>&>::push_front(EDLG* const&)` |
| `0x1000868a0` | 104 | library | hidden | `std::__1::deque<EDLG, std::__1::allocator<EDLG>>::pop_back()` |
| `0x100086908` | 476 | template instantiation | hidden | `FinVector<edlg::EDLGItem*>::InsertItem(int, edlg::EDLGItem* const&)` |
| `0x100086ae4` | 588 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::insert(std::__1::__wrap_iter<edlg::EDLGItem* const*>, edlg::EDLGItem* const&)` |
| `0x100086d30` | 180 | library | hidden | `std::__1::vector<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>>::__swap_out_circular_buffer(std::__1::__split_buffer<edlg::EDLGItem*, std::__1::allocator<edlg::EDLGItem*>&>&, edlg::EDLGItem**)` |
| `0x100086de4` | 656 | static initializer | file-local | `__GLOBAL__sub_I_FINDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b07454` | 80 | cold clone | file-local | `-[FCSelectRegionDlgController windowDidLoad].cold.1`<br>part of `0x10007db38` |
| `0x100b074a4` | 52 | cold clone | file-local | `-[FCSelectRegionDlgController windowDidLoad].cold.2`<br>part of `0x10007db38` |
| `0x100b074d8` | 80 | cold clone | file-local | `-[FCSelectRegionDlgController onOK:].cold.1`<br>part of `0x10007e59c` |
| `0x100b07528` | 52 | cold clone | file-local | `-[FCSelectRegionDlgController onOK:].cold.2`<br>part of `0x10007e59c` |
