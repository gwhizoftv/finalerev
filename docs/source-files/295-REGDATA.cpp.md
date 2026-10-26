# REGDATA.cpp

[Index](../SOURCE-FILES.md) · range 295 of 635 · previous: [TupletOptions.cpp](294-TupletOptions.cpp.md) · next: [DRAWPAGE.CPP](296-DRAWPAGE.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004f9254` |
| End (exclusive) | `0x1004fcd48` |
| Bytes | 15,092 |
| Functions | 44 (44 names) |
| Static initializer | `__GLOBAL__sub_I_REGDATA.cpp` at `0x1004fc9cc`, 892 bytes |
| Types | static initializer 1, constructor 3, destructor 11, method 21, namespace function 6, library 2 |
| Linkage | hidden 40, file-local 4 |
| Main owners | `freg::RegistrationData` 21, `freg::AuthCodeGenerator` 9, `freg` 6, `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>` 3, `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004f9254` | 308 | namespace function | hidden | `freg::RegisteredOrInGracePeriod()` |
| `0x1004f9388` | 312 | method | hidden | `freg::RegistrationData::IsInGracePeriod(int*)` |
| `0x1004f94c0` | 472 | method | hidden | `freg::RegistrationData::IsRegistered(bool)` |
| `0x1004f9698` | 132 | namespace function | hidden | `freg::RegisteredOrInGracePeriodMsg()` |
| `0x1004f971c` | 356 | constructor | hidden | `freg::RegistrationData::RegistrationData()` |
| `0x1004f9880` | 4 | constructor | hidden | `freg::RegistrationData::RegistrationData()` |
| `0x1004f9884` | 92 | method | hidden | `freg::RegistrationData::Release() const` |
| `0x1004f98e0` | 2,036 | namespace function | file-local | `freg::SiteLicenseMonitor(bool)` |
| `0x1004fa0d4` | 68 | method | hidden | `freg::RegistrationData::UsingSiteLicense()` |
| `0x1004fa118` | 628 | method | hidden | `freg::RegistrationData::IsRegisteredToIndividual()` |
| `0x1004fa38c` | 228 | method | hidden | `freg::RegistrationData::GetSerialNumberSuffix(FinString const&)` |
| `0x1004fa470` | 116 | method | hidden | `freg::RegistrationData::MachineIDToFinString(std::__1::shared_ptr<MachineID>, FinString&) const` |
| `0x1004fa4e4` | 80 | method | hidden | `freg::AuthCodeGenerator::GetInstance()` |
| `0x1004fa534` | 1,136 | method | hidden | `freg::AuthCodeGenerator::ComputeAuthCode(FinString const&, FinString const&) const` |
| `0x1004fa9a4` | 16 | method | hidden | `freg::RegistrationData::IsValid() const` |
| `0x1004fa9b4` | 320 | method | hidden | `freg::RegistrationData::GetMachineIDForRegistration()` |
| `0x1004faaf4` | 44 | method | hidden | `freg::RegistrationData::SetSerialNumber(FinString const&)` |
| `0x1004fab20` | 44 | method | hidden | `freg::RegistrationData::SetAuthorizationCode(FinString const&)` |
| `0x1004fab4c` | 388 | method | hidden | `freg::RegistrationData::CreateData(bool)` |
| `0x1004facd0` | 2,104 | method | hidden | `freg::RegistrationData::LoadStoredData()` |
| `0x1004fb508` | 400 | namespace function | file-local | `freg::GetRegDataHFile()` |
| `0x1004fb698` | 1,460 | method | hidden | `freg::RegistrationData::SaveStoredData()` |
| `0x1004fbc4c` | 4 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` |
| `0x1004fbc50` | 516 | method | hidden | `freg::RegistrationData::GetReliableMACAddress() const` |
| `0x1004fbe54` | 168 | method | hidden | `freg::RegistrationData::Unregister()` |
| `0x1004fbefc` | 260 | namespace function | hidden | `freg::UserCanModifyRegistry()` |
| `0x1004fc000` | 556 | constructor | hidden | `freg::AuthCodeGenerator::AuthCodeGenerator()` |
| `0x1004fc22c` | 204 | method | hidden | `freg::AuthCodeGenerator::GetTableIndexForMachineID(FinString const&) const` |
| `0x1004fc2f8` | 608 | method | hidden | `freg::AuthCodeGenerator::StringToInt(FinString const&, int, FinString const&) const` |
| `0x1004fc558` | 408 | method | hidden | `freg::AuthCodeGenerator::IntToString(unsigned long long, int, FinString const&) const` |
| `0x1004fc6f0` | 4 | destructor | hidden | `freg::RegistrationData::~RegistrationData()` |
| `0x1004fc6f4` | 20 | destructor | hidden | `freg::RegistrationData::~RegistrationData()` |
| `0x1004fc708` | 4 | destructor | hidden | `freg::AuthCodeGenerator::~AuthCodeGenerator()` |
| `0x1004fc70c` | 20 | destructor | hidden | `freg::AuthCodeGenerator::~AuthCodeGenerator()` |
| `0x1004fc720` | 136 | namespace function | file-local | `freg::SLMTimerProc(__EventLoopTimer*, void*)` |
| `0x1004fc7a8` | 20 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` |
| `0x1004fc7bc` | 144 | destructor | hidden | `ahLibFConv::ahList<ahLibFConv::TKeyValuePair*, 16>::~ahList()` |
| `0x1004fc84c` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace()` |
| `0x1004fc860` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<MachineIDServer, std::__1::allocator<MachineIDServer>>::~__shared_ptr_emplace()` |
| `0x1004fc884` | 52 | destructor | hidden | `MachineIDServer::~MachineIDServer()` |
| `0x1004fc8b8` | 52 | destructor | hidden | `MachineIDServer::~MachineIDServer()` |
| `0x1004fc8ec` | 84 | destructor | hidden | `freg::RegistrationData::~RegistrationData()` |
| `0x1004fc940` | 140 | destructor | hidden | `freg::AuthCodeGenerator::~AuthCodeGenerator()` |
| `0x1004fc9cc` | 892 | static initializer | file-local | `__GLOBAL__sub_I_REGDATA.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b127d0` | 64 | cold clone | file-local | `freg::SLMTimerProc(__EventLoopTimer*, void*) (.cold.1)`<br>part of `0x1004fc720` |
