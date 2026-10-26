# REGDATA.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 295 of 635 · previous: [TupletOptions.cpp](294-TupletOptions.cpp.md) · next: [DRAWPAGE.CPP](296-DRAWPAGE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004f9254` |
| End (exclusive) | `0x1004fcd48` |
| Bytes | 15,092 |
| Functions | 44 (44 names) |
| Static initializer | `__GLOBAL__sub_I_REGDATA.cpp` at `0x1004fc9cc`, 892 bytes |
| Types | static initializer 1, constructor 3, destructor 11, method 21, namespace function 6, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 45 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 40, file-local 4 |
| Main owners | `freg::RegistrationData` 21, `freg::AuthCodeGenerator` 9, `freg` 6, `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` 3, `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 44, return types for 15; see [record layouts](record-layouts.md) |
| Data placed here | 53 objects: file-local static 21, function-local static 3, qualified variable 13, typeinfo 5, typeinfo name 5, vtable 6 |
| Data bytes | 1,102 exact, plus at most 512 more |
| Exception tables | 20 (1,192 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004f9254` | 308 | namespace function | hidden | `freg::RegisteredOrInGracePeriod()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f9388` | 312 | method | hidden | `freg::RegistrationData::IsInGracePeriod(int*)` | — | 1. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f94c0` | 472 | method | hidden | `freg::RegistrationData::IsRegistered(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f9698` | 132 | namespace function | hidden | `freg::RegisteredOrInGracePeriodMsg()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f971c` | 356 | constructor | hidden | `freg::RegistrationData::RegistrationData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f9880` | 4 | constructor | hidden | `freg::RegistrationData::RegistrationData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f9884` | 92 | method | hidden | `freg::RegistrationData::Release() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004f98e0` | 2,036 | namespace function | file-local | `freg::SiteLicenseMonitor(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa0d4` | 68 | method | hidden | `freg::RegistrationData::UsingSiteLicense()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa118` | 628 | method | hidden | `freg::RegistrationData::IsRegisteredToIndividual()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa38c` | 228 | method | hidden | `freg::RegistrationData::GetSerialNumberSuffix(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa470` | 116 | method | hidden | `freg::RegistrationData::MachineIDToFinString(std::__1::shared_ptr<MachineID>, FinString&) const` | — | 1. `std::__1::shared_ptr<MachineID>`<br>2. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa4e4` | 80 | method | hidden | `freg::AuthCodeGenerator::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa534` | 1,136 | method | hidden | `freg::AuthCodeGenerator::ComputeAuthCode(FinString const&, FinString const&) const` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa9a4` | 16 | method | hidden | `freg::RegistrationData::IsValid() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fa9b4` | 320 | method | hidden | `freg::RegistrationData::GetMachineIDForRegistration()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004faaf4` | 44 | method | hidden | `freg::RegistrationData::SetSerialNumber(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fab20` | 44 | method | hidden | `freg::RegistrationData::SetAuthorizationCode(FinString const&)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fab4c` | 388 | method | hidden | `freg::RegistrationData::CreateData(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004facd0` | 2,104 | method | hidden | `freg::RegistrationData::LoadStoredData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fb508` | 400 | namespace function | file-local | `freg::GetRegDataHFile()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fb698` | 1,460 | method | hidden | `freg::RegistrationData::SaveStoredData()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbc4c` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbc50` | 516 | method | hidden | `freg::RegistrationData::GetReliableMACAddress() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbe54` | 168 | method | hidden | `freg::RegistrationData::Unregister()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fbefc` | 260 | namespace function | hidden | `freg::UserCanModifyRegistry()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc000` | 556 | constructor | hidden | `freg::AuthCodeGenerator::AuthCodeGenerator()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc22c` | 204 | method | hidden | `freg::AuthCodeGenerator::GetTableIndexForMachineID(FinString const&) const` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc2f8` | 608 | method | hidden | `freg::AuthCodeGenerator::StringToInt(FinString const&, int, FinString const&) const` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc558` | 408 | method | hidden | `freg::AuthCodeGenerator::IntToString(unsigned long long, int, FinString const&) const` | — | 1. `unsigned long long`<br>2. `int`<br>3. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc6f0` | 4 | destructor | hidden | `freg::RegistrationData::~RegistrationData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc6f4` | 20 | destructor | hidden | `freg::RegistrationData::~RegistrationData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc708` | 4 | destructor | hidden | `freg::AuthCodeGenerator::~AuthCodeGenerator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc70c` | 20 | destructor | hidden | `freg::AuthCodeGenerator::~AuthCodeGenerator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc720` | 136 | namespace function | file-local | `freg::SLMTimerProc(__EventLoopTimer*, void*)` | — | 1. `__EventLoopTimer*`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc7a8` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc7bc` | 144 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc84c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004fc860` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004fc884` | 52 | destructor | hidden | `MachineIDServer::~MachineIDServer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc8b8` | 52 | destructor | hidden | `MachineIDServer::~MachineIDServer()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc8ec` | 84 | destructor | hidden | `freg::RegistrationData::~RegistrationData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc940` | 140 | destructor | hidden | `freg::AuthCodeGenerator::~AuthCodeGenerator()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |
| `0x1004fc9cc` | 892 | static initializer | file-local | `__GLOBAL__sub_I_REGDATA.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:295` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b127d0` | 64 | cold clone | file-local | `freg::SLMTimerProc(__EventLoopTimer*, void*) (.cold.1)`<br>part of `0x1004fc720` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004fc720; range-inference:295` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286880c` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for freg::RegistrationData` | most functions of `freg::RegistrationData` are here |  | `N4freg16RegistrationDataE` |
| `0x102868826` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for freg::AuthCodeGenerator` | most functions of `freg::AuthCodeGenerator` are here |  | `N4freg17AuthCodeGeneratorE` |
| `0x102868844` | 35 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for freg::FCSavePrintDisabledDialog` | lies between data placed in this file (other evidence, “most functions of `freg::FCSavePrintDisabledDialog` are here”, pointed to range 87) |  | `N4freg25FCSavePrintDisabledDialogE` |
| `0x102868868` | 49 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` are here |  | `N10ahLibFConv6ahListIPNS_13TKeyValuePairELi16EEE` |
| `0x102868899` | 69 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` | most functions of `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` are here |  | `NSt3__120__shared_ptr_emplaceI15MachineIDServerNS_9allocator` |
| `0x1028ee490` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for freg::RegistrationData` | used by code in this file only | 2 functions (`freg::RegistrationData::RegistrationData`, `freg::RegistrationData::~RegistrationData`) | 1 group, 2 slots; see Classes |
| `0x1028ee4b0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for freg::AuthCodeGenerator` | used by code in this file only | 2 functions (`freg::AuthCodeGenerator::AuthCodeGenerator`, `freg::AuthCodeGenerator::~AuthCodeGenerator`) | 1 group, 2 slots; see Classes |
| `0x1028ee4d0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for freg::RegistrationData` | most functions of `freg::RegistrationData` are here |  | no base |
| `0x1028ee4e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for freg::AuthCodeGenerator` | most functions of `freg::AuthCodeGenerator` are here |  | no base |
| `0x1028ee4f0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for freg::FCSavePrintDisabledDialog` | used by code in this file only | 1 function (`freg::RegisteredOrInGracePeriodMsg`) | 1 group, 75 slots; see Classes |
| `0x1028ee758` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for freg::FCSavePrintDisabledDialog` | lies between data placed in this file (other evidence, “most functions of `freg::FCSavePrintDisabledDialog` are here”, pointed to range 87) |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028ee770` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` | virtual functions of `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` are in this file | 4 functions (`freg::RegistrationData::LoadStoredData`, `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList`, …) | 1 group, 2 slots; see Classes |
| `0x1028ee790` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` | most functions of `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` are here |  | no base |
| `0x1028ee7a0` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` | used by code in this file only | 3 functions (`freg::RegistrationData::RegistrationData`, `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x1028ee7d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` | most functions of `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` are here |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1028ee7f0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MachineIDServer` | used by code in this file only | 3 functions (`freg::RegistrationData::RegistrationData`, `MachineIDServer::~MachineIDServer`, …) | 1 group, 2 slots; see Classes |
| `0x102b75be0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75bf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75c90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ca0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75cb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75cc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75cd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75ce0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75cf0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75d00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75d10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75d20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_REGDATA.cpp`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b75d30` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::nullValue` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75d40` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::MACH_ID_KEY` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75d50` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::SER_NUM_KEY` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75d60` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::AUTH_CODE_KEY` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75d70` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::BEGIN_DATE_KEY` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75d80` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::END_DATE_KEY` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75d90` | ≤ 16 | `__DATA,__bss` | qualified variable | file-local | `freg::LAST_USED_KEY` | used only by code in this file | 3 functions (`freg::RegistrationData::LoadStoredData`, `freg::RegistrationData::SaveStoredData`, …): read 8 at +0x8 | zero-filled |
| `0x102b75da0` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `freg::siteLicenseProtected` | used only by code in this file | 4 functions (`freg::RegistrationData::IsRegistered`, `freg::RegistrationData::Release`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75da1` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `freg::keyServerProtected` | used only by code in this file | 2 functions (`freg::RegistrationData::IsRegistered`, `freg::RegistrationData::UsingSiteLicense`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75da2` | ≤ 1 | `__DATA,__bss` | function-local static | file-local | `freg::RegistrationData::IsRegistered(bool)::checkedKS` | static in `freg::RegistrationData::IsRegistered(bool)` | 1 function (`freg::RegistrationData::IsRegistered`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75da3` | ≤ 5 | `__DATA,__bss` | function-local static | file-local | `freg::RegistrationData::IsRegistered(bool)::checkedSLM` | static in `freg::RegistrationData::IsRegistered(bool)` | 1 function (`freg::RegistrationData::IsRegistered`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75da8` | ≤ 24 | `__DATA,__bss` | qualified variable | file-local | `freg::CONFIG_FILENAME` | used only by code in this file | 2 functions (`freg::SiteLicenseMonitor`, `__GLOBAL__sub_I_REGDATA.cpp`) | zero-filled |
| `0x102b75dc0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `freg::IsKeyServerProtected()::notifyOnce` | used only by code in this file | 1 function (`freg::RegistrationData::IsRegistered`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75dc8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `freg::slmTimerUPP` | used only by code in this file | 2 functions (`freg::RegistrationData::IsRegistered`, `freg::RegistrationData::Release`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102b75dd0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `freg::slmTimer` | used only by code in this file | 2 functions (`freg::RegistrationData::IsRegistered`, `freg::RegistrationData::Release`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc1bb8` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `freg::AuthCodeGenerator::instance` | used by code in this file only | 1 function (`freg::AuthCodeGenerator::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `freg::RegistrationData`

Vtable `0x1028ee490`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `freg::RegistrationData::~RegistrationData()` | [295](295-REGDATA.cpp.md) |
| 0 (0) | 1 | function `freg::RegistrationData::~RegistrationData()` | [295](295-REGDATA.cpp.md) |

</details>
### `freg::AuthCodeGenerator`

Vtable `0x1028ee4b0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `freg::AuthCodeGenerator::~AuthCodeGenerator()` | [295](295-REGDATA.cpp.md) |
| 0 (0) | 1 | function `freg::AuthCodeGenerator::~AuthCodeGenerator()` | [295](295-REGDATA.cpp.md) |

</details>
### `freg::FCSavePrintDisabledDialog`

Vtable `0x1028ee4f0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFinaleDialog::OnCancel()` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFinaleDialog::OnOK()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 7 | function `fcdlg::FCMacDialog::OnInitDialog()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>`

Vtable `0x1028ee770`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` | [295](295-REGDATA.cpp.md) |
| 0 (0) | 1 | function `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` | [295](295-REGDATA.cpp.md) |

</details>
### `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>`

Vtable `0x1028ee7a0`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace()` | [295](295-REGDATA.cpp.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace()` | [295](295-REGDATA.cpp.md) |
| 0 (0) | 2 | function `std::__1::__shared_ptr_emplace<CharGlyphInfo, std::__1::allocator<CharGlyphInfo>>::__on_zero_shared()` | [89](089-ArticulationChar.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `MachineIDServer`

Vtable `0x1028ee7f0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MachineIDServer::~MachineIDServer()` | [295](295-REGDATA.cpp.md) |
| 0 (0) | 1 | function `MachineIDServer::~MachineIDServer()` | [295](295-REGDATA.cpp.md) |

</details>
