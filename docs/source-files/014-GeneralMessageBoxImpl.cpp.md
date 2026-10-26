# GeneralMessageBoxImpl.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 14 of 635 · previous: [MusicWindowController.mm](013-MusicWindowController.mm.md) · next: [FCMixerWindowController.mm](015-FCMixerWindowController.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x100036b14` |
| End (exclusive) | `0x100039460` |
| Bytes | 10,572 |
| Functions | 71 (71 names) |
| Static initializer | `__GLOBAL__sub_I_GeneralMessageBoxImpl.cpp` at `0x100039440`, 32 bytes |
| Types | static initializer 1, constructor 4, destructor 8, method 32, operator 1, C++ function 1, template instantiation 4, library 20 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 72 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 67, file-local 4 |
| Main owners | `EngineInterface::GeneralMessageBoxImpl` 25, `MIDI_PREF` 13, `std::__1` 8, `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>` 7, `FinVector<MIDI_PREF_DEV_INFO>` 6 |
| Cold parts at the end of the code | 1 (32 bytes) |
| Signatures | parameter types for 70, return types for 21; see [record layouts](record-layouts.md) |
| Data placed here | 12 objects: static member 1, typeinfo 5, typeinfo name 3, vtable 3 |
| Data bytes | 455 exact, plus at most 32 more |
| Exception tables | 7 (160 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100036b14` | 24 | constructor | hidden | `MIDI_PREF::MIDI_PREF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036b2c` | 60 | destructor | hidden | `MIDI_PREF::~MIDI_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036b68` | 60 | destructor | hidden | `MIDI_PREF::~MIDI_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036ba4` | 60 | destructor | hidden | `MIDI_PREF::~MIDI_PREF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036be0` | 104 | constructor | hidden | `MIDI_PREF_DEV_INFO::MIDI_PREF_DEV_INFO(MIDI_PREF_DEV_INFO const&)` | none (constructor) | 1. `MIDI_PREF_DEV_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036c48` | 112 | operator | hidden | `MIDI_PREF_DEV_INFO::operator=(MIDI_PREF_DEV_INFO const&)` | — | 1. `MIDI_PREF_DEV_INFO const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036cb8` | 44 | method | hidden | `MIDI_PREF_DEV_INFO::SetName(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036ce4` | 192 | method | hidden | `MIDI_PREF_DEV_INFO::SetName(__CFString const*)` | — | 1. `__CFString const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036da4` | 32 | method | hidden | `MIDI_PREF_DEV_INFO::CopyName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036dc4` | 216 | C++ function | file-local | `CompareDevicePrefNames(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)` | — | 1. `MIDI_PREF_DEV_INFO const*`<br>2. `MIDI_PREF_DEV_INFO const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036e9c` | 60 | method | hidden | `MIDI_PREF::SetDefaultPref()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100036ed8` | 548 | method | hidden | `MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | — | 1. `MIDI_PREF_RES**` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000370fc` | 160 | method | hidden | `MIDI_PREF::GetDevicePref(short, int, MIDI_PREF_DEV_INFO*, short)` | — | 1. `short`<br>2. `int`<br>3. `MIDI_PREF_DEV_INFO*`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003719c` | 320 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::FindItem(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO*) const` | — | 1. `MIDI_PREF_DEV_INFO const&`<br>2. `MIDI_PREF_DEV_INFO*`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000372dc` | 20 | method | hidden | `MIDI_PREF::SortDevicePrefs()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000372f0` | 124 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::Sort(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), int, int)` | — | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003736c` | 76 | method | hidden | `MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | — | 1. `MIDI_PREF const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000373b8` | 100 | method | hidden | `MIDI_PREF::MergeAvailableDevices()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003741c` | 264 | method | hidden | `MIDI_PREF::StripUnmappedDevices()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100037524` | 108 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::DeleteItems(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100037590` | 12 | template instantiation | hidden | `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003759c` | 8 | method | hidden | `MIDI_PREF::GetMIDISystemID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000375a4` | 8 | method | hidden | `MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | — | 1. `MIDI_PREF_DEV_INFO*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000375ac` | 384 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MIDI_PREF_DEV_INFO*>::value && is_constructible<MIDI_PREF_DEV_INFO, std::__1::iterator_traits<MIDI_PREF_DEV_INFO*>::reference>::value, void>::type std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::assign<MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*)` | `std::__1::enable_if<__is_cpp17_forward_iterator<MIDI_PREF_DEV_INFO*>::value && is_constructible<MIDI_PREF_DEV_INFO, std::__1::iterator_traits<MIDI_PREF_DEV_INFO*>::reference>::value, void>::type` | 1. `MIDI_PREF_DEV_INFO*`<br>2. `MIDI_PREF_DEV_INFO*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10003772c` | 148 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<MIDI_PREF_DEV_INFO*>::value, void>::type std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::__construct_at_end<MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, unsigned long)` | `std::__1::enable_if<__is_cpp17_forward_iterator<MIDI_PREF_DEV_INFO*>::value, void>::type` | 1. `MIDI_PREF_DEV_INFO*`<br>2. `MIDI_PREF_DEV_INFO*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000377c0` | 88 | library | hidden | `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100037818` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100037860` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10003788c` | 60 | destructor | hidden | `FinVector<MIDI_PREF_DEV_INFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000378c8` | 60 | destructor | hidden | `FinVector<MIDI_PREF_DEV_INFO>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100037904` | 68 | library | hidden | `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100037948` | 456 | library | hidden | `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100037b10` | 240 | library | hidden | `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::__swap_out_circular_buffer(std::__1::__split_buffer<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>&>&)` | — | 1. `std::__1::__split_buffer<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100037c00` | 124 | library | hidden | `std::__1::__split_buffer<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<MIDI_PREF_DEV_INFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<MIDI_PREF_DEV_INFO>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100037c7c` | 1,584 | library | hidden | `void std::__1::__sort<FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | `void` | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>3. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>qualifier `::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000382ac` | 696 | library | hidden | `unsigned int std::__1::__sort3<FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | `unsigned int` | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>3. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>qualifier `::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100038564` | 504 | library | hidden | `unsigned int std::__1::__sort4<FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | `unsigned int` | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>3. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>qualifier `::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10003875c` | 640 | library | hidden | `unsigned int std::__1::__sort5<FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | `unsigned int` | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>3. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>qualifier `::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000389dc` | 352 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | `void` | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>3. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>qualifier `::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100038b3c` | 676 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | `bool` | 1. `int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*)`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>3. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&`<br>qualifier `::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&, MIDI_PREF_DEV_INFO*>(MIDI_PREF_DEV_INFO*, MIDI_PREF_DEV_INFO*, FinVector<MIDI_PREF_DEV_INFO>::SortWithIterators(int (*)(MIDI_PREF_DEV_INFO const*, MIDI_PREF_DEV_INFO const*), std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO*> const&)::'lambda'(MIDI_PREF_DEV_INFO const&, MIDI_PREF_DEV_INFO const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100038de0` | 144 | library | hidden | `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::erase(std::__1::__wrap_iter<MIDI_PREF_DEV_INFO const*>, std::__1::__wrap_iter<MIDI_PREF_DEV_INFO const*>)` | — | 1. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO const*>`<br>2. `std::__1::__wrap_iter<MIDI_PREF_DEV_INFO const*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100038e70` | 72 | library | hidden | `std::__1::function<EngineInterface::DialogResult (EngineInterface::DialogData*)>::~function()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100038eb8` | 300 | constructor | hidden | `EngineInterface::GeneralMessageBoxImpl::GeneralMessageBoxImpl()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100038fe4` | 4 | constructor | hidden | `EngineInterface::GeneralMessageBoxImpl::GeneralMessageBoxImpl()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100038fe8` | 80 | destructor | hidden | `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039038` | 4 | destructor | hidden | `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x10003903c` | 20 | destructor | hidden | `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039050` | 104 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetMessageStr(unsigned int, ...)` | — | 1. `unsigned int`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000390b8` | 104 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetTitle(unsigned int, ...)` | — | 1. `unsigned int`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039120` | 104 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetSuppressionStr(unsigned int, ...)` | — | 1. `unsigned int`<br>2. `...` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039188` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetHelpID(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039190` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetHelpBaseUrlType(HelpBaseUrl)` | — | 1. `HelpBaseUrl` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039198` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetSuppressValue(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391a0` | 12 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetMessageText() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391ac` | 12 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetTitle() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391b8` | 12 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetSuppressionStr() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391c4` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetHelpID() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391cc` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetHelpBaseUrlType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391d4` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetSuppressValue() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391dc` | 12 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetButtonList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000391e8` | 152 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetHasButtonRole(EngineInterface::MB_ButtonRole) const` | — | 1. `EngineInterface::MB_ButtonRole`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039280` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetHasSuppression() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039288` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::AddButton(EngineInterface::MB_ButtonRole)` | — | 1. `EngineInterface::MB_ButtonRole` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039290` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetHasSuppression(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x100039298` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::GetIcon() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000392a0` | 8 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::SetIcon(EngineInterface::MB_Icon)` | — | 1. `EngineInterface::MB_Icon` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000392a8` | 68 | method | hidden | `EngineInterface::GeneralMessageBoxImpl::Run(EngineInterface::DialogResult)` | — | 1. `EngineInterface::DialogResult` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |
| `0x1000392ec` | 104 | library | hidden | `std::__1::__vector_base<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100039354` | 168 | library | hidden | `std::__1::vector<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>>::vector(std::__1::vector<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>> const&)` | — | 1. `std::__1::vector<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1000393fc` | 68 | library | hidden | `std::__1::vector<EngineInterface::MB_Button, std::__1::allocator<EngineInterface::MB_Button>>::__vallocate(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100039440` | 32 | static initializer | file-local | `__GLOBAL__sub_I_GeneralMessageBoxImpl.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:14` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b06a00` | 32 | cold clone | file-local | `std::__1::vector<MIDI_PREF_DEV_INFO, std::__1::allocator<MIDI_PREF_DEV_INFO>>::__append(unsigned long) (.cold.1)`<br>part of `0x100037948` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `cold-parent:0x100037948; shared-std` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26e18` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MIDI_PREF` | most functions of `MIDI_PREF` are here |  | `9MIDI_PREF` |
| `0x100c26e23` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<MIDI_PREF_DEV_INFO>` | most functions of `FinVector<MIDI_PREF_DEV_INFO>` are here |  | `9FinVectorI18MIDI_PREF_DEV_INFOE` |
| `0x100c26e44` | 43 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EngineInterface::GeneralMessageBoxImpl` | most functions of `EngineInterface::GeneralMessageBoxImpl` are here |  | `N15EngineInterface21GeneralMessageBoxImplE` |
| `0x1028ce0d8` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MIDI_PREF` | used by code in this file only | 1 function (`MIDI_PREF::MIDI_PREF`) | 1 group, 10 slots; see Classes |
| `0x1028ce138` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<MIDI_PREF_DEV_INFO>` | most functions of `FinVector<MIDI_PREF_DEV_INFO>` are here |  | no base |
| `0x1028ce148` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MIDI_PREF` | most functions of `MIDI_PREF` are here |  | single base: `FinVector<MIDI_PREF_DEV_INFO>` (public) |
| `0x1028ce160` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<MIDI_PREF_DEV_INFO>` | used by code in this file only | 5 functions (`MIDI_PREF::~MIDI_PREF`, `MIDI_PREF::~MIDI_PREF`, …) | 1 group, 3 slots; see Classes |
| `0x1028ce188` | 128 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EngineInterface::GeneralMessageBoxImpl` | used by code in this file only | 2 functions (`EngineInterface::GeneralMessageBoxImpl::GeneralMessageBoxImpl`, `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl`) | 1 group, 14 slots; see Classes |
| `0x1028ce208` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::DialogData` | lies between data placed in this file | 2 functions (`fcdlg::FinMessageBoxWithSuppression::Start`, `fcdlg::FCMissingFontAnnotationFileDialog::Start`) | no base |
| `0x1028ce218` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::GeneralMessageBox` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 62) | 1 function (`fcdlg::FinMessageBoxWithSuppression::Start`) | single base: `EngineInterface::DialogData` (public) |
| `0x1028ce230` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EngineInterface::GeneralMessageBoxImpl` | most functions of `EngineInterface::GeneralMessageBoxImpl` are here |  | single base: `EngineInterface::GeneralMessageBox` (public) |
| `0x102bbb5e0` | ≤ 32 | `__DATA,__common` | static member | hidden | `EngineInterface::GeneralMessageBoxImpl::s_run` | most functions of `EngineInterface::GeneralMessageBoxImpl` are here | 3 functions (`EngineInterface::GeneralMessageBoxImpl::Run`, `__GLOBAL__sub_I_GeneralMessageBoxImpl.cpp`, …): read 8 at +0x18; write 8 at +0x18 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `MIDI_PREF`

Vtable `0x1028ce0d8`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `FinVector<MIDI_PREF_DEV_INFO>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MIDI_PREF::~MIDI_PREF()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 1 | function `MIDI_PREF::~MIDI_PREF()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 3 | function `MIDI_PREF::SetDefaultPref()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 4 | function `MIDI_PREF::UsePrefResource(MIDI_PREF_RES**)` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 5 | function `MIDI_PREF::GetMIDISystemID() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 6 | function `MIDI_PREF::SortDevicePrefs()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 7 | function `MIDI_PREF::CopyPrefs(MIDI_PREF const&)` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 8 | function `MIDI_PREF::MergeAvailableDevices()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 9 | function `MIDI_PREF::CanStripDevice(MIDI_PREF_DEV_INFO*)` | [14](014-GeneralMessageBoxImpl.cpp.md) |

</details>
### `FinVector<MIDI_PREF_DEV_INFO>`

Vtable `0x1028ce160`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<MIDI_PREF_DEV_INFO>::~FinVector()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 1 | function `FinVector<MIDI_PREF_DEV_INFO>::~FinVector()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 2 | function `FinVector<MIDI_PREF_DEV_INFO>::SetSize(int)` | [14](014-GeneralMessageBoxImpl.cpp.md) |

</details>
### `EngineInterface::GeneralMessageBoxImpl`

Vtable `0x1028ce188`, 128 bytes, 1 group(s), 14 slot(s). Typeinfo: single base: `EngineInterface::GeneralMessageBox` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 1 | function `EngineInterface::GeneralMessageBoxImpl::~GeneralMessageBoxImpl()` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 2 | function `EngineInterface::GeneralMessageBoxImpl::Run(EngineInterface::DialogResult)` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 3 | function `EngineInterface::GeneralMessageBoxImpl::GetMessageText() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 4 | function `EngineInterface::GeneralMessageBoxImpl::GetTitle() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 5 | function `EngineInterface::GeneralMessageBoxImpl::GetSuppressionStr() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 6 | function `EngineInterface::GeneralMessageBoxImpl::GetHelpID() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 7 | function `EngineInterface::GeneralMessageBoxImpl::GetHelpBaseUrlType() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 8 | function `EngineInterface::GeneralMessageBoxImpl::GetSuppressValue() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 9 | function `EngineInterface::GeneralMessageBoxImpl::GetButtonList() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 10 | function `EngineInterface::GeneralMessageBoxImpl::GetHasButtonRole(EngineInterface::MB_ButtonRole) const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 11 | function `EngineInterface::GeneralMessageBoxImpl::GetHasSuppression() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 12 | function `EngineInterface::GeneralMessageBoxImpl::GetIcon() const` | [14](014-GeneralMessageBoxImpl.cpp.md) |
| 0 (0) | 13 | function `EngineInterface::GeneralMessageBoxImpl::SetSuppressValue(bool)` | [14](014-GeneralMessageBoxImpl.cpp.md) |

</details>
