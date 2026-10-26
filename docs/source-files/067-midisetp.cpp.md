# midisetp.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 67 of 635 · previous: [HardwareRoutines.mm](066-HardwareRoutines.mm.md) · next: [GRAPHICS.CPP](068-GRAPHICS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10011c9dc` |
| End (exclusive) | `0x100122828` |
| Bytes | 24,140 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_midisetp.cpp` at `0x1001225d8`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 5, method 16, C++ function 19, template instantiation 2, library 9 |
| Origins (including cold parts) | [Boost](../THIRD-PARTY.md#boost) 4, [Finale](../THIRD-PARTY.md#finale) 50 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 35, file-local 19 |
| Main owners | (unqualified) 20, `COSExt` 13, `DLG_DATA` 4, `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` 3, `FinVector<int>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 52, return types for 8; see [record layouts](record-layouts.md) |
| Data placed here | 36 objects: file-local static 22, function-local static 5, guard variable 1, qualified variable 3, typeinfo 3, vtable 2 |
| Data bytes | 120 exact, plus at most 1,408 more |
| Exception tables | 17 (888 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10011c9dc` | 16 | constructor | hidden | `COSExt::COSExt()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011c9ec` | 332 | method | hidden | `COSExt::GetExtInfo(ENIGMAFILE const&, FXT_PARAMS&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FXT_PARAMS&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011cb38` | 56 | C++ function | file-local | `IsBundle(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011cb70` | 544 | method | hidden | `COSExt::GetExtMenuItemInfo(ENIGMAFILE const&, short, FXT_MENUSTRING_PACKET_UTF16*)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `short`<br>3. `FXT_MENUSTRING_PACKET_UTF16*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011cd90` | 124 | method | hidden | `COSExt::Unload()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011ce0c` | 1,644 | method | hidden | `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>2. `FXPluginFuncs&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d478` | 204 | method | hidden | `COSExt::GetMainAddr(ENIGMAFILE const&)` | — | 1. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d544` | 8 | method | hidden | `COSExt::EnterPlugin() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d54c` | 4 | method | hidden | `COSExt::RestoreEnviron(TOSEnviron const&)` | — | 1. `TOSEnviron const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d550` | 8 | method | hidden | `COSExt::EnterApp()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d558` | 340 | method | hidden | `COSExt::InstallMenuItem(unsigned short const*, EMENU, int, unsigned short const*)` | — | 1. `unsigned short const*`<br>2. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>3. `int`<br>4. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d6ac` | 196 | method | hidden | `COSExt::EnableSubdirs(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d770` | 984 | method | hidden | `COSExt::FindSubDirs(EWND, ENIGMAFILE const&, EMENU, int)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `EMENU` (layout: [EMENU](record-layouts.md#layout-EMENU))<br>4. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011db48` | 1,632 | method | hidden | `COSExt::FindPlugins(EWND, ENIGMAFILE const&, FinPlugInList&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE))<br>3. `FinPlugInList&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011e1a8` | 144 | C++ function | hidden | `NeedRebuildCoreMIDIMenus(BroadcastType, void*)` | — | 1. `BroadcastType`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011e238` | 232 | method | hidden | `DLG_DATA::RebuildMenus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011e320` | 640 | C++ function | file-local | `ExtractSettings(DLG_DATA*)` | — | 1. `DLG_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011e5a0` | 208 | C++ function | file-local | `GetWorkingMIDIPref(DLG_DATA*)` | — | 1. `DLG_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011e670` | 2,580 | C++ function | file-local | `InstallSettings(DLG_DATA*, COREMIDI_PREF_INFO*)` | — | 1. `DLG_DATA*`<br>2. `COREMIDI_PREF_INFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011f084` | 100 | method | hidden | `DLG_DATA::WasFinaleVirtualSourceOrDestination(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011f0e8` | 260 | C++ function | hidden | `MIDISetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011f1ec` | 2,520 | C++ function | file-local | `MIDISetupDialogProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011fbc4` | 812 | C++ function | hidden | `MIDIPref_GetOutputDeviceNameForVirtChan(short, FinUString&, bool, bool)` | — | 1. `short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `bool`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011fef0` | 152 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::Iterate(bool (*)(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*), void*)` | — | 1. `bool (*)(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011ff88` | 348 | C++ function | file-local | `EachDeviceAddToDeviceName(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)` | — | 1. `FinVector<MIDI_PREF_DEV_INFO>&`<br>2. `int`<br>3. `MIDI_PREF_DEV_INFO&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001200e4` | 184 | C++ function | hidden | `SoftSynthSetupDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10012019c` | 1,344 | C++ function | file-local | `SoftSynthSetupProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001206dc` | 300 | method | hidden | `SOFTSYNTH_MIDI_PREF::UpdateOutputSource()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100120808` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10012080c` | 168 | constructor | hidden | `DLG_DATA::DLG_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001208b4` | 60 | destructor | hidden | `FinVector<int>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001208f0` | 60 | destructor | hidden | `FinVector<int>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10012092c` | 12 | template instantiation | hidden | `FinVector<int>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100120938` | 44 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100120964` | 272 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100120a74` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100120abc` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100120ae8` | 212 | C++ function | file-local | `CheckPlaybackToPopupDependencies(DLG_DATA*)` | — | 1. `DLG_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100120bbc` | 624 | C++ function | file-local | `EnforceMutiValueBevelPopup(EDLG, short, short, short, short, unsigned short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100120e2c` | 1,148 | C++ function | file-local | `CheckDeviceMenuDependencies(DLG_DATA*, short)` | — | 1. `DLG_DATA*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001212a8` | 1,388 | C++ function | file-local | `CheckDependencies(DLG_DATA*)` | — | 1. `DLG_DATA*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100121814` | 148 | C++ function | file-local | `MatchMenuFontToControlFont(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001218a8` | 184 | method | hidden | `DLG_DATA::ListenToMessage(BroadcastType, void*)` | — | 1. `BroadcastType`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100121960` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001219ac` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>> const&)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100121a20` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>)` | — | — | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100121a90` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` | — | 1. `boost::detail::function::function_buffer const&`<br>2. `boost::detail::function::function_buffer&`<br>3. `boost::detail::function::functor_manager_operation_type` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100121b18` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` | — | 1. `boost::detail::function::function_buffer&`<br>2. `BroadcastType`<br>3. `void*` | [Boost](../THIRD-PARTY.md#boost) | `boost-corroborated-definition` |
| `0x100121b34` | 180 | C++ function | file-local | `GetDeviceMenuMapping(EDLG, bool, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `bool`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100121be8` | 1,524 | C++ function | file-local | `EachDeviceAddToMenu(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)` | — | 1. `FinVector<MIDI_PREF_DEV_INFO>&`<br>2. `int`<br>3. `MIDI_PREF_DEV_INFO&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001221dc` | 880 | C++ function | file-local | `ExtractEachDeviceMapping(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)` | — | 1. `FinVector<MIDI_PREF_DEV_INFO>&`<br>2. `int`<br>3. `MIDI_PREF_DEV_INFO&`<br>4. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10012254c` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x100122560` | 120 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x1001225d8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_midisetp.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:67` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1028d2918` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<int>` | virtual functions of `FinVector<int>` are in this file | 84 functions (`MIDISetupDialog`, `FinVector<int>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d2940` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<int>` | most functions of `FinVector<int>` are here |  | no base |
| `0x1028d2950` | ≤ 16 | `__DATA_CONST,__const` | function-local static | hidden | `void boost::function2<void, BroadcastType, void*>::assign_to<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>)::stored_vtable` | used by code in this file only | 1 function (`boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void`) | 2 pointers: +0x0 function `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)`; +0x8 function `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x1028d2960` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>` | used by code in this file only | 1 function (`boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::manage`) | no base |
| `0x1028d2970` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahList<ahLibFConv::CharString*, 16>` | virtual functions of `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` are in this file | 4 functions (`SoftSynthSetupProc`, `SOFTSYNTH_MIDI_PREF::UpdateOutputSource`, …) | 1 group, 2 slots; see Classes |
| `0x1028d2990` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahList<ahLibFConv::CharString*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` are here |  | no base |
| `0x102954680` | ≤ 8 | `__DATA,__data` | function-local static | file-local | `ProcessOneExHierarchy(LoadStuff*, __CFURL const*, __CFString const*, bool)::nextSubMenu` | used only by code in this file | 1 function (`COSExt::FindSubDirs`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102962c30` | ≤ 904 | `__DATA,__bss` | function-local static | file-local | `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)::finFuncs` | static in `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)` | 1 function (`COSExt::Load`): write 8 at +0x0; write 16 at +0x8; write 16 at +0x18; write 16 at +0x28; write 16 at +0x38; write 16 at +0x48; … | zero-filled |
| `0x102962fb8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)::finFuncs` | static in `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)` | 1 function (`COSExt::Load`) | zero-filled |
| `0x102962fc0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)::initializedFinFuncs` | static in `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)` | 1 function (`COSExt::Load`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102962fc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962fd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962fe8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102962ff8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963008` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963018` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963028` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963038` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963048` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963058` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963068` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963078` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963088` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963098` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029630a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029630b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029630c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029630d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029630e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029630f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963108` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`) | zero-filled |
| `0x102963120` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_midisetp.cpp`) | zero-filled |
| `0x102963128` | ≤ 8 | `__DATA,__bss` | file-local static | file-local | `gpSoftSynth` | used only by code in this file | 3 functions (`SoftSynthSetupDialog`, `SoftSynthSetupProc`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102963130` | ≤ 80 | `__DATA,__bss` | function-local static | file-local | `SoftSynthSetupProc(EDLG, unsigned int, long, long, void*)::saveSoundFontRep` | static in `SoftSynthSetupProc(EDLG, unsigned int, long, long, void*)` | 1 function (`SoftSynthSetupProc`): write 16 at +0x0 | zero-filled |
| `0x102bbc338` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `COSExt::initExitParam` | most functions of `COSExt` are here | 5 functions (`FXMI_ExitPlugin`, `FinPlugIn::Invoke`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbc340` | ≤ 16 | `__DATA,__common` | qualified variable | hidden | `DLG_DATA::connection` | used by code in this file only | 2 functions (`MIDISetupDialogProc`, `__GLOBAL__sub_I_midisetp.cpp`): write 16 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinVector<int>`

Vtable `0x1028d2918`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<int>::~FinVector()` | [67](067-midisetp.cpp.md) |
| 0 (0) | 1 | function `FinVector<int>::~FinVector()` | [67](067-midisetp.cpp.md) |
| 0 (0) | 2 | function `FinVector<int>::SetSize(int)` | [67](067-midisetp.cpp.md) |

</details>
### `ahLibFConv::ahList<ahLibFConv::CharString*, 16>`

Vtable `0x1028d2970`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` | [67](067-midisetp.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` | [67](067-midisetp.cpp.md) |

</details>
