# CMSERVC.cpp

[Index](../SOURCE-FILES.md) · range 18 of 635 · previous: [ahLib_UTest.cpp](017-ahLib_UTest.cpp.md) · next: [DOMENUCOMMAND.CPP](019-DOMENUCOMMAND.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x100047ccc` |
| End (exclusive) | `0x100050280` |
| Bytes | 34,228 |
| Functions | 152 (152 names) |
| Static initializer | `__GLOBAL__sub_I_CMSERVC.cpp` at `0x100050014`, 620 bytes |
| Types | static initializer 1, constructor 3, destructor 11, method 45, qualified function 2, C++ function 18, C function 5, Objective-C method 7, block 2, thunk 4, library 54 |
| Linkage | hidden 122, file-local 30 |
| Main owners | (unqualified) 26, `UCoreMIDIDevicePopupMenu` 19, `COREMIDI_SERVICE` 17, `UCoreMIDIPatchPopupMenu` 17, `boost::wrapexcept<boost::bad_function_call>` 10 |
| Cold parts at the end of the code | 1 (44 bytes) |
| Signatures | parameter types for 121, return types for 29; see [record layouts](record-layouts.md) |
| Objective-C classes | [`FCCoreMIDIDeviceInfo`](objective-c-classes.md#class-FCCoreMIDIDeviceInfo), [`FCFinPatch`](objective-c-classes.md#class-FCFinPatch) |
| Data placed here | 61 objects: block data 3, file-local static 22, function-local static 3, qualified variable 3, typeinfo 13, typeinfo name 8, vtable 9 |
| Data bytes | 1,166 exact, plus at most 544 more |
| Exception tables | 53 (2,796 bytes) |
| Objective-C metadata | `FCFinPatch` 5, `FCCoreMIDIDeviceInfo` 5 |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100047ccc` | 20 | C function | file-local | `___copy_helper_atomic_property_` | — | — |
| `0x100047ce0` | 20 | Objective-C method | file-local | `-[FCFinPatch finPatch]` | `struct FIN_PATCH` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | none |
| `0x100047cf4` | 4 | C function | file-local | `___assign_helper_atomic_property_` | — | — |
| `0x100047cf8` | 20 | Objective-C method | file-local | `-[FCFinPatch setFinPatch:]` | `void` | setFinPatch: `struct FIN_PATCH` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) |
| `0x100047d0c` | 4 | Objective-C method | file-local | `-[FCFinPatch .cxx_destruct]` | `void` | none |
| `0x100047d10` | 8 | Objective-C method | file-local | `-[FCFinPatch .cxx_construct]` | `id` | none |
| `0x100047d18` | 28 | C function | file-local | `___copy_helper_atomic_property_.32` | — | — |
| `0x100047d34` | 20 | Objective-C method | file-local | `-[FCCoreMIDIDeviceInfo coreMIDIDeviceInfo]` | `struct CoreMIDIDeviceInfo` (layout: [CoreMIDIDeviceInfo](record-layouts.md#layout-CoreMIDIDeviceInfo)) | none |
| `0x100047d48` | 36 | C function | file-local | `___assign_helper_atomic_property_.33` | — | — |
| `0x100047d6c` | 20 | Objective-C method | file-local | `-[FCCoreMIDIDeviceInfo setCoreMIDIDeviceInfo:]` | `void` | setCoreMIDIDeviceInfo: `struct CoreMIDIDeviceInfo` (layout: [CoreMIDIDeviceInfo](record-layouts.md#layout-CoreMIDIDeviceInfo)) |
| `0x100047d80` | 8 | Objective-C method | file-local | `-[FCCoreMIDIDeviceInfo .cxx_construct]` | `id` | none |
| `0x100047d88` | 176 | C++ function | hidden | `SetupCoreMIDIService(bool)` | — | 1. `bool` |
| `0x100047e38` | 48 | C++ function | hidden | `DisposeCoreMIDIService()` | — | none |
| `0x100047e68` | 48 | library | hidden | `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::~signal()` | — | — |
| `0x100047e98` | 104 | destructor | hidden | `COREMIDI_SERVICE::~COREMIDI_SERVICE()` | none (destructor) | none |
| `0x100047f00` | 60 | method | hidden | `COREMIDI_SERVICE::SignOut()` | — | none |
| `0x100047f3c` | 160 | method | hidden | `COREMIDI_SERVICE::SignIn()` | — | none |
| `0x100047fdc` | 164 | qualified function | hidden | `StCAMIDIEndpointsListener::AddListener(COREMIDI_SERVICE*)` | — | 1. `COREMIDI_SERVICE*` |
| `0x100048080` | 172 | C++ function | file-local | `AppMIDINotifyProc(MIDINotification const*, void*)` | — | 1. `MIDINotification const*`<br>2. `void*` |
| `0x10004812c` | 128 | method | hidden | `COREMIDI_SERVICE::AddPorts()` | — | none |
| `0x1000481ac` | 84 | method | hidden | `COREMIDI_SERVICE::InitVirtualSourcesAndDestinations()` | — | none |
| `0x100048200` | 108 | method | hidden | `COREMIDI_SERVICE::RemoveVirtualSourcesAndDestinations()` | — | none |
| `0x10004826c` | 28 | C++ function | file-local | `CoreMIDIReadProc(MIDIPacketList const*, void*, void*)` | — | 1. `MIDIPacketList const*`<br>2. `void*`<br>3. `void*` |
| `0x100048288` | 420 | method | hidden | `COREMIDI_SERVICE::AddVirtualSourcesAndDestinations()` | — | none |
| `0x10004842c` | 8 | method | hidden | `COREMIDI_SERVICE::SetOkayToInitVirtualSourcesAndDestinations(bool)` | — | 1. `bool` |
| `0x100048434` | 56 | method | hidden | `COREMIDI_SERVICE::EnableVirtualSourcesAndDestinations(bool)` | — | 1. `bool` |
| `0x10004846c` | 28 | method | hidden | `COREMIDI_SERVICE::GetVirtualSource(int)` | — | 1. `int` |
| `0x100048488` | 28 | method | hidden | `COREMIDI_SERVICE::GetVirtualDestination(int)` | — | 1. `int` |
| `0x1000484a4` | 280 | method | hidden | `COREMIDI_SERVICE::GetVirtualSourceIndex(MIDI_PREF_DEV_INFO*)` | — | 1. `MIDI_PREF_DEV_INFO*` |
| `0x1000485bc` | 280 | method | hidden | `COREMIDI_SERVICE::GetVirtualDestinationIndex(MIDI_PREF_DEV_INFO*)` | — | 1. `MIDI_PREF_DEV_INFO*` |
| `0x1000486d4` | 16 | C++ function | hidden | `IsFinaleVirtualSourceOrDestination(unsigned int)` | — | 1. `unsigned int` |
| `0x1000486e4` | 228 | method | hidden | `COREMIDI_SERVICE::IsFinaleVirtualSourceOrDestination(unsigned int)` | — | 1. `unsigned int` |
| `0x1000487c8` | 8 | method | hidden | `COREMIDI_SERVICE::CanLaunchAudioMIDISetup()` | — | none |
| `0x1000487d0` | 128 | method | hidden | `COREMIDI_SERVICE::LaunchAudioMIDISetup()` | — | none |
| `0x100048850` | 8 | method | hidden | `COREMIDI_SERVICE::SetMIDIReadHook(void (*)(MIDIPacketList const*, void*, void*), long)` | — | 1. `void (*)(MIDIPacketList const*, void*, void*)`<br>2. `long` |
| `0x100048858` | 44 | qualified function | hidden | `StCAMIDIEndpointsListener::ListenToMessage(BroadcastType, void*)` | — | 1. `BroadcastType`<br>2. `void*` |
| `0x100048884` | 296 | C++ function | hidden | `CoreMIDIGetEndpointRef(int, short, unsigned int*)` | — | 1. `int`<br>2. `short`<br>3. `unsigned int*` |
| `0x1000489ac` | 64 | destructor | hidden | `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | none (destructor) | none |
| `0x1000489ec` | 120 | constructor | hidden | `UCoreMIDIDevicePopupMenu::UCoreMIDIDevicePopupMenu()` | none (constructor) | none |
| `0x100048a64` | 144 | destructor | hidden | `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | none (destructor) | none |
| `0x100048af4` | 4 | destructor | hidden | `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | none (destructor) | none |
| `0x100048af8` | 20 | destructor | hidden | `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | none (destructor) | none |
| `0x100048b0c` | 92 | method | hidden | `UCoreMIDIDevicePopupMenu::Init(EDLG, short, short, UMidiPatchGroup*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `UMidiPatchGroup*` |
| `0x100048b68` | 2,660 | method | hidden | `UCoreMIDIDevicePopupMenu::CreateCoreMIDIDevicePopupMenu()` | — | none |
| `0x1000495cc` | 112 | method | hidden | `UCoreMIDIDevicePopupMenu::SetDeviceInfo(short)` | — | 1. `short` |
| `0x10004963c` | 72 | method | hidden | `UCoreMIDIDevicePopupMenu::Update()` | — | none |
| `0x100049684` | 204 | method | hidden | `UCoreMIDIDevicePopupMenu::SetSelectedData(CoreMIDIDeviceInfo&)` | — | 1. `CoreMIDIDeviceInfo&` (layout: [CoreMIDIDeviceInfo](record-layouts.md#layout-CoreMIDIDeviceInfo)) |
| `0x100049750` | 152 | method | hidden | `UCoreMIDIDevicePopupMenu::ClearSelectedData()` | — | none |
| `0x1000497e8` | 160 | method | hidden | `UCoreMIDIDevicePopupMenu::GetSelectedMIDISystemID()` | — | none |
| `0x100049888` | 152 | C++ function | file-local | `CMS_CocoaGetControlProperty(ECNTL, NSString*, unsigned long, unsigned long*, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `NSString*`<br>3. `unsigned long`<br>4. `unsigned long*`<br>5. `void*` |
| `0x100049920` | 156 | method | hidden | `UCoreMIDIDevicePopupMenu::GetSelectedCoreMIDIUniqueID()` | — | none |
| `0x1000499bc` | 168 | method | hidden | `UCoreMIDIDevicePopupMenu::GetSelectedAUPluginID()` | — | none |
| `0x100049a64` | 160 | method | hidden | `UCoreMIDIDevicePopupMenu::GetSelectedMIDIChannel()` | — | none |
| `0x100049b04` | 84 | method | hidden | `UCoreMIDIDevicePopupMenu::GetVirtualChannel(short*)` | — | 1. `short*` |
| `0x100049b58` | 612 | method | hidden | `UCoreMIDIDevicePopupMenu::SetByUniqueID(short, int, ComplexID, short)` | — | 1. `short`<br>2. `int`<br>3. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>4. `short` |
| `0x100049dbc` | 1,276 | method | hidden | `UCoreMIDIDevicePopupMenu::SetByMenuInfo(EMENU, int, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int`<br>3. `int` |
| `0x10004a2b8` | 136 | method | hidden | `UCoreMIDIDevicePopupMenu::AllowEnablingOfDlgControl() const` | — | none<br>qualifier `const` |
| `0x10004a340` | 208 | method | hidden | `UCoreMIDIDevicePopupMenu::ProcessCommand(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) |
| `0x10004a410` | 4 | destructor | hidden | `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | none (destructor) | none |
| `0x10004a414` | 20 | destructor | hidden | `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | none (destructor) | none |
| `0x10004a428` | 224 | constructor | hidden | `UCoreMIDIPatchPopupMenu::UCoreMIDIPatchPopupMenu()` | none (constructor) | none |
| `0x10004a508` | 4 | constructor | hidden | `UCoreMIDIPatchPopupMenu::UCoreMIDIPatchPopupMenu()` | none (constructor) | none |
| `0x10004a50c` | 164 | destructor | hidden | `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | none (destructor) | none |
| `0x10004a5b0` | 4 | destructor | hidden | `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | none (destructor) | none |
| `0x10004a5b4` | 20 | destructor | hidden | `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | none (destructor) | none |
| `0x10004a5c8` | 64 | method | hidden | `UCoreMIDIPatchPopupMenu::Init(EDLG, short, short, short, UMidiPatchGroup*, unsigned short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `UMidiPatchGroup*`<br>6. `unsigned short` |
| `0x10004a608` | 168 | method | hidden | `UCoreMIDIPatchPopupMenu::SetDeviceInfo(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10004a6b0` | 820 | method | hidden | `UCoreMIDIPatchPopupMenu::SetByFinPatch(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) |
| `0x10004a9e4` | 1,288 | method | hidden | `UCoreMIDIPatchPopupMenu::SetByMenuInfo(EMENU, int, int)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int`<br>3. `int` |
| `0x10004aeec` | 412 | method | hidden | `UCoreMIDIPatchPopupMenu::SetCurFinPatchName(__CFString const*)` | — | 1. `__CFString const*` |
| `0x10004b088` | 136 | method | hidden | `UCoreMIDIPatchPopupMenu::AllowEnablingOfDlgControl() const` | — | none<br>qualifier `const` |
| `0x10004b110` | 24 | method | hidden | `UCoreMIDIPatchPopupMenu::CopyCurFinPatchName()` | — | none |
| `0x10004b128` | 252 | method | hidden | `UCoreMIDIPatchPopupMenu::GetFinPatch(FIN_PATCH&)` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) |
| `0x10004b224` | 4,640 | method | hidden | `UCoreMIDIPatchPopupMenu::SetDeviceInfo(short, int, ComplexID, short, short)` | — | 1. `short`<br>2. `int`<br>3. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>4. `short`<br>5. `short` |
| `0x10004c444` | 144 | method | hidden | `UCoreMIDIPatchPopupMenu::NeedsRebuild(short, int, ComplexID, short, short)` | — | 1. `short`<br>2. `int`<br>3. `ComplexID` (layout: [ComplexID](record-layouts.md#layout-ComplexID))<br>4. `short`<br>5. `short` |
| `0x10004c4d4` | 160 | method | hidden | `UCoreMIDIPatchPopupMenu::UpdateCommandStatus(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) |
| `0x10004c574` | 284 | method | hidden | `UCoreMIDIPatchPopupMenu::ProcessCommand(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) |
| `0x10004c690` | 108 | C++ function | hidden | `CreatePatchMenuItemText(__CFString const*, __CFString const*)` | — | 1. `__CFString const*`<br>2. `__CFString const*` |
| `0x10004c6fc` | 1,412 | C++ function | hidden | `CFURLCreateWithXMLMidNamSearch(__CFString const*, __CFString const*)` | — | 1. `__CFString const*`<br>2. `__CFString const*` |
| `0x10004cc80` | 100 | block | file-local | `invocation function for block in CFURLCreateWithXMLMidNamSearch(__CFString const*, __CFString const*)` | — | 1. `__CFString const*`<br>2. `__CFString const*` |
| `0x10004cce4` | 240 | C++ function | file-local | `ProcessOneSearchXMLMidNamFile(SearchXMLMidNamFileData*, __CFURL const*, __CFString const*, bool)` | — | 1. `SearchXMLMidNamFileData*`<br>2. `__CFURL const*`<br>3. `__CFString const*`<br>4. `bool` |
| `0x10004cdd4` | 100 | block | file-local | `invocation function for block in CFURLCreateWithXMLMidNamSearch(__CFString const*, __CFString const*)` | — | 1. `__CFString const*`<br>2. `__CFString const*` |
| `0x10004ce38` | 8 | method | hidden | `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) |
| `0x10004ce40` | 8 | method | hidden | `PopupMenuCommandable::ProcessCommand(EHICommand const&)` | — | 1. `EHICommand const&` (layout: [EHICommand](record-layouts.md#layout-EHICommand)) |
| `0x10004ce48` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10004ce90` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10004cebc` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` |
| `0x10004cf08` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>> const&)` | — | — |
| `0x10004cf7c` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>)` | — | — |
| `0x10004cfec` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` | — | 1. `boost::detail::function::function_buffer const&`<br>2. `boost::detail::function::function_buffer&`<br>3. `boost::detail::function::functor_manager_operation_type` |
| `0x10004d074` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` | — | 1. `boost::detail::function::function_buffer&`<br>2. `BroadcastType`<br>3. `void*` |
| `0x10004d090` | 448 | library | hidden | `boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::operator()(BroadcastType, void*)` | — | — |
| `0x10004d250` | 96 | library | hidden | `boost::shared_ptr<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::invocation_state>::operator=(boost::shared_ptr<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::invocation_state> const&)` | — | — |
| `0x10004d2b0` | 124 | library | hidden | `void boost::signals2::optional_last_value<void>::operator()<boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>>(boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>) const` | `void` | none<br>qualifier `<boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>>(boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>) const` |
| `0x10004d32c` | 156 | library | hidden | `boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>::dereference() const` | — | — |
| `0x10004d3c8` | 116 | library | hidden | `boost::function2<void, BroadcastType, void*>::operator()(BroadcastType, void*) const` | — | none<br>qualifier `(BroadcastType, void*) const` |
| `0x10004d43c` | 80 | library | hidden | `void boost::throw_exception<boost::bad_function_call>(boost::bad_function_call const&)` | `void` | 1. `boost::bad_function_call const&` |
| `0x10004d48c` | 4 | library | hidden | `boost::bad_function_call::~bad_function_call()` | — | none |
| `0x10004d490` | 92 | library | hidden | `boost::wrapexcept<boost::bad_function_call>::wrapexcept(boost::bad_function_call const&)` | — | 1. `boost::bad_function_call const&` |
| `0x10004d4ec` | 64 | library | hidden | `boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | — | none |
| `0x10004d52c` | 252 | library | hidden | `boost::wrapexcept<boost::bad_function_call>::clone() const` | — | none<br>qualifier `const` |
| `0x10004d628` | 80 | library | hidden | `boost::wrapexcept<boost::bad_function_call>::rethrow() const` | — | none<br>qualifier `const` |
| `0x10004d678` | 64 | library | hidden | `boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | — | none |
| `0x10004d6b8` | 56 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | `non-virtual thunk to` | none |
| `0x10004d6f0` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | `non-virtual thunk to` | none |
| `0x10004d734` | 52 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | `non-virtual thunk to` | none |
| `0x10004d768` | 68 | thunk | hidden | `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | `non-virtual thunk to` | none |
| `0x10004d7ac` | 20 | library | hidden | `boost::bad_function_call::~bad_function_call()` | — | none |
| `0x10004d7c0` | 64 | library | hidden | `boost::exception_detail::refcount_ptr<boost::exception_detail::error_info_container>::~refcount_ptr()` | — | none |
| `0x10004d800` | 196 | library | hidden | `boost::wrapexcept<boost::bad_function_call>::wrapexcept(boost::wrapexcept<boost::bad_function_call> const&)` | — | 1. `boost::wrapexcept<boost::bad_function_call> const&` |
| `0x10004d8c4` | 312 | library | hidden | `boost::exception_detail::copy_boost_exception(boost::exception*, boost::exception const*)` | — | 1. `boost::exception*`<br>2. `boost::exception const*` |
| `0x10004d9fc` | 620 | library | hidden | `boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>::lock_next_callable() const` | — | — |
| `0x10004dc68` | 252 | library | hidden | `void boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>::nolock_grab_tracked_objects<boost::signals2::detail::connection_body_base, std::__1::back_insert_iterator<boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>>>(boost::signals2::detail::garbage_collecting_lock<boost::signals2::detail::connection_body_base>&, std::__1::back_insert_iterator<boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>>) const` | — | — |
| `0x10004dd64` | 104 | library | hidden | `boost::signals2::detail::slot_call_iterator_t<boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>, boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>::set_callable_iter(boost::signals2::detail::garbage_collecting_lock<boost::signals2::detail::connection_body_base>&, std::__1::__list_iterator<boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>, void*>) const` | — | — |
| `0x10004ddcc` | 120 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::push_back(boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr> const&)` | — | 1. `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr> const&` |
| `0x10004de44` | 116 | library | hidden | `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>::variant(boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr> const&)` | — | 1. `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr> const&` |
| `0x10004deb8` | 84 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::reserve_impl(unsigned long)` | — | 1. `unsigned long` |
| `0x10004df0c` | 148 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::move_to_new_buffer(unsigned long, boost::integral_constant<bool, false> const&)` | — | 1. `unsigned long`<br>2. `boost::integral_constant<bool, false> const&` |
| `0x10004dfa0` | 56 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::allocate(unsigned long)` | — | 1. `unsigned long` |
| `0x10004dfd8` | 20 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::deallocate(boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, unsigned long)` | — | 1. `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*`<br>2. `unsigned long` |
| `0x10004dfec` | 144 | library | hidden | `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>* std::__1::uninitialized_copy<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*>(boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*)` | `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*` | 1. `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*`<br>2. `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*`<br>3. `boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*` |
| `0x10004e07c` | 72 | library | hidden | `void boost::signals2::detail::scope_guard_impl_base::safe_execute<boost::signals2::detail::obj_scope_guard_impl2<boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>, void (boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::*)(boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, unsigned long), boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, unsigned long>>(boost::signals2::detail::obj_scope_guard_impl2<boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>, void (boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::*)(boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, unsigned long), boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>*, unsigned long>&)` | — | — |
| `0x10004e0c4` | 116 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::auto_buffer_destroy(boost::integral_constant<bool, false> const&)` | — | 1. `boost::integral_constant<bool, false> const&` |
| `0x10004e138` | 64 | library | hidden | `boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::invocation_janitor::~invocation_janitor()` | — | — |
| `0x10004e178` | 312 | library | hidden | `boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::force_cleanup_connections(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>> const*) const` | — | — |
| `0x10004e2b0` | 248 | library | hidden | `boost::signals2::detail::slot_call_iterator_cache<boost::signals2::detail::void_type, boost::signals2::detail::variadic_slot_invoker<boost::signals2::detail::void_type, BroadcastType, void*>>::~slot_call_iterator_cache()` | — | none |
| `0x10004e3a8` | 64 | library | hidden | `boost::signals2::detail::auto_buffer<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>, boost::signals2::detail::store_n_objects<10u>, boost::signals2::detail::default_grow_policy, std::__1::allocator<boost::variant<boost::shared_ptr<void>, boost::signals2::detail::foreign_void_shared_ptr>>>::~auto_buffer()` | — | none |
| `0x10004e3e8` | 52 | destructor | hidden | `CAMIDIEndpoints::EndpointInfo::~EndpointInfo()` | none (destructor) | none |
| `0x10004e41c` | 700 | C++ function | file-local | `CreateCoreMIDIDeviceSubMenu_Generic(EMENU, short, __CFString const*, short, bool)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `short`<br>3. `__CFString const*`<br>4. `short`<br>5. `bool` |
| `0x10004e6d8` | 220 | C++ function | file-local | `AppendPlaybackRouteItemsToMenu(EMENU&, int&, unsigned short)` | — | 1. `EMENU&` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `int&`<br>3. `unsigned short` |
| `0x10004e7b4` | 1,440 | C++ function | file-local | `CreateCoreMIDIPatchPopupMenu(unsigned int, short, EMENU&, bool)` | — | 1. `unsigned int`<br>2. `short`<br>3. `EMENU&` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>4. `bool` |
| `0x10004ed54` | 348 | C++ function | file-local | `CreateCoreMIDIPatchPopupMenu(__CFURL const* const&, short, EMENU&, FinUString const&, bool)` | — | 1. `__CFURL const* const&`<br>2. `short`<br>3. `EMENU&` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `bool` |
| `0x10004eeb0` | 1,420 | C++ function | file-local | `BuildCoreMIDIPatchMenu(EMENU, __CFTree*, __CFTree*, short)` | — | 1. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>2. `__CFTree*`<br>3. `__CFTree*`<br>4. `short` |
| `0x10004f43c` | 424 | C++ function | file-local | `ProcessMIDICommands(__CFTree*, UMIDICommandsLogger&, bool&)` | — | 1. `__CFTree*`<br>2. `UMIDICommandsLogger&`<br>3. `bool&` |
| `0x10004f5e4` | 1,204 | C++ function | file-local | `ProcessPatchNameList(__CFTree*, bool, FIN_PATCH&, EMENU)` | — | 1. `__CFTree*`<br>2. `bool`<br>3. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>4. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) |
| `0x10004fa98` | 344 | C++ function | file-local | `FindAndProcessPatchNameList(__CFTree*, __CFString const*, bool, FIN_PATCH&, EMENU)` | — | 1. `__CFTree*`<br>2. `__CFString const*`<br>3. `bool`<br>4. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>5. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU)) |
| `0x10004fbf0` | 116 | library | hidden | `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::signal(boost::signals2::optional_last_value<void> const&, std::__1::less<int> const&)` | — | — |
| `0x10004fc64` | 48 | library | hidden | `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::~signal()` | — | — |
| `0x10004fc94` | 32 | library | hidden | `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::lock_pimpl() const` | — | — |
| `0x10004fcb4` | 208 | library | hidden | `boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::signal_impl(boost::signals2::optional_last_value<void> const&, std::__1::less<int> const&)` | — | — |
| `0x10004fd84` | 192 | library | hidden | `boost::detail::sp_if_not_array<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::invocation_state>::type boost::make_shared<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::invocation_state, boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>>, boost::signals2::optional_last_value<void> const&>(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>>&&, boost::signals2::optional_last_value<void> const&)` | — | — |
| `0x10004fe44` | 136 | library | hidden | `boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::invocation_state::invocation_state(boost::signals2::detail::grouped_list<int, std::__1::less<int>, boost::shared_ptr<boost::signals2::detail::connection_body<std::__1::pair<boost::signals2::detail::slot_meta_group, boost::optional<int>>, boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>, boost::signals2::mutex>>> const&, boost::signals2::optional_last_value<void> const&)` | — | — |
| `0x10004fecc` | 104 | library | hidden | `boost::shared_ptr<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::shared_ptr<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>*)` | — | — |
| `0x10004ff34` | 120 | library | hidden | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>*)` | — | — |
| `0x10004ffac` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | — | — |
| `0x10004ffb0` | 4 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | — | — |
| `0x10004ffb4` | 64 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::dispose()` | — | — |
| `0x10004fff4` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::get_deleter(std::type_info const&)` | — | — |
| `0x10004fffc` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::get_local_deleter(std::type_info const&)` | — | — |
| `0x100050004` | 8 | library | hidden | `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::get_untyped_deleter()` | — | — |
| `0x10005000c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x100050014` | 620 | static initializer | file-local | `__GLOBAL__sub_I_CMSERVC.cpp` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b06a90` | 44 | cold clone | file-local | `boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>(boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>*) (.cold.1)`<br>part of `0x10004ff34` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26fe8` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UCoreMIDIPopupMenu` | most functions of `UCoreMIDIPopupMenu` are here |  | `18UCoreMIDIPopupMenu` |
| `0x100c26ffd` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PopupMenuCommandable` | most functions of `PopupMenuCommandable` are here |  | `20PopupMenuCommandable` |
| `0x100c27014` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UCoreMIDIDevicePopupMenu` | most functions of `UCoreMIDIDevicePopupMenu` are here |  | `24UCoreMIDIDevicePopupMenu` |
| `0x100c2702f` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UCoreMIDIPatchPopupMenu` | most functions of `UCoreMIDIPatchPopupMenu` are here |  | `23UCoreMIDIPatchPopupMenu` |
| `0x100c27049` | 138 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>` | lies between data placed in this file |  | `N5boost3_bi6bind_tIvNS_4_mfi3mf2Iv25StCAMIDIEndpointsListene` |
| `0x100c270d3` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::signals2::expired_slot` | lies between data placed in this file |  | `N5boost8signals212expired_slotE` |
| `0x100c270f3` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::bad_weak_ptr` | lies between data placed in this file |  | `N5boost12bad_weak_ptrE` |
| `0x100c2710a` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for boost::bad_function_call` | most functions of `boost::bad_function_call` are here |  | `N5boost17bad_function_callE` |
| `0x1028ce618` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UCoreMIDIDevicePopupMenu` | used by code in this file only | 2 functions (`UCoreMIDIDevicePopupMenu::UCoreMIDIDevicePopupMenu`, `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu`) | 1 group, 4 slots; see Classes |
| `0x1028ce648` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UCoreMIDIPopupMenu` | used by code in this file only | 1 function (`UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu`) | 1 group, 4 slots; see Classes |
| `0x1028ce678` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UCoreMIDIPatchPopupMenu` | used by code in this file only | 2 functions (`UCoreMIDIPatchPopupMenu::UCoreMIDIPatchPopupMenu`, `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu`) | 1 group, 4 slots; see Classes |
| `0x1028ce6a8` | ≤ 32 | `__DATA_CONST,__const` | block data | hidden | `___block_descriptor_32_e27_B24?0"NSURL"8"NSError"16l` | lies between data placed in this file |  | 1 pointer: +0x10 string `B24@?0@"NSURL"8@"NSError"16` |
| `0x1028ce6c8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global` | used only by code in this file | 1 function (`CFURLCreateWithXMLMidNamSearch`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in CFURLCreateWithXMLMidNamSearch(__CFString const*, __CFString const*)`; +0x18 block data `___block_descriptor_32_e27_B24?0"NSURL"8"NSError"16l` |
| `0x1028ce6e8` | ≤ 32 | `__DATA_CONST,__const` | block data | file-local | `___block_literal_global.153` | used only by code in this file | 1 function (`CFURLCreateWithXMLMidNamSearch`) | 3 pointers: +0x0 external `__NSConcreteGlobalBlock`; +0x10 function `invocation function for block in CFURLCreateWithXMLMidNamSearch(__CFString const*, __CFString const*)`; +0x18 block data `___block_descriptor_32_e27_B24?0"NSURL"8"NSError"16l` |
| `0x1028ce708` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PopupMenuCommandable` | most functions of `PopupMenuCommandable` are here |  | no base |
| `0x1028ce718` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UCoreMIDIPopupMenu` | most functions of `UCoreMIDIPopupMenu` are here |  | single base: `PopupMenuCommandable` (public) |
| `0x1028ce730` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UCoreMIDIDevicePopupMenu` | most functions of `UCoreMIDIDevicePopupMenu` are here |  | single base: `UCoreMIDIPopupMenu` (public) |
| `0x1028ce748` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UCoreMIDIPatchPopupMenu` | most functions of `UCoreMIDIPatchPopupMenu` are here |  | single base: `UCoreMIDIPopupMenu` (public) |
| `0x1028ce760` | ≤ 16 | `__DATA_CONST,__const` | function-local static | hidden | `void boost::function2<void, BroadcastType, void*>::assign_to<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>)::stored_vtable` | used by code in this file only | 1 function (`boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void`) | 2 pointers: +0x0 function `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)`; +0x8 function `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x1028ce770` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>` | used by code in this file only | 1 function (`boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, StCAMIDIEndpointsListener, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<StCAMIDIEndpointsListener*>, boost::arg<1>, boost::arg<2>>>>::manage`) | no base |
| `0x1028ce780` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::bad_weak_ptr` | lies between data placed in this file |  | single base: `std::exception` (external) (public) |
| `0x1028ce798` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::expired_slot` | lies between data placed in this file |  | single base: `boost::bad_weak_ptr` (public) |
| `0x1028ce7b0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::exception_detail::clone_base` | lies between data placed in this file (other evidence, “most functions of `boost::exception_detail::clone_base` are here”, pointed to range 635) |  | no base |
| `0x1028ce7c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::bad_function_call` | most functions of `boost::bad_function_call` are here |  | single base: `std::runtime_error` (external) (public) |
| `0x1028ce7d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::exception` | lies between data placed in this file |  | no base |
| `0x1028ce7e8` | 72 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::wrapexcept<boost::bad_function_call>` | used by code in this file only | 2 functions (`boost::throw_exception<boost::bad_function_call>`, `boost::wrapexcept<boost::bad_function_call>::rethrow`) | multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::bad_function_call` (public, offset 8), `boost::exception` (public, offset 24) |
| `0x1028ce830` | 120 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::wrapexcept<boost::bad_function_call>` | used by code in this file only | 3 functions (`boost::wrapexcept<boost::bad_function_call>::wrapexcept`, `boost::wrapexcept<boost::bad_function_call>::clone`, …) | 3 groups, 9 slots; see Classes |
| `0x1028ce8a8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::exception_detail::clone_base` | lies between data placed in this file (other evidence, “virtual functions of `boost::exception_detail::clone_base` are in this file”, pointed to range 635) | 27 functions (`boost::wrapexcept<boost::bad_function_call>::wrapexcept`, `boost::wrapexcept<boost::bad_function_call>::clone`, …) | 1 group, 4 slots; see Classes |
| `0x1028ce8d8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::bad_function_call` | virtual functions of `boost::bad_function_call` are in this file | 5 functions (`boost::function2<void, BroadcastType, void*>::operator`, `boost::wrapexcept<boost::bad_function_call>::clone`, …) | 1 group, 3 slots; see Classes |
| `0x1028ce900` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::exception` | lies between data placed in this file | 60 functions (`boost::wrapexcept<boost::bad_function_call>::~wrapexcept`, `boost::wrapexcept<boost::bad_function_call>::clone`, …) | 1 group, 2 slots; see Classes |
| `0x1028ce920` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>` | used by code in this file only | 4 functions (`boost::signals2::signal<void`, `COREMIDI_SERVICE::~COREMIDI_SERVICE`, …) | 1 group, 3 slots; see Classes |
| `0x1028ce948` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::detail::std_functional_base<BroadcastType, void*>` | lies between data placed in this file |  | no base |
| `0x1028ce958` | 56 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>` | lies between data placed in this file |  | multiple or virtual bases (2): `boost::signals2::signal_base` (public, offset 0), `boost::signals2::detail::std_functional_base<BroadcastType, void*>` (public, offset 0) |
| `0x1028ce990` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>` | used by code in this file only | 1 function (`boost::detail::shared_count::shared_count<boost::signals2::detail::signal_impl<void`) | 1 group, 7 slots; see Classes |
| `0x102953a70` | ≤ 8 | `__DATA,__data` | qualified variable | hidden | `StCAMIDIEndpoints::needRebuild` | used by code in this file only | 4 functions (`StCAMIDIEndpointsListener::ListenToMessage`, `CoreMIDIGetEndpointRef`, …): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295cc90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ccb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ccc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ccd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295ccf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cd90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cda0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cdb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cdc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x10295cdd0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_CMSERVC.cpp`) | zero-filled |
| `0x10295cde8` | ≤ 1 | `__DATA,__bss` | file-local static | file-local | `gStCAMIDIEndpointsListener` | used only by code in this file | 1 function (`SetupCoreMIDIService`) | zero-filled |
| `0x10295cde9` | ≤ 3 | `__DATA,__bss` | function-local static | file-local | `AppMIDINotifyProc(MIDINotification const*, void*)::inMIDINotifyProc` | static in `AppMIDINotifyProc(MIDINotification const*, void*)` | 1 function (`AppMIDINotifyProc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295cdec` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `BuildCoreMIDIPatchMenu(EMENU, __CFTree*, __CFTree*, short)::whichItem` | static in `BuildCoreMIDIPatchMenu(EMENU, __CFTree*, __CFTree*, short)` | 1 function (`BuildCoreMIDIPatchMenu`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb6d8` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `StCAMIDIEndpointsListener::connection` | used by code in this file only | 3 functions (`COREMIDI_SERVICE::~COREMIDI_SERVICE`, `StCAMIDIEndpointsListener::AddListener`, …): write 16 at +0x0 | zero-filled |
| `0x102bbb6e8` | ≤ 56 | `__DATA,__common` | qualified variable | hidden | `StCAMIDIEndpoints::caMIDIEndpoints` | used by code in this file only | 4 functions (`CoreMIDIGetEndpointRef`, `UCoreMIDIDevicePopupMenu::CreateCoreMIDIDevicePopupMenu`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `UCoreMIDIDevicePopupMenu`

Vtable `0x1028ce618`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `UCoreMIDIPopupMenu` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `UCoreMIDIDevicePopupMenu::~UCoreMIDIDevicePopupMenu()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `UCoreMIDIDevicePopupMenu::ProcessCommand(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |

</details>
### `UCoreMIDIPopupMenu`

Vtable `0x1028ce648`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `PopupMenuCommandable` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `UCoreMIDIPopupMenu::~UCoreMIDIPopupMenu()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | function `PopupMenuCommandable::UpdateCommandStatus(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `PopupMenuCommandable::ProcessCommand(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |

</details>
### `UCoreMIDIPatchPopupMenu`

Vtable `0x1028ce678`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `UCoreMIDIPopupMenu` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `UCoreMIDIPatchPopupMenu::~UCoreMIDIPatchPopupMenu()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | function `UCoreMIDIPatchPopupMenu::UpdateCommandStatus(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `UCoreMIDIPatchPopupMenu::ProcessCommand(EHICommand const&)` | [18](018-CMSERVC.cpp.md) |

</details>
### `boost::wrapexcept<boost::bad_function_call>`

Vtable `0x1028ce830`, 120 bytes, 3 group(s), 9 slot(s). Typeinfo: multiple or virtual bases (3): `boost::exception_detail::clone_base` (public, offset 0), `boost::bad_function_call` (public, offset 8), `boost::exception` (public, offset 24).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::wrapexcept<boost::bad_function_call>::clone() const` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `boost::wrapexcept<boost::bad_function_call>::rethrow() const` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | function `boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | [18](018-CMSERVC.cpp.md) |
| 1 (8) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | [18](018-CMSERVC.cpp.md) |
| 1 (8) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | [18](018-CMSERVC.cpp.md) |
| 1 (8) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |
| 2 (24) | 0 | function `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | [18](018-CMSERVC.cpp.md) |
| 2 (24) | 1 | function `non-virtual thunk to boost::wrapexcept<boost::bad_function_call>::~wrapexcept()` | [18](018-CMSERVC.cpp.md) |

</details>
### `boost::exception_detail::clone_base`

Vtable `0x1028ce8a8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | external `___cxa_pure_virtual` |  |
| 0 (0) | 1 | external `___cxa_pure_virtual` |  |
| 0 (0) | 2 | function `boost::exception_detail::clone_base::~clone_base()` | [635](635-after-last-initializer.md) |
| 0 (0) | 3 | function `boost::exception_detail::clone_base::~clone_base()` | [635](635-after-last-initializer.md) |

</details>
### `boost::bad_function_call`

Vtable `0x1028ce8d8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `std::runtime_error` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::bad_function_call::~bad_function_call()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `boost::bad_function_call::~bad_function_call()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | external `__ZNKSt13runtime_error4whatEv` |  |

</details>
### `boost::exception`

Vtable `0x1028ce900`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | external `___cxa_pure_virtual` |  |
| 0 (0) | 1 | external `___cxa_pure_virtual` |  |

</details>
### `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>`

Vtable `0x1028ce920`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: multiple or virtual bases (2): `boost::signals2::signal_base` (public, offset 0), `boost::signals2::detail::std_functional_base<BroadcastType, void*>` (public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::~signal()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::~signal()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | function `boost::signals2::signal<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>::lock_pimpl() const` | [18](018-CMSERVC.cpp.md) |

</details>
### `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>`

Vtable `0x1028ce990`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `boost::detail::sp_counted_base` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 1 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::~sp_counted_impl_p()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 2 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::dispose()` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 3 | function `boost::detail::sp_counted_base::destroy()` | [2](002-findata.cpp.md) |
| 0 (0) | 4 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::get_deleter(std::type_info const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 5 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::get_local_deleter(std::type_info const&)` | [18](018-CMSERVC.cpp.md) |
| 0 (0) | 6 | function `boost::detail::sp_counted_impl_p<boost::signals2::detail::signal_impl<void (BroadcastType, void*), boost::signals2::optional_last_value<void>, int, std::__1::less<int>, boost::function<void (BroadcastType, void*)>, boost::function<void (boost::signals2::connection const&, BroadcastType, void*)>, boost::signals2::mutex>>::get_untyped_deleter()` | [18](018-CMSERVC.cpp.md) |

</details>
