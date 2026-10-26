# Utilities.cpp

[Index](../SOURCE-FILES.md) · range 42 of 635 · previous: [MissingFontAnnotationFileHandler.cpp](041-MissingFontAnnotationFileHandler.cpp.md) · next: [FCApplication.mm](043-FCApplication.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1000bc0b8` |
| End (exclusive) | `0x1000befe8` |
| Bytes | 12,080 |
| Functions | 60 (60 names) |
| Static initializer | `__GLOBAL__sub_I_Utilities.cpp` at `0x1000bedec`, 508 bytes |
| Types | static initializer 1, constructor 1, destructor 8, method 3, C++ function 17, C function 3, Objective-C method 16, template instantiation 2, library 9 |
| Linkage | hidden 34, file-local 26 |
| Main owners | (unqualified) 21, `FCSimpleEntryOptionsDlgController` 16, `MIDI_IN_DEV` 7, `FinVector<FCCommandTable>` 4, `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>` 3 |
| Cold parts at the end of the code | 4 (264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1000bc0b8` | 44 | C++ function | hidden | `DoRedrawMusic(unsigned char)` |
| `0x1000bc0e4` | 24 | C++ function | file-local | `RedrawEachMusicView(void*, void*)` |
| `0x1000bc0fc` | 68 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController initWithWindow:]` |
| `0x1000bc140` | 452 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController windowDidLoad]` |
| `0x1000bc304` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1000bc3a0` | 68 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController dealloc]` |
| `0x1000bc3e4` | 320 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onInitDialog]` |
| `0x1000bc524` | 120 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController updateDependencies]` |
| `0x1000bc59c` | 912 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController buildKeyshortsPopup]` |
| `0x1000bc92c` | 296 | template instantiation | hidden | `FinVector<FCCommandTable>::AddItem(FCCommandTable const&)` |
| `0x1000bca54` | 60 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onEditShortcuts:]` |
| `0x1000bca90` | 184 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController launchKeyboardShortcutDialog]` |
| `0x1000bcb48` | 12 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onUseCaret:]` |
| `0x1000bcb54` | 12 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onHelp:]` |
| `0x1000bcb60` | 16 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onCancel:]` |
| `0x1000bcb70` | 704 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController onOK:]` |
| `0x1000bce30` | 16 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController resetToolOnCompletion]` |
| `0x1000bce40` | 16 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController setResetToolOnCompletion:]` |
| `0x1000bce50` | 28 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController .cxx_destruct]` |
| `0x1000bce6c` | 48 | destructor | hidden | `FinVector<FCCommandTable>::~FinVector()` |
| `0x1000bce9c` | 32 | Objective-C method | file-local | `-[FCSimpleEntryOptionsDlgController .cxx_construct]` |
| `0x1000bcebc` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1000bcf04` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1000bcf30` | 48 | destructor | hidden | `FinVector<FCCommandTable>::~FinVector()` |
| `0x1000bcf60` | 12 | template instantiation | hidden | `FinVector<FCCommandTable>::SetSize(int)` |
| `0x1000bcf6c` | 88 | library | hidden | `std::__1::__vector_base<FCCommandTable, std::__1::allocator<FCCommandTable>>::~__vector_base()` |
| `0x1000bcfc4` | 132 | library | hidden | `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>::resize(unsigned long)` |
| `0x1000bd048` | 372 | library | hidden | `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>::__append(unsigned long)` |
| `0x1000bd1bc` | 144 | library | hidden | `std::__1::vector<FCCommandTable, std::__1::allocator<FCCommandTable>>::__swap_out_circular_buffer(std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>&)` |
| `0x1000bd24c` | 124 | library | hidden | `std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<FCCommandTable>&)` |
| `0x1000bd2c8` | 76 | library | hidden | `std::__1::__split_buffer<FCCommandTable, std::__1::allocator<FCCommandTable>&>::~__split_buffer()` |
| `0x1000bd314` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1000bd324` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1000bd33c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1000bd348` | 36 | constructor | hidden | `MIDI_IN_DEV::MIDI_IN_DEV()` |
| `0x1000bd36c` | 4 | destructor | hidden | `MIDI_IN_DEV::~MIDI_IN_DEV()` |
| `0x1000bd370` | 4 | destructor | hidden | `MIDI_IN_DEV::~MIDI_IN_DEV()` |
| `0x1000bd374` | 20 | destructor | hidden | `MIDI_IN_DEV::~MIDI_IN_DEV()` |
| `0x1000bd388` | 368 | method | hidden | `MIDI_IN_DEV::ReceivePacket(void*)` |
| `0x1000bd4f8` | 8 | method | hidden | `MIDI_IN_DEV::GetType()` |
| `0x1000bd500` | 4 | method | hidden | `MIDI_IN_DEV::GetPacketParts(void*, char, unsigned char*, char*, unsigned char*, int*)` |
| `0x1000bd504` | 44 | destructor | hidden | `CFontHashTablePtr::~CFontHashTablePtr()` |
| `0x1000bd530` | 124 | C++ function | hidden | `ResetFontNumbers(bool)` |
| `0x1000bd5ac` | 204 | C++ function | hidden | `PositionRectInRect(EHRECT const&, EHRECT&, boost::rational<int> const&, boost::rational<int> const&)` |
| `0x1000bd678` | 1,908 | C++ function | hidden | `SetMacCursor(short)` |
| `0x1000bddec` | 320 | C++ function | hidden | `CreateCGImageRef(__CFString const*, __CFString const*)` |
| `0x1000bdf2c` | 1,404 | C++ function | hidden | `GetImageNameFromID(short)` |
| `0x1000be4a8` | 124 | C++ function | hidden | `DrawImage(EHRECT*, short, boost::rational<int> const&, boost::rational<int> const&, bool)` |
| `0x1000be524` | 464 | C++ function | file-local | `DrawImage(EHRECT*, NSImage*, boost::rational<int> const&, boost::rational<int> const&, bool)` |
| `0x1000be6f4` | 120 | C++ function | hidden | `DrawImage(EHRECT*, __CFString const*, boost::rational<int> const&, boost::rational<int> const&, bool)` |
| `0x1000be76c` | 56 | C++ function | hidden | `TicksToMSecs(long)` |
| `0x1000be7a4` | 244 | C++ function | hidden | `RectGrayer(EHRECT const&)` |
| `0x1000be898` | 164 | C++ function | hidden | `OpenHelpItem(FinString const&, HelpBaseUrl)` |
| `0x1000be93c` | 76 | C++ function | hidden | `OpenHelpItemWithHelpID(int, HelpBaseUrl)` |
| `0x1000be988` | 60 | C++ function | hidden | `OpenHelpItem(int, HelpBaseUrl)` |
| `0x1000be9c4` | 692 | C++ function | file-local | `OpenHelpItem(NSString*, HelpBaseUrl)` |
| `0x1000bec78` | 92 | destructor | hidden | `egraf::EGraphic::~EGraphic()` |
| `0x1000becd4` | 188 | C++ function | hidden | `ShowInFinder(ENIGMAFILE const&)` |
| `0x1000bed90` | 92 | destructor | hidden | `egraf::EGraphic::~EGraphic()` |
| `0x1000bedec` | 508 | static initializer | file-local | `__GLOBAL__sub_I_Utilities.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b07c3c` | 80 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController windowDidLoad].cold.1`<br>part of `0x1000bc140` |
| `0x100b07c8c` | 52 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController windowDidLoad].cold.2`<br>part of `0x1000bc140` |
| `0x100b07cc0` | 80 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController onOK:].cold.1`<br>part of `0x1000bcb70` |
| `0x100b07d10` | 52 | cold clone | file-local | `-[FCSimpleEntryOptionsDlgController onOK:].cold.2`<br>part of `0x1000bcb70` |
