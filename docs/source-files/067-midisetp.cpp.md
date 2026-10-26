# midisetp.cpp

[Index](../SOURCE-FILES.md) · range 67 of 635 · previous: [HardwareRoutines.mm](066-HardwareRoutines.mm.md) · next: [GRAPHICS.CPP](068-GRAPHICS.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10011c9dc` |
| End (exclusive) | `0x100122828` |
| Bytes | 24,140 |
| Functions | 54 (54 names) |
| Static initializer | `__GLOBAL__sub_I_midisetp.cpp` at `0x1001225d8`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 5, method 16, C++ function 19, template instantiation 2, library 9 |
| Linkage | hidden 35, file-local 19 |
| Main owners | (unqualified) 20, `COSExt` 13, `DLG_DATA` 4, `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` 3, `FinVector<int>` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10011c9dc` | 16 | constructor | hidden | `COSExt::COSExt()` |
| `0x10011c9ec` | 332 | method | hidden | `COSExt::GetExtInfo(ENIGMAFILE const&, FXT_PARAMS&)` |
| `0x10011cb38` | 56 | C++ function | file-local | `IsBundle(ENIGMAFILE const&)` |
| `0x10011cb70` | 544 | method | hidden | `COSExt::GetExtMenuItemInfo(ENIGMAFILE const&, short, FXT_MENUSTRING_PACKET_UTF16*)` |
| `0x10011cd90` | 124 | method | hidden | `COSExt::Unload()` |
| `0x10011ce0c` | 1,644 | method | hidden | `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)` |
| `0x10011d478` | 204 | method | hidden | `COSExt::GetMainAddr(ENIGMAFILE const&)` |
| `0x10011d544` | 8 | method | hidden | `COSExt::EnterPlugin() const` |
| `0x10011d54c` | 4 | method | hidden | `COSExt::RestoreEnviron(TOSEnviron const&)` |
| `0x10011d550` | 8 | method | hidden | `COSExt::EnterApp()` |
| `0x10011d558` | 340 | method | hidden | `COSExt::InstallMenuItem(unsigned short const*, EMENU, int, unsigned short const*)` |
| `0x10011d6ac` | 196 | method | hidden | `COSExt::EnableSubdirs(short)` |
| `0x10011d770` | 984 | method | hidden | `COSExt::FindSubDirs(EWND, ENIGMAFILE const&, EMENU, int)` |
| `0x10011db48` | 1,632 | method | hidden | `COSExt::FindPlugins(EWND, ENIGMAFILE const&, FinPlugInList&)` |
| `0x10011e1a8` | 144 | C++ function | hidden | `NeedRebuildCoreMIDIMenus(BroadcastType, void*)` |
| `0x10011e238` | 232 | method | hidden | `DLG_DATA::RebuildMenus()` |
| `0x10011e320` | 640 | C++ function | file-local | `ExtractSettings(DLG_DATA*)` |
| `0x10011e5a0` | 208 | C++ function | file-local | `GetWorkingMIDIPref(DLG_DATA*)` |
| `0x10011e670` | 2,580 | C++ function | file-local | `InstallSettings(DLG_DATA*, COREMIDI_PREF_INFO*)` |
| `0x10011f084` | 100 | method | hidden | `DLG_DATA::WasFinaleVirtualSourceOrDestination(unsigned int)` |
| `0x10011f0e8` | 260 | C++ function | hidden | `MIDISetupDialog()` |
| `0x10011f1ec` | 2,520 | C++ function | file-local | `MIDISetupDialogProc(EDLG, unsigned int, long, long, void*)` |
| `0x10011fbc4` | 812 | C++ function | hidden | `MIDIPref_GetOutputDeviceNameForVirtChan(short, FinUString&, bool, bool)` |
| `0x10011fef0` | 152 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::Iterate(bool (*)(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*), void*)` |
| `0x10011ff88` | 348 | C++ function | file-local | `EachDeviceAddToDeviceName(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)` |
| `0x1001200e4` | 184 | C++ function | hidden | `SoftSynthSetupDialog()` |
| `0x10012019c` | 1,344 | C++ function | file-local | `SoftSynthSetupProc(EDLG, unsigned int, long, long, void*)` |
| `0x1001206dc` | 300 | method | hidden | `SOFTSYNTH_MIDI_PREF::UpdateOutputSource()` |
| `0x100120808` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` |
| `0x10012080c` | 168 | constructor | hidden | `DLG_DATA::DLG_DATA()` |
| `0x1001208b4` | 60 | destructor | hidden | `FinVector<int>::~FinVector()` |
| `0x1001208f0` | 60 | destructor | hidden | `FinVector<int>::~FinVector()` |
| `0x10012092c` | 12 | template instantiation | hidden | `FinVector<int>::SetSize(int)` |
| `0x100120938` | 44 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::resize(unsigned long)` |
| `0x100120964` | 272 | library | hidden | `std::__1::vector<int, std::__1::allocator<int>>::__append(unsigned long)` |
| `0x100120a74` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x100120abc` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x100120ae8` | 212 | C++ function | file-local | `CheckPlaybackToPopupDependencies(DLG_DATA*)` |
| `0x100120bbc` | 624 | C++ function | file-local | `EnforceMutiValueBevelPopup(EDLG, short, short, short, short, unsigned short)` |
| `0x100120e2c` | 1,148 | C++ function | file-local | `CheckDeviceMenuDependencies(DLG_DATA*, short)` |
| `0x1001212a8` | 1,388 | C++ function | file-local | `CheckDependencies(DLG_DATA*)` |
| `0x100121814` | 148 | C++ function | file-local | `MatchMenuFontToControlFont(EDLG, short)` |
| `0x1001218a8` | 184 | method | hidden | `DLG_DATA::ListenToMessage(BroadcastType, void*)` |
| `0x100121960` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` |
| `0x1001219ac` | 116 | library | hidden | `boost::signals2::slot<void (BroadcastType, void*), boost::function<void (BroadcastType, void*)>>::slot<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>> const&)` |
| `0x100121a20` | 112 | library | hidden | `boost::enable_if_<!is_integral<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::value, boost::function<void (BroadcastType, void*)>&>::type boost::function<void (BroadcastType, void*)>::operator=<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>(boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>)` |
| `0x100121a90` | 136 | library | hidden | `boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>>::manage(boost::detail::function::function_buffer const&, boost::detail::function::function_buffer&, boost::detail::function::functor_manager_operation_type)` |
| `0x100121b18` | 28 | library | hidden | `boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void, boost::_mfi::mf2<void, DLG_DATA, BroadcastType, void*>, boost::_bi::list3<boost::_bi::value<DLG_DATA*>, boost::arg<1>, boost::arg<2>>>, void, BroadcastType, void*>::invoke(boost::detail::function::function_buffer&, BroadcastType, void*)` |
| `0x100121b34` | 180 | C++ function | file-local | `GetDeviceMenuMapping(EDLG, bool, short)` |
| `0x100121be8` | 1,524 | C++ function | file-local | `EachDeviceAddToMenu(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)` |
| `0x1001221dc` | 880 | C++ function | file-local | `ExtractEachDeviceMapping(FinVector<MIDI_PREF_DEV_INFO>&, int, MIDI_PREF_DEV_INFO&, void*)` |
| `0x10012254c` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` |
| `0x100122560` | 120 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::~ahList()` |
| `0x1001225d8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_midisetp.cpp` |
