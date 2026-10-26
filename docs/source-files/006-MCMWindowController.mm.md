# MCMWindowController.mm

[Index](../SOURCE-FILES.md) · range 6 of 635 · previous: [HPEN.CPP](005-HPEN.CPP.md) · next: [DOPROGRAMOPTIONS.CPP](007-DOPROGRAMOPTIONS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100014fd4` |
| End (exclusive) | `0x10001960c` |
| Bytes | 17,976 |
| Functions | 147 (147 names) |
| Static initializer | `__GLOBAL__sub_I_MCMWindowController.mm` at `0x1000193e4`, 552 bytes |
| Types | static initializer 1, constructor 2, destructor 7, C++ function 1, Objective-C method 102, template instantiation 3, library 31 |
| Linkage | hidden 42, file-local 105 |
| Main owners | `MCMWindowController` 30, `FCSelectPartsDlgController` 17, `FCPartSelectionControls` 11, `MCMSliderView` 10, `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Data placed here | 44 objects: file-local static 36, typeinfo 3, typeinfo name 2, vtable 3 |
| Data bytes | 223 exact, plus at most 464 more |
| Exception tables | 15 (356 bytes) |
| Objective-C metadata | `MCMWindowController` 20, `FCSelectPartsDlgController` 9, `MCMSliderView` 7, `MCMMeterView` 6, `FCPartSelectionControls` 5, `MCMButton` 5, `MCMDialView` 5, `MCMPopUpButton` 5, `NSViewResponsiveScrollingOn` 4, `NSViewResponsiveScrollingOff` 4 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100014fd4` | 292 | Objective-C method | file-local | `-[FCPartSelectionControls init]` |
| `0x1000150f8` | 336 | Objective-C method | file-local | `-[FCPartSelectionControls savePartMenuSettings:]` |
| `0x100015248` | 224 | Objective-C method | file-local | `-[FCPartSelectionControls recalcAll]` |
| `0x100015328` | 52 | Objective-C method | file-local | `-[FCPartSelectionControls closePSCDialog:]` |
| `0x10001535c` | 180 | Objective-C method | file-local | `-[FCPartSelectionControls shouldOperateOnPart:]` |
| `0x100015410` | 304 | Objective-C method | file-local | `-[FCPartSelectionControls getSettingForCurrentDoc]` |
| `0x100015540` | 240 | Objective-C method | file-local | `-[FCPartSelectionControls getApplyToType]` |
| `0x100015630` | 12 | Objective-C method | file-local | `-[FCPartSelectionControls partSettingList]` |
| `0x10001563c` | 24 | Objective-C method | file-local | `-[FCPartSelectionControls setPartSettingList:]` |
| `0x100015654` | 24 | Objective-C method | file-local | `-[FCPartSelectionControls .cxx_destruct]` |
| `0x10001566c` | 12 | Objective-C method | file-local | `-[FCPartSelectionControls .cxx_construct]` |
| `0x100015678` | 72 | Objective-C method | file-local | `-[FCSelectPartsDlgController initWithWindow:]` |
| `0x1000156c0` | 52 | Objective-C method | file-local | `-[FCSelectPartsDlgController initWithWindowNibName:]` |
| `0x1000156f4` | 148 | Objective-C method | file-local | `-[FCSelectPartsDlgController windowDidLoad]` |
| `0x100015788` | 168 | Objective-C method | file-local | `-[FCSelectPartsDlgController dealloc]` |
| `0x100015830` | 1,264 | Objective-C method | file-local | `-[FCSelectPartsDlgController populatePartsData]` |
| `0x100015d20` | 48 | destructor | hidden | `FinVector<FCPartSpec>::~FinVector()` |
| `0x100015d50` | 324 | Objective-C method | file-local | `-[FCSelectPartsDlgController checkAllClicked:]` |
| `0x100015e94` | 16 | Objective-C method | file-local | `-[FCSelectPartsDlgController onCancel:]` |
| `0x100015ea4` | 692 | Objective-C method | file-local | `-[FCSelectPartsDlgController savePartsList]` |
| `0x100016158` | 56 | Objective-C method | file-local | `-[FCSelectPartsDlgController onOK:]` |
| `0x100016190` | 80 | Objective-C method | file-local | `-[FCSelectPartsDlgController numberOfRowsInTableView:]` |
| `0x1000161e0` | 152 | Objective-C method | file-local | `-[FCSelectPartsDlgController tableView:setObjectValue:forTableColumn:row:]` |
| `0x100016278` | 220 | Objective-C method | file-local | `-[FCSelectPartsDlgController tableView:objectValueForTableColumn:row:]` |
| `0x100016354` | 8 | Objective-C method | file-local | `-[FCSelectPartsDlgController tableView:heightOfRow:]` |
| `0x10001635c` | 16 | Objective-C method | file-local | `-[FCSelectPartsDlgController partsListArray]` |
| `0x10001636c` | 12 | Objective-C method | file-local | `-[FCSelectPartsDlgController setPartsListArray:]` |
| `0x100016378` | 16 | Objective-C method | file-local | `-[FCSelectPartsDlgController includeScorePart]` |
| `0x100016388` | 16 | Objective-C method | file-local | `-[FCSelectPartsDlgController setIncludeScorePart:]` |
| `0x100016398` | 48 | destructor | hidden | `FinVector<FCPartNode>::~FinVector()` |
| `0x1000163c8` | 48 | destructor | hidden | `FinVector<FCPartNode>::~FinVector()` |
| `0x1000163f8` | 12 | template instantiation | hidden | `FinVector<FCPartNode>::SetSize(int)` |
| `0x100016404` | 88 | library | hidden | `std::__1::__vector_base<FCPartNode, std::__1::allocator<FCPartNode>>::~__vector_base()` |
| `0x10001645c` | 80 | destructor | hidden | `FCPartNode::~FCPartNode()` |
| `0x1000164ac` | 48 | destructor | hidden | `FinVector<FCPartNodeGroup>::~FinVector()` |
| `0x1000164dc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100016524` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100016550` | 48 | destructor | hidden | `FinVector<FCPartNodeGroup>::~FinVector()` |
| `0x100016580` | 12 | template instantiation | hidden | `FinVector<FCPartNodeGroup>::SetSize(int)` |
| `0x10001658c` | 88 | library | hidden | `std::__1::__vector_base<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::~__vector_base()` |
| `0x1000165e4` | 124 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::resize(unsigned long)` |
| `0x100016660` | 316 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__append(unsigned long)` |
| `0x10001679c` | 108 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__construct_at_end(unsigned long)` |
| `0x100016808` | 212 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>&>&)` |
| `0x1000168dc` | 120 | library | hidden | `std::__1::__split_buffer<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCPartNodeGroup>&)` |
| `0x100016954` | 76 | library | hidden | `std::__1::__split_buffer<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>&>::~__split_buffer()` |
| `0x1000169a0` | 132 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::resize(unsigned long)` |
| `0x100016a24` | 384 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::__append(unsigned long)` |
| `0x100016ba4` | 144 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCPartNode, std::__1::allocator<FCPartNode>&>&)` |
| `0x100016c34` | 124 | library | hidden | `std::__1::__split_buffer<FCPartNode, std::__1::allocator<FCPartNode>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCPartNode>&)` |
| `0x100016cb0` | 120 | constructor | hidden | `FCPartNode::FCPartNode(FCPartNode const&)` |
| `0x100016d28` | 128 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::vector(std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>> const&)` |
| `0x100016da8` | 84 | library | hidden | `std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__vallocate(unsigned long)` |
| `0x100016dfc` | 164 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartNodeGroup*>::value, void>::type std::__1::vector<FCPartNodeGroup, std::__1::allocator<FCPartNodeGroup>>::__construct_at_end<FCPartNodeGroup*>(FCPartNodeGroup*, FCPartNodeGroup*, unsigned long)` |
| `0x100016ea0` | 144 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::vector(std::__1::vector<short, std::__1::allocator<short>> const&)` |
| `0x100016f30` | 64 | library | hidden | `std::__1::vector<short, std::__1::allocator<short>>::__vallocate(unsigned long)` |
| `0x100016f70` | 76 | library | hidden | `std::__1::__split_buffer<FCPartNode, std::__1::allocator<FCPartNode>&>::~__split_buffer()` |
| `0x100016fbc` | 144 | library | hidden | `std::__1::vector<PartMenuSetting, std::__1::allocator<PartMenuSetting>>::vector(std::__1::vector<PartMenuSetting, std::__1::allocator<PartMenuSetting>> const&)` |
| `0x10001704c` | 68 | library | hidden | `std::__1::vector<PartMenuSetting, std::__1::allocator<PartMenuSetting>>::__vallocate(unsigned long)` |
| `0x100017090` | 316 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<PartMenuSetting*>::value && is_constructible<PartMenuSetting, std::__1::iterator_traits<PartMenuSetting*>::reference>::value, void>::type std::__1::vector<PartMenuSetting, std::__1::allocator<PartMenuSetting>>::assign<PartMenuSetting*>(PartMenuSetting*, PartMenuSetting*)` |
| `0x1000171cc` | 48 | destructor | hidden | `FinVector<FCPartSpec>::~FinVector()` |
| `0x1000171fc` | 12 | template instantiation | hidden | `FinVector<FCPartSpec>::SetSize(int)` |
| `0x100017208` | 160 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::resize(unsigned long)` |
| `0x1000172a8` | 408 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__append(unsigned long)` |
| `0x100017440` | 144 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCPartSpec, std::__1::allocator<FCPartSpec>&>&)` |
| `0x1000174d0` | 124 | library | hidden | `std::__1::__split_buffer<FCPartSpec, std::__1::allocator<FCPartSpec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCPartSpec>&)` |
| `0x10001754c` | 100 | constructor | hidden | `FCPartSpec::FCPartSpec(FCPartSpec const&)` |
| `0x1000175b0` | 176 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::vector(std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>> const&)` |
| `0x100017660` | 84 | library | hidden | `std::__1::vector<FCPartNode, std::__1::allocator<FCPartNode>>::__vallocate(unsigned long)` |
| `0x1000176b4` | 104 | library | hidden | `std::__1::__split_buffer<FCPartSpec, std::__1::allocator<FCPartSpec>&>::~__split_buffer()` |
| `0x10001771c` | 116 | library | hidden | `std::__1::__vector_base<FCPartSpec, std::__1::allocator<FCPartSpec>>::~__vector_base()` |
| `0x100017790` | 348 | Objective-C method | file-local | `-[NSTreeController(FCExtensions) setSelectedObjects:]` |
| `0x1000178ec` | 96 | Objective-C method | file-local | `-[NSTreeController(FCExtensions) indexPathToObject:]` |
| `0x10001794c` | 528 | Objective-C method | file-local | `-[NSTreeController(FCExtensions) _indexPathFromIndexPath:inChildren:childCount:toObject:]` |
| `0x100017b5c` | 388 | C++ function | hidden | `DoFitPageInWindow(bool)` |
| `0x100017ce0` | 8 | Objective-C method | file-local | `+[NSViewResponsiveScrollingOn isCompatibleWithResponsiveScrolling]` |
| `0x100017ce8` | 8 | Objective-C method | file-local | `-[NSViewResponsiveScrollingOn isFlipped]` |
| `0x100017cf0` | 8 | Objective-C method | file-local | `+[NSViewResponsiveScrollingOff isCompatibleWithResponsiveScrolling]` |
| `0x100017cf8` | 8 | Objective-C method | file-local | `-[NSViewResponsiveScrollingOff isFlipped]` |
| `0x100017d00` | 148 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) realDocumentView]` |
| `0x100017d94` | 148 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) hasSpecialResponsiveScrollingView]` |
| `0x100017e28` | 176 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) isResponsiveScrolling]` |
| `0x100017ed8` | 80 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) isTiledDrawing]` |
| `0x100017f28` | 896 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) setResponsiveScrolling:]` |
| `0x1000182a8` | 136 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) maintainFirstResponder:]` |
| `0x100018330` | 160 | Objective-C method | file-local | `-[NSScrollView(FCExtensions) maintainKeyViewLoopForOldPreviousKeyView:oldNextKeyView:]` |
| `0x1000183d0` | 400 | Objective-C method | file-local | `-[MCMWindowController initWithWindowNibName:StaffIndex:InstrumentType:withAudioTrack:]` |
| `0x100018560` | 184 | Objective-C method | file-local | `-[MCMWindowController windowDidLoad]` |
| `0x100018618` | 16 | Objective-C method | file-local | `-[MCMWindowController staffIndex]` |
| `0x100018628` | 16 | Objective-C method | file-local | `-[MCMWindowController setStaffIndex:]` |
| `0x100018638` | 16 | Objective-C method | file-local | `-[MCMWindowController currInstType]` |
| `0x100018648` | 16 | Objective-C method | file-local | `-[MCMWindowController setCurrInstType:]` |
| `0x100018658` | 16 | Objective-C method | file-local | `-[MCMWindowController staffName]` |
| `0x100018668` | 16 | Objective-C method | file-local | `-[MCMWindowController setStaffName:]` |
| `0x100018678` | 16 | Objective-C method | file-local | `-[MCMWindowController patchListPopUp]` |
| `0x100018688` | 16 | Objective-C method | file-local | `-[MCMWindowController setPatchListPopUp:]` |
| `0x100018698` | 16 | Objective-C method | file-local | `-[MCMWindowController recordButton]` |
| `0x1000186a8` | 16 | Objective-C method | file-local | `-[MCMWindowController setRecordButton:]` |
| `0x1000186b8` | 16 | Objective-C method | file-local | `-[MCMWindowController soloButton]` |
| `0x1000186c8` | 16 | Objective-C method | file-local | `-[MCMWindowController setSoloButton:]` |
| `0x1000186d8` | 16 | Objective-C method | file-local | `-[MCMWindowController muteButton]` |
| `0x1000186e8` | 16 | Objective-C method | file-local | `-[MCMWindowController setMuteButton:]` |
| `0x1000186f8` | 16 | Objective-C method | file-local | `-[MCMWindowController maxSpeakerView]` |
| `0x100018708` | 16 | Objective-C method | file-local | `-[MCMWindowController setMaxSpeakerView:]` |
| `0x100018718` | 16 | Objective-C method | file-local | `-[MCMWindowController minSpeakerView]` |
| `0x100018728` | 16 | Objective-C method | file-local | `-[MCMWindowController setMinSpeakerView:]` |
| `0x100018738` | 16 | Objective-C method | file-local | `-[MCMWindowController sliderView]` |
| `0x100018748` | 16 | Objective-C method | file-local | `-[MCMWindowController setSliderView:]` |
| `0x100018758` | 16 | Objective-C method | file-local | `-[MCMWindowController dialView]` |
| `0x100018768` | 16 | Objective-C method | file-local | `-[MCMWindowController setDialView:]` |
| `0x100018778` | 16 | Objective-C method | file-local | `-[MCMWindowController meterView]` |
| `0x100018788` | 16 | Objective-C method | file-local | `-[MCMWindowController setMeterView:]` |
| `0x100018798` | 16 | Objective-C method | file-local | `-[MCMWindowController audioMeterViewLeft]` |
| `0x1000187a8` | 16 | Objective-C method | file-local | `-[MCMWindowController setAudioMeterViewLeft:]` |
| `0x1000187b8` | 16 | Objective-C method | file-local | `-[MCMWindowController audioMeterViewRight]` |
| `0x1000187c8` | 16 | Objective-C method | file-local | `-[MCMWindowController setAudioMeterViewRight:]` |
| `0x1000187d8` | 196 | Objective-C method | file-local | `-[MCMSliderView awakeFromNib]` |
| `0x10001889c` | 56 | Objective-C method | file-local | `-[MCMSliderView handleMixerSliderValueChanged]` |
| `0x1000188d4` | 188 | Objective-C method | file-local | `-[MCMSliderView setMCMSlider]` |
| `0x100018990` | 560 | Objective-C method | file-local | `-[MCMSliderView setMCMSpeakers]` |
| `0x100018bc0` | 16 | Objective-C method | file-local | `-[MCMSliderView staffIndex]` |
| `0x100018bd0` | 16 | Objective-C method | file-local | `-[MCMSliderView setStaffIndex:]` |
| `0x100018be0` | 16 | Objective-C method | file-local | `-[MCMSliderView maxSpeakerView]` |
| `0x100018bf0` | 16 | Objective-C method | file-local | `-[MCMSliderView setMaxSpeakerView:]` |
| `0x100018c00` | 16 | Objective-C method | file-local | `-[MCMSliderView minSpeakerView]` |
| `0x100018c10` | 16 | Objective-C method | file-local | `-[MCMSliderView setMinSpeakerView:]` |
| `0x100018c20` | 176 | Objective-C method | file-local | `-[MCMButton awakeFromNib]` |
| `0x100018cd0` | 484 | Objective-C method | file-local | `-[MCMButton handleMixerButtonStateChanged]` |
| `0x100018eb4` | 224 | Objective-C method | file-local | `-[MCMButton mcmButtonPressed:]` |
| `0x100018f94` | 16 | Objective-C method | file-local | `-[MCMButton staffIndex]` |
| `0x100018fa4` | 16 | Objective-C method | file-local | `-[MCMButton setStaffIndex:]` |
| `0x100018fb4` | 244 | Objective-C method | file-local | `-[MCMDialView awakeFromNib]` |
| `0x1000190a8` | 52 | Objective-C method | file-local | `-[MCMDialView dealloc]` |
| `0x1000190dc` | 16 | Objective-C method | file-local | `-[MCMDialView staffIndex]` |
| `0x1000190ec` | 16 | Objective-C method | file-local | `-[MCMDialView setStaffIndex:]` |
| `0x1000190fc` | 192 | Objective-C method | file-local | `-[MCMPopUpButton awakeFromNib]` |
| `0x1000191bc` | 88 | Objective-C method | file-local | `-[MCMPopUpButton handleMixerPopUpButtonValueChanged]` |
| `0x100019214` | 168 | Objective-C method | file-local | `-[MCMPopUpButton finPatchChanged:]` |
| `0x1000192bc` | 16 | Objective-C method | file-local | `-[MCMPopUpButton staffIndex]` |
| `0x1000192cc` | 16 | Objective-C method | file-local | `-[MCMPopUpButton setStaffIndex:]` |
| `0x1000192dc` | 148 | Objective-C method | file-local | `-[MCMMeterView awakeFromNib]` |
| `0x100019370` | 52 | Objective-C method | file-local | `-[MCMMeterView refreshMeter]` |
| `0x1000193a4` | 16 | Objective-C method | file-local | `-[MCMMeterView staffIndex]` |
| `0x1000193b4` | 16 | Objective-C method | file-local | `-[MCMMeterView setStaffIndex:]` |
| `0x1000193c4` | 16 | Objective-C method | file-local | `-[MCMMeterView currInstType]` |
| `0x1000193d4` | 16 | Objective-C method | file-local | `-[MCMMeterView setCurrInstType:]` |
| `0x1000193e4` | 552 | static initializer | file-local | `__GLOBAL__sub_I_MCMWindowController.mm` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26a48` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCPartNode>` | most functions of `FinVector<FCPartNode>` are here |  | `9FinVectorI10FCPartNodeE` |
| `0x100c26a61` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<FCPartNodeGroup>` | most functions of `FinVector<FCPartNodeGroup>` are here |  | `9FinVectorI15FCPartNodeGroupE` |
| `0x1028cd3b0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCPartNode>` | virtual functions of `FinVector<FCPartNode>` are in this file | 60 functions (`-[FCSelectPartsDlgController populatePartsData]`, `-[FCSelectPartsDlgController savePartsList]`, …) | 1 group, 3 slots; see Classes |
| `0x1028cd3d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCPartNode>` | most functions of `FinVector<FCPartNode>` are here |  | no base |
| `0x1028cd3e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCPartNodeGroup>` | virtual functions of `FinVector<FCPartNodeGroup>` are in this file | 34 functions (`FCPartNode::~FCPartNode`, `FinVector<FCPartNodeGroup>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028cd410` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCPartNodeGroup>` | most functions of `FinVector<FCPartNodeGroup>` are here |  | no base |
| `0x1028cd420` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCPartSpec>` | virtual functions of `FinVector<FCPartSpec>` are in this file | 25 functions (`-[FCSelectPartsDlgController populatePartsData]`, `FinVector<FCPartSpec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028cd448` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCPartSpec>` | most functions of `FinVector<FCPartSpec>` are here |  | no base |
| `0x10295bd60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bd70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bd80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bd90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bda0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bdb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bdc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bdd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bde0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bdf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295be90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295bea0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MCMWindowController.mm`) | zero-filled |
| `0x10295beb8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ31-[MCMSliderView setMCMSpeakers]E16minSpeakerOffPic` | used only by code in this file | 1 function (`-[MCMSliderView setMCMSpeakers]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bec0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ31-[MCMSliderView setMCMSpeakers]E15minSpeakerOnPic` | used only by code in this file | 1 function (`-[MCMSliderView setMCMSpeakers]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bec8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ31-[MCMSliderView setMCMSpeakers]E18minSpeakerMixedPic` | used only by code in this file | 1 function (`-[MCMSliderView setMCMSpeakers]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bed0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ31-[MCMSliderView setMCMSpeakers]E16maxSpeakerOffPic` | used only by code in this file | 1 function (`-[MCMSliderView setMCMSpeakers]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bed8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ31-[MCMSliderView setMCMSpeakers]E15maxSpeakerOnPic` | used only by code in this file | 1 function (`-[MCMSliderView setMCMSpeakers]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bee0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ31-[MCMSliderView setMCMSpeakers]E18maxSpeakerMixedPic` | used only by code in this file | 1 function (`-[MCMSliderView setMCMSpeakers]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bee8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E9recordOff` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bef0` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E8recordOn` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): write 8 at +0x0 | zero-filled |
| `0x10295bef8` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E11recordMixed` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): write 8 at +0x0 | zero-filled |
| `0x10295bf00` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E7muteOff` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bf08` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E6muteOn` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): write 8 at +0x0 | zero-filled |
| `0x10295bf10` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E9muteMixed` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): write 8 at +0x0 | zero-filled |
| `0x10295bf18` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E7soloOff` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x10295bf20` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E6soloOn` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): write 8 at +0x0 | zero-filled |
| `0x10295bf28` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `__ZZ42-[MCMButton handleMixerButtonStateChanged]E9soloMixed` | used only by code in this file | 1 function (`-[MCMButton handleMixerButtonStateChanged]`): write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<FCPartNode>`

Vtable `0x1028cd3b0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCPartNode>::~FinVector()` | [6](006-MCMWindowController.mm.md) |
| 0 (0) | 1 | function `FinVector<FCPartNode>::~FinVector()` | [6](006-MCMWindowController.mm.md) |
| 0 (0) | 2 | function `FinVector<FCPartNode>::SetSize(int)` | [6](006-MCMWindowController.mm.md) |

</details>
### `FinVector<FCPartNodeGroup>`

Vtable `0x1028cd3e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCPartNodeGroup>::~FinVector()` | [6](006-MCMWindowController.mm.md) |
| 0 (0) | 1 | function `FinVector<FCPartNodeGroup>::~FinVector()` | [6](006-MCMWindowController.mm.md) |
| 0 (0) | 2 | function `FinVector<FCPartNodeGroup>::SetSize(int)` | [6](006-MCMWindowController.mm.md) |

</details>
### `FinVector<FCPartSpec>`

Vtable `0x1028cd420`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCPartSpec>::~FinVector()` | [6](006-MCMWindowController.mm.md) |
| 0 (0) | 1 | function `FinVector<FCPartSpec>::~FinVector()` | [6](006-MCMWindowController.mm.md) |
| 0 (0) | 2 | function `FinVector<FCPartSpec>::SetSize(int)` | [6](006-MCMWindowController.mm.md) |

</details>
