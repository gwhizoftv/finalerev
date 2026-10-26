# SHDESBOX.CPP

[Index](../SOURCE-FILES.md) · range 480 of 635 · previous: [BeamOptions.cpp](479-BeamOptions.cpp.md) · next: [RepeatsPage.cpp](481-RepeatsPage.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007e9db4` |
| End (exclusive) | `0x1007ed328` |
| Bytes | 13,684 |
| Functions | 32 (32 names) |
| Static initializer | `__GLOBAL__sub_I_SHDESBOX.CPP` at `0x1007ed0d8`, 592 bytes |
| Types | static initializer 1, destructor 2, method 8, namespace function 17, library 4 |
| Linkage | hidden 20, file-local 12 |
| Main owners | `edlg` 17, `SharedLockableBase` 10, `std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>` 4, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1007e9db4` | 428 | method | hidden | `SharedLockableBase::LockExclusive()` |
| `0x1007e9f60` | 416 | method | hidden | `SharedLockableBase::TryLockExclusive()` |
| `0x1007ea100` | 672 | method | hidden | `SharedLockableBase::TryLockExclusiveFor(unsigned int)` |
| `0x1007ea3a0` | 184 | method | hidden | `SharedLockableBase::UnlockExclusive()` |
| `0x1007ea458` | 424 | method | hidden | `SharedLockableBase::LockShared()` |
| `0x1007ea600` | 380 | method | hidden | `SharedLockableBase::TryLockShared()` |
| `0x1007ea77c` | 624 | method | hidden | `SharedLockableBase::TryLockSharedFor(unsigned int)` |
| `0x1007ea9ec` | 320 | method | hidden | `SharedLockableBase::UnlockShared()` |
| `0x1007eab2c` | 4 | destructor | hidden | `SharedLockableBase::~SharedLockableBase()` |
| `0x1007eab30` | 20 | destructor | hidden | `SharedLockableBase::~SharedLockableBase()` |
| `0x1007eab44` | 124 | library | hidden | `std::__1::__tree_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long> std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::find<std::__1::__thread_id>(std::__1::__thread_id const&)` |
| `0x1007eabc0` | 136 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__tree_node<std::__1::__value_type<std::__1::__thread_id, unsigned int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::__emplace_unique_key_args<std::__1::__thread_id, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::__thread_id const&>, std::__1::tuple<>>(std::__1::__thread_id const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::__thread_id const&>&&, std::__1::tuple<>&&)` |
| `0x1007eac48` | 152 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::__find_equal<std::__1::__thread_id>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__thread_id const&)` |
| `0x1007eace0` | 68 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::__map_value_compare<std::__1::__thread_id, std::__1::__value_type<std::__1::__thread_id, unsigned int>, std::__1::less<std::__1::__thread_id>, true>, std::__1::allocator<std::__1::__value_type<std::__1::__thread_id, unsigned int>>>::__erase_unique<std::__1::__thread_id>(std::__1::__thread_id const&)` |
| `0x1007ead24` | 180 | namespace function | hidden | `edlg::ShapeDashDialog(EWND, int&, int&)` |
| `0x1007eadd8` | 1,332 | namespace function | file-local | `edlg::ShapeDashBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007eb30c` | 116 | namespace function | hidden | `edlg::ShapeWidthDialog(EWND, int&)` |
| `0x1007eb380` | 664 | namespace function | file-local | `edlg::ShapeWidthBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007eb618` | 140 | namespace function | hidden | `edlg::ShapeArrowheadSettingsDialog(EWND, LINECAP&)` |
| `0x1007eb6a4` | 1,136 | namespace function | file-local | `edlg::ShapeArrowheadSettingsBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007ebb14` | 168 | namespace function | hidden | `edlg::ArrowheadSelectionDialog(EWND, LINECAP_TYPE, short&, bool)` |
| `0x1007ebbbc` | 116 | namespace function | hidden | `edlg::ShapeFillDialog(EWND, short&, bool&)` |
| `0x1007ebc30` | 1,488 | namespace function | file-local | `edlg::ShapeFillBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007ec200` | 164 | namespace function | hidden | `edlg::ShapeRulerGridDialog(EWND, EUNIT&, int&)` |
| `0x1007ec2a4` | 800 | namespace function | file-local | `edlg::ShapeRulerGridBoxProc(EDLG, unsigned int, long, long, void*)` |
| `0x1007ec5c4` | 376 | namespace function | file-local | `edlg::DashFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1007ec73c` | 788 | namespace function | file-local | `edlg::DrawLineInBox(int, int, int, EHRECT const&, LINECAP const*)` |
| `0x1007eca50` | 312 | namespace function | file-local | `edlg::WidthFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1007ecb88` | 248 | namespace function | file-local | `edlg::ArrowheadSettingsFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1007ecc80` | 248 | namespace function | file-local | `edlg::CheckDependencies(EDLG, LINECAP const&)` |
| `0x1007ecd78` | 864 | namespace function | file-local | `edlg::FillFrameProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1007ed0d8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_SHDESBOX.CPP` |
