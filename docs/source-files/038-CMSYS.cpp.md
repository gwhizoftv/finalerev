# CMSYS.cpp

[Index](../SOURCE-FILES.md) · range 38 of 635 · previous: [ToolPaletteWindowController.mm](037-ToolPaletteWindowController.mm.md) · next: [CURSORHANDLER.CPP](039-CURSORHANDLER.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1000b0a3c` |
| End (exclusive) | `0x1000b6bd4` |
| Bytes | 24,984 |
| Functions | 137 (137 names) |
| Static initializer | `__GLOBAL__sub_I_CMSYS.cpp` at `0x1000b693c`, 664 bytes |
| Types | static initializer 1, constructor 2, destructor 10, method 8, operator 2, C++ function 3, C function 2, Objective-C method 84, block 2, template instantiation 6, library 17 |
| Linkage | hidden 41, file-local 96 |
| Main owners | `FinCocoaPrintDataObject` 41, `FinCocoaPrintingPartSelectionController` 19, `FCPartSpecObject` 12, `CM_SYS` 10, `MMFinaleBaseModalDialogController` 9 |
| Cold parts at the end of the code | 2 (96 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000b0a3c` | 60 | destructor | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector()` |
| `0x1000b0a78` | 392 | template instantiation | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::AddItem(SPEEDYMIDIKEYTABLE const&)` |
| `0x1000b0c00` | 252 | operator | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::operator[](int)` |
| `0x1000b0cfc` | 156 | template instantiation | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::DeleteItem(int)` |
| `0x1000b0d98` | 232 | template instantiation | hidden | `FinVector<short>::AddItem(short const&)` |
| `0x1000b0e80` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000b0ec8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000b0ef4` | 60 | destructor | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::~FinVector()` |
| `0x1000b0f30` | 12 | template instantiation | hidden | `FinVector<SPEEDYMIDIKEYTABLE>::SetSize(int)` |
| `0x1000b0f3c` | 68 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::resize(unsigned long)` |
| `0x1000b0f80` | 504 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__append(unsigned long)` |
| `0x1000b1178` | 144 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__swap_out_circular_buffer(std::__1::__split_buffer<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>&>&)` |
| `0x1000b1208` | 124 | library | hidden | `std::__1::__split_buffer<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<SPEEDYMIDIKEYTABLE>&)` |
| `0x1000b1284` | 88 | library | hidden | `std::__1::vector<SPEEDYMIDIKEYTABLE, std::__1::allocator<SPEEDYMIDIKEYTABLE>>::__vallocate(unsigned long)` |
| `0x1000b12dc` | 1,012 | library | hidden | `void std::__1::__sort<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` |
| `0x1000b16d0` | 244 | library | hidden | `unsigned int std::__1::__sort3<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` |
| `0x1000b17c4` | 204 | library | hidden | `unsigned int std::__1::__sort4<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` |
| `0x1000b1890` | 260 | library | hidden | `unsigned int std::__1::__sort5<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, short*, short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` |
| `0x1000b1994` | 216 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` |
| `0x1000b1a6c` | 452 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&, short*>(short*, short*, FinVector<short>::SortWithIterators(int (*)(short const*, short const*), std::__1::__wrap_iter<short*> const&, std::__1::__wrap_iter<short*> const&)::'lambda'(short const&, short const&)&)` |
| `0x1000b1c30` | 556 | Objective-C method | file-local | `+[NSPrintInfo(FCPrintingExtensions) printInfoFromEnigmaDatabase]` |
| `0x1000b1e5c` | 356 | Objective-C method | file-local | `-[NSPrintInfo(FCPrintingExtensions) writeToEnigmaDataBase]` |
| `0x1000b1fc0` | 8 | Objective-C method | file-local | `-[FinCocoaPartsSelectionTableView validateProposedFirstResponder:forEvent:]` |
| `0x1000b1fc8` | 72 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController viewDidLoad]` |
| `0x1000b2010` | 540 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController buildPartsList]` |
| `0x1000b222c` | 552 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController addPart:toListWithOffset:]` |
| `0x1000b2454` | 288 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController tableViewSelectionDidChange:]` |
| `0x1000b2574` | 120 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController tableView:objectValueForTableColumn:row:]` |
| `0x1000b25ec` | 36 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController numberOfRowsInTableView:]` |
| `0x1000b2610` | 84 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController checkAll:]` |
| `0x1000b2664` | 20 | block | file-local | `___52-[FinCocoaPrintingPartSelectionController checkAll:]_block_invoke` |
| `0x1000b2678` | 148 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController checkCurrent:]` |
| `0x1000b270c` | 44 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController checkNone:]` |
| `0x1000b2738` | 20 | block | file-local | `___53-[FinCocoaPrintingPartSelectionController checkNone:]_block_invoke` |
| `0x1000b274c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController partsListTableView]` |
| `0x1000b275c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setPartsListTableView:]` |
| `0x1000b276c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController partListArray]` |
| `0x1000b277c` | 12 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setPartListArray:]` |
| `0x1000b2788` | 20 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController showAdvancedOptions]` |
| `0x1000b279c` | 16 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setShowAdvancedOptions:]` |
| `0x1000b27ac` | 20 | C function | file-local | `___copy_helper_atomic_property_` |
| `0x1000b27c0` | 28 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController linkedParts]` |
| `0x1000b27dc` | 28 | C function | file-local | `___assign_helper_atomic_property_` |
| `0x1000b27f8` | 28 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController setLinkedParts:]` |
| `0x1000b2814` | 28 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController .cxx_destruct]` |
| `0x1000b2830` | 32 | Objective-C method | file-local | `-[FinCocoaPrintingPartSelectionController .cxx_construct]` |
| `0x1000b2850` | 460 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<FCPartSpec*>::value && is_constructible<FCPartSpec, std::__1::iterator_traits<FCPartSpec*>::reference>::value, void>::type std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::assign<FCPartSpec*>(FCPartSpec*, FCPartSpec*)` |
| `0x1000b2a1c` | 120 | library | hidden | `std::__1::vector<FCPartSpec, std::__1::allocator<FCPartSpec>>::__vdeallocate()` |
| `0x1000b2a94` | 132 | Objective-C method | file-local | `-[FinCocoaPrintDataObject dealloc]` |
| `0x1000b2b18` | 236 | Objective-C method | file-local | `-[FinCocoaPrintDataObject init]` |
| `0x1000b2c04` | 224 | Objective-C method | file-local | `-[FinCocoaPrintDataObject observeValueForKeyPath:ofObject:change:context:]` |
| `0x1000b2ce4` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setPagesToPrint:]` |
| `0x1000b2d18` | 48 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setPageLayout:]` |
| `0x1000b2d48` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckCropMarks:]` |
| `0x1000b2d7c` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckDisplayColors:]` |
| `0x1000b2db0` | 48 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckFitWithinPage:]` |
| `0x1000b2de0` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckRegFilename:]` |
| `0x1000b2e14` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckRegMarks:]` |
| `0x1000b2e48` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCheckTilePages:]` |
| `0x1000b2e7c` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setReverseOrder:]` |
| `0x1000b2eb0` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setIgnoreMargins:]` |
| `0x1000b2ee4` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setUseCMYKColorSpace:]` |
| `0x1000b2f18` | 52 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setCurrentPartSelected:]` |
| `0x1000b2f4c` | 140 | Objective-C method | file-local | `-[FinCocoaPrintDataObject convertToEVPUs:]` |
| `0x1000b2fd8` | 100 | Objective-C method | file-local | `-[FinCocoaPrintDataObject convertFromEVPUs:toUnit:]` |
| `0x1000b303c` | 76 | Objective-C method | file-local | `-[FinCocoaPrintDataObject picaString:]` |
| `0x1000b3088` | 340 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setUnitOfMeasureContainedInThisObject:]` |
| `0x1000b31dc` | 168 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pointsToOverLap]` |
| `0x1000b3284` | 536 | Objective-C method | file-local | `-[FinCocoaPrintDataObject copyWithZone:]` |
| `0x1000b349c` | 492 | Objective-C method | file-local | `-[FinCocoaPrintDataObject copy]` |
| `0x1000b3688` | 12 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pageRange]` |
| `0x1000b3694` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setPageRange:]` |
| `0x1000b369c` | 12 | Objective-C method | file-local | `-[FinCocoaPrintDataObject tileOverlap]` |
| `0x1000b36a8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setTileOverlap:]` |
| `0x1000b36b0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pagesToPrint]` |
| `0x1000b36b8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject pageLayout]` |
| `0x1000b36c0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject ignoreMargins]` |
| `0x1000b36c8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject reverseOrder]` |
| `0x1000b36d0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkTilePages]` |
| `0x1000b36d8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkDisplayColors]` |
| `0x1000b36e0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkCropMarks]` |
| `0x1000b36e8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkFitWithinPage]` |
| `0x1000b36f0` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkRegMarks]` |
| `0x1000b36f8` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject checkRegFilename]` |
| `0x1000b3700` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject useCMYKColorSpace]` |
| `0x1000b3708` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject currentPartSelected]` |
| `0x1000b3710` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject unitOfMeasureContainedInThisObject]` |
| `0x1000b3718` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject valueOfTileInEVPUs]` |
| `0x1000b3720` | 8 | Objective-C method | file-local | `-[FinCocoaPrintDataObject setValueOfTileInEVPUs:]` |
| `0x1000b3728` | 76 | Objective-C method | file-local | `-[FCPartSpecObject setNumberOfCopies:]` |
| `0x1000b3774` | 76 | Objective-C method | file-local | `-[FCPartSpecObject setShouldPrint:]` |
| `0x1000b37c0` | 12 | Objective-C method | file-local | `-[FCPartSpecObject partName]` |
| `0x1000b37cc` | 8 | Objective-C method | file-local | `-[FCPartSpecObject setPartName:]` |
| `0x1000b37d4` | 8 | Objective-C method | file-local | `-[FCPartSpecObject numberOfCopies]` |
| `0x1000b37dc` | 8 | Objective-C method | file-local | `-[FCPartSpecObject partIDOffset]` |
| `0x1000b37e4` | 8 | Objective-C method | file-local | `-[FCPartSpecObject setPartIDOffset:]` |
| `0x1000b37ec` | 52 | Objective-C method | file-local | `-[FCPartSpecObject partPaperSize]` |
| `0x1000b3820` | 52 | Objective-C method | file-local | `-[FCPartSpecObject setPartPaperSize:]` |
| `0x1000b3854` | 52 | Objective-C method | file-local | `-[FCPartSpecObject pageRangeToPrint]` |
| `0x1000b3888` | 52 | Objective-C method | file-local | `-[FCPartSpecObject setPageRangeToPrint:]` |
| `0x1000b38bc` | 8 | Objective-C method | file-local | `-[FCPartSpecObject shouldPrint]` |
| `0x1000b38c4` | 92 | Objective-C method | file-local | `+[MMFinaleBaseModalDialogController runModalWindowWithViewController:]` |
| `0x1000b3920` | 120 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController windowDidLoad]` |
| `0x1000b3998` | 100 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController dealloc]` |
| `0x1000b39fc` | 224 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController autoDismiss:]` |
| `0x1000b3adc` | 16 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController onOK:]` |
| `0x1000b3aec` | 16 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController onCancel:]` |
| `0x1000b3afc` | 52 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController dismissController:]` |
| `0x1000b3b30` | 120 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController runAppModalLoop]` |
| `0x1000b3ba8` | 160 | Objective-C method | file-local | `-[MMFinaleBaseModalDialogController quitAppModalLoop:]` |
| `0x1000b3c48` | 44 | constructor | hidden | `CM_SYS::CM_SYS()` |
| `0x1000b3c74` | 96 | destructor | hidden | `CM_SYS::~CM_SYS()` |
| `0x1000b3cd4` | 4 | destructor | hidden | `CM_SYS::~CM_SYS()` |
| `0x1000b3cd8` | 20 | destructor | hidden | `CM_SYS::~CM_SYS()` |
| `0x1000b3cec` | 176 | method | hidden | `CM_SYS::ICM_SYS()` |
| `0x1000b3d9c` | 236 | method | hidden | `CM_SYS::AddDevices(bool)` |
| `0x1000b3e88` | 16 | C++ function | file-local | `CoreMIDIReadProc(MIDIPacketList const*, void*, void*)` |
| `0x1000b3e98` | 124 | method | hidden | `CM_SYS::ResetInputDevices()` |
| `0x1000b3f14` | 568 | method | hidden | `CM_SYS::AddDeviceFromPref(MIDI_PREF_DEV_INFO*, bool)` |
| `0x1000b414c` | 340 | template instantiation | hidden | `FinVector<FINOBJECT*>::AddItems(int, FINOBJECT* const*)` |
| `0x1000b42a0` | 288 | method | hidden | `CM_SYS::ReceiveCoreMIDIPacket(MIDIPacketList const*, void*)` |
| `0x1000b43c0` | 484 | C++ function | file-local | `ParseMIDIIn(unsigned char, MIDIPacket&, unsigned char)` |
| `0x1000b45a4` | 48 | destructor | hidden | `FinaleTestParseMIDIInTest::~FinaleTestParseMIDIInTest()` |
| `0x1000b45d4` | 7,536 | method | hidden | `FinaleTestParseMIDIInTest::run(TestResult&)` |
| `0x1000b6344` | 628 | method | hidden | `CM_SYS::CheckDeviceConnections(CHECKDEVICE_ALERT_TYPE)` |
| `0x1000b65b8` | 132 | template instantiation | hidden | `FinVector<FINOBJECT*>::Iterate(bool (*)(FinVector<FINOBJECT*>&, int, FINOBJECT*&, void*), void*)` |
| `0x1000b663c` | 164 | C++ function | file-local | `EachDeviceCheckConnection(FinVector<FINOBJECT*>&, int, FINOBJECT*&, void*)` |
| `0x1000b66e0` | 68 | destructor | hidden | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` |
| `0x1000b6724` | 4 | destructor | hidden | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` |
| `0x1000b6728` | 20 | destructor | hidden | `MIDI_NONE_SYS::~MIDI_NONE_SYS()` |
| `0x1000b673c` | 4 | method | hidden | `MIDI_NONE_SYS::IMIDI_NONE_SYS()` |
| `0x1000b6740` | 48 | destructor | hidden | `FinaleTestParseMIDIInTest::~FinaleTestParseMIDIInTest()` |
| `0x1000b6770` | 108 | constructor | hidden | `FinaleTestParseMIDIInTest::FinaleTestParseMIDIInTest()` |
| `0x1000b67dc` | 236 | operator | hidden | `FinVector<MIDI_PREF_DEV_INFO>::operator[](int)` |
| `0x1000b68c8` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000b6910` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000b693c` | 664 | static initializer | file-local | `__GLOBAL__sub_I_CMSYS.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b078bc` | 32 | cold clone | file-local | `FinVector<SPEEDYMIDIKEYTABLE>::AddItem(SPEEDYMIDIKEYTABLE const&) (.cold.1)`<br>part of `0x1000b0a78` |
| `0x100b078dc` | 64 | cold clone | file-local | `-[FinCocoaPrintingPartSelectionController addPart:toListWithOffset:].cold.1`<br>part of `0x1000b222c` |
