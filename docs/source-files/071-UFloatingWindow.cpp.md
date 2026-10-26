# UFloatingWindow.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 71 of 635 · previous: [MENUHANDLER.CPP](070-MENUHANDLER.CPP.md) · next: [UsageTrackingPref.cpp](072-UsageTrackingPref.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100126c5c` |
| End (exclusive) | `0x100128448` |
| Bytes | 6,124 |
| Functions | 87 (87 names) |
| Static initializer | `__GLOBAL__sub_I_UFloatingWindow.cpp` at `0x1001281f8`, 592 bytes |
| Types | static initializer 1, constructor 2, destructor 6, method 28, C++ function 4, C function 1, library 45 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 91 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 84, file-local 3 |
| Main owners | `std::__1::__function` 36, `UMacFloatingWindow` 21, `std::__1` 8, `UPortableFloatingWindow` 8, `AliasDeprecationManager` 7 |
| Cold parts at the end of the code | 4 (96 bytes) |
| Signatures | parameter types for 42, return types for 9; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 22, static member 1, typeinfo 17, typeinfo name 2, vtable 6 |
| Data bytes | 879 exact, plus at most 568 more |
| Exception tables | 11 (376 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100126c5c` | 120 | method | hidden | `AliasDeprecationManager::GetFSNewAliasFPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100126cd4` | 172 | library | hidden | `std::__1::function<short (FSRef const*, FSRef const*, AliasRecord***)>& std::__1::function<short (FSRef const*, FSRef const*, AliasRecord***)>::operator=<short (*)(FSRef const*, FSRef const*, AliasRecord***), void>(short (*&&)(FSRef const*, FSRef const*, AliasRecord***))` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100126d80` | 120 | method | hidden | `AliasDeprecationManager::GetHandleSizeFPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100126df8` | 172 | library | hidden | `std::__1::function<long (char**)>& std::__1::function<long (char**)>::operator=<long (*)(char**), void>(long (*&&)(char**))` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100126ea4` | 120 | method | hidden | `AliasDeprecationManager::GetDisposeHandleFPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100126f1c` | 172 | library | hidden | `std::__1::function<void (char**)>& std::__1::function<void (char**)>::operator=<void (*)(char**), void>(void (*&&)(char**))` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100126fc8` | 120 | method | hidden | `AliasDeprecationManager::GetNewHandleFPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127040` | 172 | library | hidden | `std::__1::function<char** (long)>& std::__1::function<char** (long)>::operator=<char** (*)(long), void>(char** (*&&)(long))` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001270ec` | 88 | method | hidden | `AliasDeprecationManager::instance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127144` | 44 | method | hidden | `AliasDeprecationManager::uninitializeInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127170` | 68 | method | hidden | `AliasDeprecationManager::loadFrameworkBundle(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001271b4` | 364 | library | hidden | `std::__1::function<short (FSRef const*, FSRef const*, AliasRecord***)>::swap(std::__1::function<short (FSRef const*, FSRef const*, AliasRecord***)>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127320` | 4 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127324` | 4 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127328` | 52 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10012735c` | 24 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::__clone(std::__1::__function::__base<short (FSRef const*, FSRef const*, AliasRecord***)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127374` | 4 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::destroy()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127378` | 4 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::destroy_deallocate()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10012737c` | 20 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::operator()(FSRef const*&&, FSRef const*&&, AliasRecord***&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127390` | 60 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001273cc` | 12 | library | hidden | `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001273d8` | 76 | library | file-local | `std::type_info::operator==(std::type_info const&) const` | — | 1. `std::type_info const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127424` | 364 | library | hidden | `std::__1::function<long (char**)>::swap(std::__1::function<long (char**)>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127590` | 4 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127594` | 4 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127598` | 52 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001275cc` | 24 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::__clone(std::__1::__function::__base<long (char**)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001275e4` | 4 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::destroy()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001275e8` | 4 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::destroy_deallocate()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001275ec` | 12 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::operator()(char**&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001275f8` | 60 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127634` | 12 | library | hidden | `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127640` | 364 | library | hidden | `std::__1::function<void (char**)>::swap(std::__1::function<void (char**)>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001277ac` | 4 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001277b0` | 4 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001277b4` | 52 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001277e8` | 24 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::__clone(std::__1::__function::__base<void (char**)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127800` | 4 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::destroy()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127804` | 4 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::destroy_deallocate()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127808` | 12 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::operator()(char**&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127814` | 60 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127850` | 12 | library | hidden | `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10012785c` | 364 | library | hidden | `std::__1::function<char** (long)>::swap(std::__1::function<char** (long)>&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001279c8` | 4 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001279cc` | 4 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::~__func()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1001279d0` | 52 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::__clone() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a04` | 24 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::__clone(std::__1::__function::__base<char** (long)>*) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a1c` | 4 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::destroy()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a20` | 4 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::destroy_deallocate()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a24` | 12 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::operator()(long&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a30` | 60 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::target(std::type_info const&) const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a6c` | 12 | library | hidden | `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::target_type() const` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100127a78` | 12 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127a84` | 4 | destructor | hidden | `UMacFloatingWindow::~UMacFloatingWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127a88` | 412 | constructor | hidden | `UMacFloatingWindow::UMacFloatingWindow(short, AppWindowKind, bool, bool, bool)` | none (constructor) | 1. `short`<br>2. `AppWindowKind`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127c24` | 32 | method | hidden | `UMacFloatingWindow::GetMacDialogPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127c44` | 144 | destructor | hidden | `UMacFloatingWindow::~UMacFloatingWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127cd4` | 20 | destructor | hidden | `UMacFloatingWindow::~UMacFloatingWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127ce8` | 40 | method | hidden | `UMacFloatingWindow::IsVisible()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127d10` | 52 | method | hidden | `UMacFloatingWindow::GetMacWindowPtr()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127d44` | 24 | method | hidden | `UMacFloatingWindow::Close()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127d5c` | 200 | method | hidden | `UMacFloatingWindow::Show(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e24` | 4 | method | hidden | `UMacFloatingWindow::PrepareToShow()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e28` | 4 | method | hidden | `UMacFloatingWindow::PrepareToHide()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e2c` | 4 | method | hidden | `UMacFloatingWindow::AdjustContent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e30` | 4 | method | hidden | `UMacFloatingWindow::ResizeContent()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e34` | 4 | method | hidden | `UMacFloatingWindow::DoContentClick(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e38` | 8 | method | hidden | `UMacFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | — | 1. `OpaqueCocoaEvent*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e40` | 32 | constructor | hidden | `UPortableFloatingWindow::UPortableFloatingWindow(short, AppWindowKind, bool, bool, bool)` | none (constructor) | 1. `short`<br>2. `AppWindowKind`<br>3. `bool`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e60` | 4 | destructor | hidden | `UPortableFloatingWindow::~UPortableFloatingWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e64` | 4 | destructor | hidden | `UPortableFloatingWindow::~UPortableFloatingWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e68` | 4 | destructor | hidden | `UPortableFloatingWindow::~UPortableFloatingWindow()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127e6c` | 164 | method | hidden | `UPortableFloatingWindow::AppendXPFloatingWindowToChain()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127f10` | 92 | method | hidden | `UPortableFloatingWindow::DoContentClick(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100127f6c` | 152 | method | hidden | `UPortableFloatingWindow::GetConfiguration(Point*)` | — | 1. `Point*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100128004` | 156 | C++ function | hidden | `GetMacFloatingWindow(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001280a0` | 52 | C++ function | hidden | `GetMacFloatingWindow(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001280d4` | 108 | C++ function | hidden | `GetMacDialogPtr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x100128140` | 136 | C++ function | hidden | `GetMacWindowPtr(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281c8` | 8 | method | hidden | `UMacFloatingWindow::GetFinaleCallBack()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281d0` | 8 | method | hidden | `UMacFloatingWindow::BoundsChanging(EHRECT*)` | — | 1. `EHRECT*` (layout: [EHRECT](record-layouts.md#layout-EHRECT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281d8` | 4 | method | hidden | `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | — | 1. `unsigned int`<br>2. `Rect const&` (layout: [Rect](record-layouts.md#layout-Rect))<br>3. `Rect const&` (layout: [Rect](record-layouts.md#layout-Rect)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281dc` | 8 | method | hidden | `UMacFloatingWindow::GetMinimumSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281e4` | 8 | method | hidden | `UMacFloatingWindow::GetMaximumSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281ec` | 4 | method | hidden | `UMacFloatingWindow::SyncWithCurrentDocument()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281f0` | 8 | method | hidden | `UPortableFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | — | 1. `OpaqueCocoaEvent*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |
| `0x1001281f8` | 592 | static initializer | file-local | `__GLOBAL__sub_I_UFloatingWindow.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:71` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0919c` | 24 | cold clone | file-local | `AliasDeprecationManager::GetFSNewAliasFPtr() (.cold.1)`<br>part of `0x100126c5c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100126c5c; range-inference:71` |
| `0x100b091b4` | 24 | cold clone | file-local | `AliasDeprecationManager::GetHandleSizeFPtr() (.cold.1)`<br>part of `0x100126d80` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100126d80; range-inference:71` |
| `0x100b091cc` | 24 | cold clone | file-local | `AliasDeprecationManager::GetDisposeHandleFPtr() (.cold.1)`<br>part of `0x100126ea4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100126ea4; range-inference:71` |
| `0x100b091e4` | 24 | cold clone | file-local | `AliasDeprecationManager::GetNewHandleFPtr() (.cold.1)`<br>part of `0x100126fc8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x100126fc8; range-inference:71` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c2a803` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UMacFloatingWindow` | most functions of `UMacFloatingWindow` are here |  | `18UMacFloatingWindow` |
| `0x100c2a818` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UPortableFloatingWindow` | most functions of `UPortableFloatingWindow` are here |  | `23UPortableFloatingWindow` |
| `0x1028d2b90` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>` | used by code in this file only | 3 functions (`std::__1::function<short`, `std::__1::__function::__func<short`, …) | 1 group, 9 slots; see Classes |
| `0x1028d2be8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<short (FSRef const*, FSRef const*, AliasRecord***)>` | lies between data placed in this file |  | no base |
| `0x1028d2bf8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<short (FSRef const*, FSRef const*, AliasRecord***)>` (public) |
| `0x1028d2c10` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for short (FSRef const*, FSRef const*, AliasRecord***)` | lies between data placed in this file |  | function_type_info |
| `0x1028d2c20` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for short (*)(FSRef const*, FSRef const*, AliasRecord***)` | used by code in this file only | 2 functions (`std::__1::__function::__func<short`, `std::__1::__function::__func<short`) | pointer |
| `0x1028d2c40` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>` | used by code in this file only | 3 functions (`std::__1::function<long`, `std::__1::__function::__func<long`, …) | 1 group, 9 slots; see Classes |
| `0x1028d2c98` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<long (char**)>` | lies between data placed in this file |  | no base |
| `0x1028d2ca8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<long (char**)>` (public) |
| `0x1028d2cc0` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for long (char**)` | lies between data placed in this file |  | function_type_info |
| `0x1028d2cd0` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for long (*)(char**)` | used by code in this file only | 2 functions (`std::__1::__function::__func<long`, `std::__1::__function::__func<long`) | pointer |
| `0x1028d2cf0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>` | used by code in this file only | 3 functions (`std::__1::function<void`, `std::__1::__function::__func<void`, …) | 1 group, 9 slots; see Classes |
| `0x1028d2d48` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<void (char**)>` | lies between data placed in this file |  | no base |
| `0x1028d2d58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<void (char**)>` (public) |
| `0x1028d2d70` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for void (char**)` | lies between data placed in this file |  | function_type_info |
| `0x1028d2d80` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for void (*)(char**)` | used by code in this file only | 2 functions (`std::__1::__function::__func<void`, `std::__1::__function::__func<void`) | pointer |
| `0x1028d2da0` | 88 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>` | used by code in this file only | 3 functions (`std::__1::function<char**`, `std::__1::__function::__func<char**`, …) | 1 group, 9 slots; see Classes |
| `0x1028d2df8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__base<char** (long)>` | lies between data placed in this file |  | no base |
| `0x1028d2e08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>` | lies between data placed in this file |  | single base: `std::__1::__function::__base<char** (long)>` (public) |
| `0x1028d2e20` | ≤ 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for char** (long)` | lies between data placed in this file |  | function_type_info |
| `0x1028d2e30` | ≤ 32 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for char** (*)(long)` | used by code in this file only | 2 functions (`std::__1::__function::__func<char**`, `std::__1::__function::__func<char**`) | pointer |
| `0x1028d2e50` | 144 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UMacFloatingWindow` | used by code in this file only | 2 functions (`UMacFloatingWindow::UMacFloatingWindow`, `UMacFloatingWindow::~UMacFloatingWindow`) | 1 group, 16 slots; see Classes |
| `0x1028d2ee0` | 160 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UPortableFloatingWindow` | used by code in this file only | 1 function (`UPortableFloatingWindow::UPortableFloatingWindow`) | 1 group, 18 slots; see Classes |
| `0x1028d2f80` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UMacFloatingWindow` | most functions of `UMacFloatingWindow` are here | 2 functions (`+[MCPreferences saveFloatingWindowPositionsToPlist:]`, `UPlaybackControlWindow::GetPlaybackControls`) | no base |
| `0x1029635e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029635f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029636a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029636b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029636c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029636d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029636e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029636f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963700` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963710` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102963720` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102963730` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_UFloatingWindow.cpp`) | zero-filled |
| `0x102bbc350` | ≤ 8 | `__DATA,__common` | static member | hidden | `AliasDeprecationManager::s_instance` | used by code in this file only | 2 functions (`AliasDeprecationManager::instance`, `AliasDeprecationManager::uninitializeInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>`

Vtable `0x1028d2b90`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<short (FSRef const*, FSRef const*, AliasRecord***)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::__clone() const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::__clone(std::__1::__function::__base<short (FSRef const*, FSRef const*, AliasRecord***)>*) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::destroy()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::destroy_deallocate()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::operator()(FSRef const*&&, FSRef const*&&, AliasRecord***&&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::target(std::type_info const&) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<short (*)(FSRef const*, FSRef const*, AliasRecord***), std::__1::allocator<short (*)(FSRef const*, FSRef const*, AliasRecord***)>, short (FSRef const*, FSRef const*, AliasRecord***)>::target_type() const` | [71](071-UFloatingWindow.cpp.md) |

</details>
### `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>`

Vtable `0x1028d2c40`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<long (char**)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::__clone() const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::__clone(std::__1::__function::__base<long (char**)>*) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::destroy()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::destroy_deallocate()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::operator()(char**&&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::target(std::type_info const&) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<long (*)(char**), std::__1::allocator<long (*)(char**)>, long (char**)>::target_type() const` | [71](071-UFloatingWindow.cpp.md) |

</details>
### `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>`

Vtable `0x1028d2cf0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<void (char**)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::__clone() const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::__clone(std::__1::__function::__base<void (char**)>*) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::destroy()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::destroy_deallocate()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::operator()(char**&&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::target(std::type_info const&) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<void (*)(char**), std::__1::allocator<void (*)(char**)>, void (char**)>::target_type() const` | [71](071-UFloatingWindow.cpp.md) |

</details>
### `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>`

Vtable `0x1028d2da0`, 88 bytes, 1 group(s), 9 slot(s). Typeinfo: single base: `std::__1::__function::__base<char** (long)>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 1 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::~__func()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 2 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::__clone() const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 3 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::__clone(std::__1::__function::__base<char** (long)>*) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 4 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::destroy()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 5 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::destroy_deallocate()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 6 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::operator()(long&&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::target(std::type_info const&) const` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `std::__1::__function::__func<char** (*)(long), std::__1::allocator<char** (*)(long)>, char** (long)>::target_type() const` | [71](071-UFloatingWindow.cpp.md) |

</details>
### `UMacFloatingWindow`

Vtable `0x1028d2e50`, 144 bytes, 1 group(s), 16 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UMacFloatingWindow::~UMacFloatingWindow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 1 | function `UMacFloatingWindow::~UMacFloatingWindow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 2 | function `UMacFloatingWindow::GetFinaleCallBack()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 3 | function `UMacFloatingWindow::Close()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 4 | function `UMacFloatingWindow::AdjustContent()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 5 | function `UMacFloatingWindow::Show(bool)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 6 | function `UMacFloatingWindow::PrepareToShow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `UMacFloatingWindow::PrepareToHide()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `UMacFloatingWindow::BoundsChanging(EHRECT*)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 9 | function `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 10 | function `UMacFloatingWindow::GetMinimumSize()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 11 | function `UMacFloatingWindow::GetMaximumSize()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 12 | function `UMacFloatingWindow::ResizeContent()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 13 | function `UMacFloatingWindow::DoContentClick(short)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 14 | function `UMacFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 15 | function `UMacFloatingWindow::SyncWithCurrentDocument()` | [71](071-UFloatingWindow.cpp.md) |

</details>
### `UPortableFloatingWindow`

Vtable `0x1028d2ee0`, 160 bytes, 1 group(s), 18 slot(s). Typeinfo: single base: `UMacFloatingWindow` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UPortableFloatingWindow::~UPortableFloatingWindow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 1 | function `UPortableFloatingWindow::~UPortableFloatingWindow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 2 | function `UMacFloatingWindow::GetFinaleCallBack()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 3 | function `UMacFloatingWindow::Close()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 4 | function `UMacFloatingWindow::AdjustContent()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 5 | function `UMacFloatingWindow::Show(bool)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 6 | function `UMacFloatingWindow::PrepareToShow()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 7 | function `UMacFloatingWindow::PrepareToHide()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 8 | function `UMacFloatingWindow::BoundsChanging(EHRECT*)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 9 | function `UMacFloatingWindow::BoundsChanged(unsigned int, Rect const&, Rect const&)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 10 | function `UMacFloatingWindow::GetMinimumSize()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 11 | function `UMacFloatingWindow::GetMaximumSize()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 12 | function `UMacFloatingWindow::ResizeContent()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 13 | function `UPortableFloatingWindow::DoContentClick(short)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 14 | function `UPortableFloatingWindow::DoKeyDownEvent(OpaqueCocoaEvent*)` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 15 | function `UMacFloatingWindow::SyncWithCurrentDocument()` | [71](071-UFloatingWindow.cpp.md) |
| 0 (0) | 16 | external `___cxa_pure_virtual` |  |
| 0 (0) | 17 | external `___cxa_pure_virtual` |  |

</details>
