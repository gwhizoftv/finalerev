# ViSetupMarkup.cpp

[Index](../SOURCE-FILES.md) · range 359 of 635 · previous: [SymbolSelectDialog.cpp](358-SymbolSelectDialog.cpp.md) · next: [StemOptions.cpp](360-StemOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100628ec4` |
| End (exclusive) | `0x100629e18` |
| Bytes | 3,924 |
| Functions | 38 (38 names) |
| Static initializer | `__GLOBAL__sub_I_ViSetupMarkup.cpp` at `0x100629d60`, 184 bytes |
| Types | static initializer 1, constructor 3, destructor 3, method 18, qualified function 2, C++ function 4, template instantiation 1, library 6 |
| Linkage | hidden 32, file-local 6 |
| Main owners | `ahLibFConv::ahThread` 9, `VISETUP` 7, (unqualified) 5, `ahLibFConv::ahThread_Condition` 4, `std::__1` 4 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100628ec4` | 12 | constructor | hidden | `ahLibFConv::ahThread::ahThread()` |
| `0x100628ed0` | 48 | destructor | hidden | `ahLibFConv::ahThread::~ahThread()` |
| `0x100628f00` | 108 | method | hidden | `ahLibFConv::ahThread::WaitForExit()` |
| `0x100628f6c` | 48 | template instantiation | hidden | `void ahLibFConv::deletePtr<ahLibFConv::ahThread_OpaqueThreadData>(ahLibFConv::ahThread_OpaqueThreadData*&)` |
| `0x100628f9c` | 4 | destructor | hidden | `ahLibFConv::ahThread::~ahThread()` |
| `0x100628fa0` | 184 | method | hidden | `ahLibFConv::ahThread::Create(int (*)(void*), void*)` |
| `0x100629058` | 416 | qualified function | hidden | `ahLibFConv::ahThread_PrivateCreateThread(ahLibFConv::ahThread_OpaqueThreadData*, int)` |
| `0x1006291f8` | 40 | method | hidden | `ahLibFConv::ahThread::Create(int (*)(void*), int, void*)` |
| `0x100629220` | 48 | method | hidden | `ahLibFConv::ahThread::SetSignal(int)` |
| `0x100629250` | 48 | method | hidden | `ahLibFConv::ahThread::WaitForSignal(int, int)` |
| `0x100629280` | 32 | method | hidden | `ahLibFConv::ahThread::IsThreadTerminating() const` |
| `0x1006292a0` | 200 | constructor | hidden | `ahLibFConv::ahThread_OpaqueThreadData::ahThread_OpaqueThreadData(int (*)(void*), void*, _opaque_pthread_t*)` |
| `0x100629368` | 100 | method | hidden | `ahLibFConv::ahThread_Condition::Initialize()` |
| `0x1006293cc` | 68 | method | hidden | `ahLibFConv::ahThread_Condition::Destroy()` |
| `0x100629410` | 68 | qualified function | file-local | `ahLibFConv::ahThread_PrivateEntry(void*)` |
| `0x100629454` | 80 | method | hidden | `ahLibFConv::ahThread_Condition::Signal()` |
| `0x1006294a4` | 148 | method | hidden | `ahLibFConv::ahThread_Condition::WaitFor(unsigned int)` |
| `0x100629538` | 84 | destructor | hidden | `ahLibFConv::ahThread_OpaqueThreadData::~ahThread_OpaqueThreadData()` |
| `0x10062958c` | 8 | C++ function | hidden | `GetLowestViewPercent()` |
| `0x100629594` | 8 | C++ function | hidden | `GetHighestViewPercent()` |
| `0x10062959c` | 48 | C++ function | hidden | `GetNextHigherViewPercent(short)` |
| `0x1006295cc` | 48 | C++ function | hidden | `GetNextLowerViewPercent(short)` |
| `0x1006295fc` | 88 | constructor | hidden | `ViSetupTags::ViSetupTags()` |
| `0x100629654` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1006296f0` | 80 | method | hidden | `ViSetupTags::GetInstance()` |
| `0x100629740` | 68 | method | hidden | `VISETUP::GetViSetupSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x100629784` | 12 | method | hidden | `VISETUP::SetUseState(VISETUP&, MarkupElement const&)` |
| `0x100629790` | 12 | method | hidden | `VISETUP::SetReverbState(VISETUP&, MarkupElement const&)` |
| `0x10062979c` | 276 | method | hidden | `VISETUP::CreateMarkupMap()` |
| `0x1006298b0` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(VISETUP&, MarkupElement const&)>>>::~map()` |
| `0x1006298d8` | 268 | method | hidden | `VISETUP::CreateViSetup(MarkupElement const&, void*)` |
| `0x1006299e4` | 88 | method | hidden | `VISETUP::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` |
| `0x100629a3c` | 328 | method | hidden | `VISETUP::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short) const` |
| `0x100629b84` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100629c28` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` |
| `0x100629c94` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(VISETUP&, MarkupElement const&)>, void*>>>>::~unique_ptr()` |
| `0x100629ce0` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x100629d60` | 184 | static initializer | file-local | `__GLOBAL__sub_I_ViSetupMarkup.cpp` |
