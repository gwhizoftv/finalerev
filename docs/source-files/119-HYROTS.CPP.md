# HYROTS.CPP

[Index](../SOURCE-FILES.md) · range 119 of 635 · previous: [GState.cpp](118-GState.cpp.md) · next: [SmartShapeOptions.cpp](120-SmartShapeOptions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100202228` |
| End (exclusive) | `0x100210bd0` |
| Bytes | 59,816 |
| Functions | 164 (214 names) |
| Static initializer | `__GLOBAL__sub_I_HYROTS.CPP` at `0x100210394`, 2,108 bytes |
| Types | static initializer 1, constructor 9, destructor 14, method 38, namespace function 32, C function 5, block 1, template instantiation 10, library 54 |
| Linkage | hidden 124, file-local 40 |
| Main owners | `escrb` 31, `escrb::FCHyperCDRecordState` 16, `boost::unordered::detail::prime_fmod_size<void>` 9, `FCSoundmap` 7, `std::__1` 7 |
| Cold parts at the end of the code | 9 (420 bytes) |
| Signatures | parameter types for 159, return types for 40; see [record layouts](record-layouts.md) |
| Data placed here | 125 objects: file-local static 23, function-local static 9, guard variable 4, qualified variable 68, typeinfo 7, typeinfo name 7, vtable 7 |
| Data bytes | 1,818 exact, plus at most 2,456 more |
| Exception tables | 34 (2,724 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100202228` | 168 | constructor | hidden | `FCSoundmap::FCSoundmap()` | none (constructor) | none |
| `0x1002022d0` | 4 | constructor | hidden | `FCSoundmap::FCSoundmap()` | none (constructor) | none |
| `0x1002022d4` | 476 | destructor | hidden | `FCSoundmap::~FCSoundmap()` | none (destructor) | none |
| `0x1002024b0` | 4 | destructor | hidden | `FCSoundmap::~FCSoundmap()` | none (destructor) | none |
| `0x1002024b4` | 200 | method | hidden | `FCSoundmap::Initialize(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` |
| `0x10020257c` | 200 | template instantiation | hidden | `XMLParseTemplate<SoundMapXMLParser>::Parse(ahLibFConv::ahFile&)` | — | 1. `ahLibFConv::ahFile&` |
| `0x100202644` | 240 | method | hidden | `FCSoundmap::GetSoundUUIDByFinPatch(FIN_PATCH) const` | — | 1. `FIN_PATCH` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` |
| `0x100202734` | 40 | method | hidden | `FCSoundmap::IsSoftSynth() const` | — | none<br>qualifier `const` |
| `0x10020275c` | 240 | constructor | hidden | `FCSound::FCSound(FCSoundmap*)` | none (constructor) | 1. `FCSoundmap*` |
| `0x10020284c` | 4 | constructor | hidden | `FCSound::FCSound(FCSoundmap*)` | none (constructor) | 1. `FCSoundmap*` |
| `0x100202850` | 80 | destructor | hidden | `FCSound::~FCSound()` | none (destructor) | none |
| `0x1002028a0` | 52 | method | hidden | `FCSound::GetPluginID() const` | — | none<br>qualifier `const` |
| `0x1002028d4` | 16 | constructor | hidden | `FCInstrumentSounds::FCInstrumentSounds()` | none (constructor) | none |
| `0x1002028e4` | 116 | constructor | hidden | `FCSoundGroup::FCSoundGroup()` | none (constructor) | none |
| `0x100202958` | 4 | constructor | hidden | `FCSoundGroup::FCSoundGroup()` | none (constructor) | none |
| `0x10020295c` | 72 | library | hidden | `std::__1::__deque_base<FCInstrumentSounds*, std::__1::allocator<FCInstrumentSounds*>>::~__deque_base()`<br>also `std::__1::__deque_base<FCSound*, std::__1::allocator<FCSound*>>::~__deque_base()`<br>also `std::__1::__deque_base<FCSoundGroup*, std::__1::allocator<FCSoundGroup*>>::~__deque_base()`<br>also `std::__1::__deque_base<FCSoundmap const*, std::__1::allocator<FCSoundmap const*>>::~__deque_base()`<br>also `std::__1::__deque_base<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::~__deque_base()`<br>also `std::__1::__deque_base<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>::~__deque_base()` | — | none |
| `0x1002029a4` | 224 | library | hidden | `std::__1::__deque_base<FCInstrumentSounds*, std::__1::allocator<FCInstrumentSounds*>>::clear()`<br>also `std::__1::__deque_base<FCSound*, std::__1::allocator<FCSound*>>::clear()`<br>also `std::__1::__deque_base<FCSoundGroup*, std::__1::allocator<FCSoundGroup*>>::clear()`<br>also `std::__1::__deque_base<FCSoundmap const*, std::__1::allocator<FCSoundmap const*>>::clear()`<br>also `std::__1::__deque_base<ScoreManagerTreeNode*, std::__1::allocator<ScoreManagerTreeNode*>>::clear()`<br>also `std::__1::__deque_base<SoundmapPriority*, std::__1::allocator<SoundmapPriority*>>::clear()` | — | none |
| `0x100202a84` | 76 | library | hidden | `std::__1::__split_buffer<Accompaniment*, std::__1::allocator<Accompaniment*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<ETS_SAVE_STUFF*, std::__1::allocator<ETS_SAVE_STUFF*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<FCInstrumentSounds**, std::__1::allocator<FCInstrumentSounds**>>::~__split_buffer()`<br>also `std::__1::__split_buffer<FCSound**, std::__1::allocator<FCSound**>>::~__split_buffer()`<br>also `std::__1::__split_buffer<FCSoundGroup**, std::__1::allocator<FCSoundGroup**>>::~__split_buffer()`<br>also `std::__1::__split_buffer<FCSoundmap const**, std::__1::allocator<FCSoundmap const**>>::~__split_buffer()`<br>also `std::__1::__split_buffer<MeasPointAndPass*, std::__1::allocator<MeasPointAndPass*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<ReWireTransportEntry*, std::__1::allocator<ReWireTransportEntry*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<ScoreManagerPluginBanks*, std::__1::allocator<ScoreManagerPluginBanks*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<ScoreManagerTreeNode**, std::__1::allocator<ScoreManagerTreeNode**>>::~__split_buffer()`<br>also `std::__1::__split_buffer<SoundmapPriority**, std::__1::allocator<SoundmapPriority**>>::~__split_buffer()`<br>also `std::__1::__split_buffer<VirtInstPluginFileInfo*, std::__1::allocator<VirtInstPluginFileInfo*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<emidi::MIDIPACKET*, std::__1::allocator<emidi::MIDIPACKET*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<humanplayback::InfoDynamic*, std::__1::allocator<humanplayback::InfoDynamic*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<humanplayback::InfoExpression*, std::__1::allocator<humanplayback::InfoExpression*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<humanplayback::InfoMIDIData*, std::__1::allocator<humanplayback::InfoMIDIData*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<humanplayback::InfoNote*, std::__1::allocator<humanplayback::InfoNote*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<humanplayback::MeasureSlotStructure*, std::__1::allocator<humanplayback::MeasureSlotStructure*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<int*, std::__1::allocator<int*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::__state<char>*, std::__1::allocator<std::__1::__state<char>*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*, std::__1::allocator<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<std::__1::pair<FinUString, FinINISection>*, std::__1::allocator<std::__1::pair<FinUString, FinINISection>*>>::~__split_buffer()`<br>also `std::__1::__split_buffer<unsigned int*, std::__1::allocator<unsigned int*>>::~__split_buffer()` | — | none |
| `0x100202ad0` | 44 | destructor | hidden | `XMLParseTemplate<SoundMapXMLParser>::~XMLParseTemplate()` | none (destructor) | none |
| `0x100202afc` | 64 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~table()` | — | none |
| `0x100202b3c` | 252 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::delete_buckets()` | — | none |
| `0x100202c38` | 36 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<int const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::~grouped_bucket_array()`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::~grouped_bucket_array()`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::~grouped_bucket_array()` | — | none |
| `0x100202c5c` | 60 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::extract_node(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>, boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*)` | — | 1. `boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>`<br>2. `boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*` |
| `0x100202c98` | 64 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::delete_node(boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*)` | — | 1. `boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>*` |
| `0x100202cd8` | 112 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<int const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::begin() const`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::begin() const`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::begin() const` | — | none<br>qualifier `const` |
| `0x100202d48` | 60 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<int const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::unlink_bucket(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>>)`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::unlink_bucket(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>>)`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::unlink_bucket(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>>)` | — | 1. `boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>>` |
| `0x100202d84` | 60 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<int const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::deallocate()`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::deallocate()`<br>also `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>, boost::unordered::detail::prime_fmod_size<void>>::deallocate()` | — | none |
| `0x100202dc0` | 64 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::~table()` | — | none |
| `0x100202e00` | 252 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::delete_buckets()` | — | none |
| `0x100202efc` | 60 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::extract_node(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>>, boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>*)` | — | 1. `boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>, void*>>`<br>2. `boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>*` |
| `0x100202f38` | 48 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>>, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, FCSound*, boost::hash<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::equal_to<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>>>::delete_node(boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>*)` | — | 1. `boost::unordered::detail::node<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, FCSound*>, void*>*` |
| `0x100202f68` | 64 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<int const, FCSound*>>, int, FCSound*, boost::hash<int>, std::__1::equal_to<int>>>::~table()` | — | none |
| `0x100202fa8` | 248 | library | hidden | `boost::unordered::detail::table<boost::unordered::detail::map<std::__1::allocator<std::__1::pair<int const, FCSound*>>, int, FCSound*, boost::hash<int>, std::__1::equal_to<int>>>::delete_buckets()` | — | none |
| `0x1002030a0` | 60 | library | hidden | `boost::unordered::detail::grouped_bucket_array<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>, std::__1::allocator<std::__1::pair<int const, FCSound*>>, boost::unordered::detail::prime_fmod_size<void>>::extract_node(boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>>, boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>*)` | — | 1. `boost::unordered::detail::grouped_bucket_iterator<boost::unordered::detail::bucket<boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>, void*>>`<br>2. `boost::unordered::detail::node<std::__1::pair<int const, FCSound*>, void*>*` |
| `0x1002030dc` | 44 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<6442450939ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203108` | 48 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<12884901893ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203138` | 44 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<25769803751ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203164` | 36 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<51539607551ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203188` | 36 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<103079215111ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x1002031ac` | 44 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<206158430209ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x1002031d8` | 48 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<412316860441ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203208` | 40 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<824633720831ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203230` | 40 | library | hidden | `unsigned long boost::unordered::detail::prime_fmod_size<void>::modulo<1649267441651ul>(unsigned long)` | `unsigned long` | 1. `unsigned long` |
| `0x100203258` | 7,036 | method | hidden | `edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&)` | — | 1. `short`<br>2. `int`<br>3. `int`<br>4. `bool`<br>5. `bool`<br>6. `bool`<br>7. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) |
| `0x100204dd4` | 108 | namespace function | file-local | `edraw::DoGroupBarline(BARLINE_STYLE, short, int, int, int, bool)` | — | 1. `BARLINE_STYLE`<br>2. `short`<br>3. `int`<br>4. `int`<br>5. `int`<br>6. `bool` |
| `0x100204e40` | 4 | destructor | hidden | `escrb::HyperMemoryClass::~HyperMemoryClass()` | none (destructor) | none |
| `0x100204e44` | 4 | library | hidden | `std::__1::queue<MeasPointAndPass, std::__1::deque<MeasPointAndPass, std::__1::allocator<MeasPointAndPass>>>::~queue()` | — | none |
| `0x100204e48` | 360 | method | hidden | `ftool::HyperscribeTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` |
| `0x100204fb0` | 464 | block | file-local | `invocation function for block in ftool::HyperscribeTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | `invocation function for block in` | 1. `ftool::TOOL_INIT_MODE` |
| `0x100205180` | 88 | method | hidden | `ftool::HyperscribeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) |
| `0x1002051d8` | 772 | method | hidden | `ftool::HyperscribeTool::DoAdjustMenusHandler(EMENU const&)` | — | 1. `EMENU const&` (layout: [EMENU](record-layouts.md#layout-EMENU)) |
| `0x1002054dc` | 8 | method | hidden | `ftool::HyperscribeTool::DoMenuHandler(TM_MENU_DATA const&)` | — | 1. `TM_MENU_DATA const&` |
| `0x1002054e4` | 24 | method | hidden | `ftool::HyperscribeTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` |
| `0x1002054fc` | 1,896 | namespace function | hidden | `escrb::EngageHyperScribe(bool)` | — | 1. `bool` |
| `0x100205c64` | 160 | namespace function | file-local | `escrb::GetPlaybackControlsRecordStartMeasPoint(MeasPoint&, short&)` | — | 1. `MeasPoint&`<br>2. `short&` |
| `0x100205d04` | 7,728 | namespace function | file-local | `escrb::LoadHyperStatusDialog(bool)` | — | 1. `bool` |
| `0x100207b34` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` |
| `0x100207bd0` | 8 | method | hidden | `fcdlg::FCHyperLastTempoDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` |
| `0x100207bd8` | 92 | method | hidden | `fcdlg::FCHyperLastTempoDlg::OnInitDialog()` | — | none |
| `0x100207c34` | 144 | method | hidden | `fcdlg::FCHyperLastTempoDlg::OnOK()` | — | none |
| `0x100207cc4` | 100 | method | hidden | `fcdlg::FCHyperLastTempoDlg::OnCancel()` | — | none |
| `0x100207d28` | 220 | method | hidden | `escrb::HyperMemoryClass::InitHyperRecordChannels()` | — | none |
| `0x100207e04` | 192 | method | hidden | `escrb::ScrbList::HandleDropoutAndFloatQuant(int)` | — | 1. `int` |
| `0x100207ec4` | 148 | namespace function | hidden | `escrb::DeleteTiedNote_HyperScribe(short, short)` | — | 1. `short`<br>2. `short` |
| `0x100207f58` | 200 | method | hidden | `escrb::ScrbList::NoteEndFixup()` | — | none |
| `0x100208020` | 96 | method | hidden | `escrb::UHyperMidiExpressions::ProcessSavedMidiExprs()` | — | none |
| `0x100208080` | 88 | method | hidden | `escrb::UHyperMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) |
| `0x1002080d8` | 20 | method | hidden | `escrb::FCHyperCDRecordState::GetRecord() const` | — | none<br>qualifier `const` |
| `0x1002080ec` | 36 | method | hidden | `escrb::FCHyperCDRecordState::SetRecord(bool)` | — | 1. `bool` |
| `0x100208110` | 96 | method | hidden | `escrb::FCHyperCDRecordState::GetRecordType(unsigned char) const` | — | 1. `unsigned char`<br>qualifier `const` |
| `0x100208170` | 112 | method | hidden | `escrb::FCHyperCDRecordState::SetRecordType(unsigned char, bool)` | — | 1. `unsigned char`<br>2. `bool` |
| `0x1002081e0` | 20 | method | hidden | `escrb::FCHyperCDRecordState::GetRecordAllControllers() const` | — | none<br>qualifier `const` |
| `0x1002081f4` | 36 | method | hidden | `escrb::FCHyperCDRecordState::SetRecordAllControllers(bool)` | — | 1. `bool` |
| `0x100208218` | 296 | method | hidden | `escrb::FCHyperCDRecordState::RemoveDupControllers()` | — | none |
| `0x100208340` | 16 | method | hidden | `escrb::FCHyperCDRecordState::Clear()` | — | none |
| `0x100208350` | 52 | method | hidden | `escrb::FCHyperCDRecordState::ControllerMatch(unsigned char) const` | — | 1. `unsigned char`<br>qualifier `const` |
| `0x100208384` | 220 | method | hidden | `escrb::FCHyperCDRecordState::ContinuousDataMatch(emidi::MIDIPACKET const&) const` | — | 1. `emidi::MIDIPACKET const&`<br>qualifier `const` |
| `0x100208460` | 188 | namespace function | file-local | `escrb::TestHyperTap(emidi::MIDIPACKET const&, escrb::HYPERTAP const&, bool)` | — | 1. `emidi::MIDIPACKET const&`<br>2. `escrb::HYPERTAP const&`<br>3. `bool` |
| `0x10020851c` | 268 | method | hidden | `escrb::FCHyperCDRecordState::ContinuousDataMatch(unsigned char, unsigned char) const` | — | 1. `unsigned char`<br>2. `unsigned char`<br>qualifier `const` |
| `0x100208628` | 44 | method | hidden | `escrb::FCHyperCDRecordState::CountControllers() const` | — | none<br>qualifier `const` |
| `0x100208654` | 44 | constructor | hidden | `escrb::FCHyperCDRecordState::FCHyperCDRecordState()` | none (constructor) | none |
| `0x100208680` | 44 | constructor | hidden | `escrb::FCHyperCDRecordState::FCHyperCDRecordState()` | none (constructor) | none |
| `0x1002086ac` | 28 | method | hidden | `escrb::FCHyperCDRecordState::GetController(int) const` | — | 1. `int`<br>qualifier `const` |
| `0x1002086c8` | 32 | method | hidden | `escrb::FCHyperCDRecordState::SetController(int, unsigned char)` | — | 1. `int`<br>2. `unsigned char` |
| `0x1002086e8` | 92 | destructor | hidden | `escrb::HyperMemoryClass::~HyperMemoryClass()` | none (destructor) | none |
| `0x100208744` | 72 | library | hidden | `std::__1::__deque_base<MeasPointAndPass, std::__1::allocator<MeasPointAndPass>>::~__deque_base()` | — | none |
| `0x10020878c` | 264 | library | hidden | `std::__1::__deque_base<MeasPointAndPass, std::__1::allocator<MeasPointAndPass>>::clear()` | — | none |
| `0x100208894` | 204 | method | hidden | `escrb::HyperMemoryClass::AllocHyperMemory()` | — | none |
| `0x100208960` | 92 | method | hidden | `escrb::HyperMemoryClass::ReleaseHyperMemory()` | — | none |
| `0x1002089bc` | 144 | namespace function | file-local | `escrb::HyperKeySig()` | — | none |
| `0x100208a4c` | 300 | namespace function | file-local | `escrb::EndHyperScribeSession()` | — | none |
| `0x100208b78` | 3,992 | namespace function | file-local | `escrb::ProcessHyperScribe(bool, EKeySig&, TIMESIG&)` | — | 1. `bool`<br>2. `EKeySig&`<br>3. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) |
| `0x100209b10` | 124 | template instantiation | hidden | `FinVector<escrb::INPUTMAP_INFO>::Sort(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), int, int)` | — | 1. `int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)`<br>2. `int`<br>3. `int` |
| `0x100209b8c` | 24 | namespace function | file-local | `escrb::Compare_InputMapList(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)` | — | 1. `escrb::INPUTMAP_INFO const*`<br>2. `escrb::INPUTMAP_INFO const*` |
| `0x100209ba4` | 436 | namespace function | file-local | `escrb::SetHyperEnigmaVars(int, int)` | — | 1. `int`<br>2. `int` |
| `0x100209d58` | 240 | namespace function | file-local | `escrb::CalcHyperTempo()` | — | none |
| `0x100209e48` | 120 | method | hidden | `escrb::HyperScribeLayerDrawing::GetInstance()` | — | none |
| `0x100209ec0` | 2,032 | namespace function | file-local | `escrb::CueHyperPlay(short)` | — | 1. `short` |
| `0x10020a6b0` | 88 | namespace function | file-local | `escrb::StartHyperPlay()` | — | none |
| `0x10020a708` | 1,292 | library | hidden | `void std::__1::__sort<FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` | `void` | 1. `int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)`<br>2. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>3. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>qualifier `::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` |
| `0x10020ac14` | 416 | library | hidden | `unsigned int std::__1::__sort3<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)`<br>also `unsigned int std::__1::__sort3<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)`<br>also `unsigned int std::__1::__sort3<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)`<br>also `unsigned int std::__1::__sort3<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)`<br>also `unsigned int std::__1::__sort3<FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` | `unsigned int` | 1. `int (*)(CLEFENUM const*, CLEFENUM const*)`<br>2. `std::__1::__wrap_iter<CLEFENUM*> const&`<br>3. `std::__1::__wrap_iter<CLEFENUM*> const&`<br>qualifier `::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)` |
| `0x10020adb4` | 308 | library | hidden | `unsigned int std::__1::__sort4<FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)`<br>also `unsigned int std::__1::__sort4<FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&, DURATIONS*>(DURATIONS*, DURATIONS*, DURATIONS*, DURATIONS*, FinVector<DURATIONS>::SortWithIterators(int (*)(DURATIONS const*, DURATIONS const*), std::__1::__wrap_iter<DURATIONS*> const&, std::__1::__wrap_iter<DURATIONS*> const&)::'lambda'(DURATIONS const&, DURATIONS const&)&)`<br>also `unsigned int std::__1::__sort4<FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&, eplay::OUTPUTROUTE_MEAS_STATE*>(eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, eplay::OUTPUTROUTE_MEAS_STATE*, FinVector<eplay::OUTPUTROUTE_MEAS_STATE>::SortWithIterators(int (*)(eplay::OUTPUTROUTE_MEAS_STATE const*, eplay::OUTPUTROUTE_MEAS_STATE const*), std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&, std::__1::__wrap_iter<eplay::OUTPUTROUTE_MEAS_STATE*> const&)::'lambda'(eplay::OUTPUTROUTE_MEAS_STATE const&, eplay::OUTPUTROUTE_MEAS_STATE const&)&)`<br>also `unsigned int std::__1::__sort4<FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&, eplay::PercMapChange*>(eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, eplay::PercMapChange*, FinVector<eplay::PercMapChange>::SortWithIterators(int (*)(eplay::PercMapChange const*, eplay::PercMapChange const*), std::__1::__wrap_iter<eplay::PercMapChange*> const&, std::__1::__wrap_iter<eplay::PercMapChange*> const&)::'lambda'(eplay::PercMapChange const&, eplay::PercMapChange const&)&)`<br>also `unsigned int std::__1::__sort4<FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` | `unsigned int` | 1. `int (*)(CLEFENUM const*, CLEFENUM const*)`<br>2. `std::__1::__wrap_iter<CLEFENUM*> const&`<br>3. `std::__1::__wrap_iter<CLEFENUM*> const&`<br>qualifier `::'lambda'(CLEFENUM const&, CLEFENUM const&)&, CLEFENUM*>(CLEFENUM*, CLEFENUM*, CLEFENUM*, CLEFENUM*, FinVector<CLEFENUM>::SortWithIterators(int (*)(CLEFENUM const*, CLEFENUM const*), std::__1::__wrap_iter<CLEFENUM*> const&, std::__1::__wrap_iter<CLEFENUM*> const&)::'lambda'(CLEFENUM const&, CLEFENUM const&)&)` |
| `0x10020aee8` | 396 | library | hidden | `unsigned int std::__1::__sort5<FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` | `unsigned int` | 1. `int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)`<br>2. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>3. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>qualifier `::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` |
| `0x10020b074` | 240 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` | `void` | 1. `int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)`<br>2. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>3. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>qualifier `::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` |
| `0x10020b164` | 520 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` | `bool` | 1. `int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*)`<br>2. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>3. `std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&`<br>qualifier `::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&, escrb::INPUTMAP_INFO*>(escrb::INPUTMAP_INFO*, escrb::INPUTMAP_INFO*, FinVector<escrb::INPUTMAP_INFO>::SortWithIterators(int (*)(escrb::INPUTMAP_INFO const*, escrb::INPUTMAP_INFO const*), std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&, std::__1::__wrap_iter<escrb::INPUTMAP_INFO*> const&)::'lambda'(escrb::INPUTMAP_INFO const&, escrb::INPUTMAP_INFO const&)&)` |
| `0x10020b36c` | 64 | destructor | hidden | `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | none (destructor) | none |
| `0x10020b3ac` | 64 | destructor | hidden | `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | none (destructor) | none |
| `0x10020b3ec` | 1,156 | method | hidden | `escrb::HyperScribeLayerDrawing::DrawOverlayObject(MusView*)` | — | 1. `MusView*` |
| `0x10020b870` | 312 | namespace function | file-local | `escrb::HyperUpdate_Multitrack(bool)` | — | 1. `bool` |
| `0x10020b9a8` | 1,552 | namespace function | file-local | `escrb::HyperUpdate(TGRAF*, int, bool, StaffSpec const*, short, short, short, EKeySig const*, TIMESIG const*)` | — | 1. `TGRAF*`<br>2. `int`<br>3. `bool`<br>4. `StaffSpec const*`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `EKeySig const*`<br>9. `TIMESIG const*` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) |
| `0x10020bfb8` | 128 | namespace function | file-local | `escrb::CalcHyperStaffVerticalMidpoint(int)` | — | 1. `int` |
| `0x10020c038` | 132 | library | hidden | `std::__1::deque<MeasPointAndPass, std::__1::allocator<MeasPointAndPass>>::pop_front()` | — | none |
| `0x10020c0bc` | 8 | namespace function | file-local | `escrb::PlayCallBack()` | — | none |
| `0x10020c0c4` | 200 | namespace function | file-local | `escrb::Recording_PlayBeatCallBack(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` |
| `0x10020c18c` | 4 | namespace function | file-local | `escrb::MeasStackCallBack()` | — | none |
| `0x10020c190` | 252 | template instantiation | hidden | `FinVector<escrb::SAVED_AudioPlaySpec>::AddItem(escrb::SAVED_AudioPlaySpec const&)` | — | 1. `escrb::SAVED_AudioPlaySpec const&` |
| `0x10020c28c` | 176 | template instantiation | hidden | `FinVector<escrb::SAVED_StaffPlaySpec>::FindItem(escrb::SAVED_StaffPlaySpec const&, escrb::SAVED_StaffPlaySpec*) const` | — | 1. `escrb::SAVED_StaffPlaySpec const&`<br>2. `escrb::SAVED_StaffPlaySpec*`<br>qualifier `const` |
| `0x10020c33c` | 440 | template instantiation | hidden | `FinVector<escrb::SAVED_StaffPlaySpec>::AddItem(escrb::SAVED_StaffPlaySpec const&)` | — | 1. `escrb::SAVED_StaffPlaySpec const&` |
| `0x10020c4f4` | 120 | namespace function | file-local | `escrb::MuteForRecording(FC_PlaySpec&, short)` | — | 1. `FC_PlaySpec&`<br>2. `short` |
| `0x10020c56c` | 64 | destructor | hidden | `FinVector<escrb::SAVED_StaffPlaySpec>::~FinVector()` | none (destructor) | none |
| `0x10020c5ac` | 64 | destructor | hidden | `FinVector<escrb::SAVED_StaffPlaySpec>::~FinVector()` | none (destructor) | none |
| `0x10020c5ec` | 12 | template instantiation | hidden | `FinVector<escrb::SAVED_StaffPlaySpec>::SetSize(int)` | — | 1. `int` |
| `0x10020c5f8` | 68 | library | hidden | `std::__1::vector<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10020c63c` | 472 | library | hidden | `std::__1::vector<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10020c814` | 100 | library | hidden | `std::__1::vector<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` |
| `0x10020c878` | 164 | library | hidden | `std::__1::vector<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>>::__swap_out_circular_buffer(std::__1::__split_buffer<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>&>&)` | — | 1. `std::__1::__split_buffer<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>&>&` |
| `0x10020c91c` | 124 | library | hidden | `std::__1::__split_buffer<escrb::SAVED_StaffPlaySpec, std::__1::allocator<escrb::SAVED_StaffPlaySpec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::SAVED_StaffPlaySpec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<escrb::SAVED_StaffPlaySpec>&` |
| `0x10020c998` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` |
| `0x10020c9e0` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` |
| `0x10020ca0c` | 64 | destructor | hidden | `FinVector<escrb::SAVED_AudioPlaySpec>::~FinVector()` | none (destructor) | none |
| `0x10020ca4c` | 64 | destructor | hidden | `FinVector<escrb::SAVED_AudioPlaySpec>::~FinVector()` | none (destructor) | none |
| `0x10020ca8c` | 12 | template instantiation | hidden | `FinVector<escrb::SAVED_AudioPlaySpec>::SetSize(int)` | — | 1. `int` |
| `0x10020ca98` | 44 | library | hidden | `std::__1::vector<escrb::SAVED_AudioPlaySpec, std::__1::allocator<escrb::SAVED_AudioPlaySpec>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10020cac4` | 316 | library | hidden | `std::__1::vector<escrb::SAVED_AudioPlaySpec, std::__1::allocator<escrb::SAVED_AudioPlaySpec>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10020cc00` | 420 | namespace function | file-local | `escrb::LogHyperTimer(int, bool)` | — | 1. `int`<br>2. `bool` |
| `0x10020cda4` | 512 | namespace function | file-local | `escrb::PlayHyperClick(int, int, short)` | — | 1. `int`<br>2. `int`<br>3. `short` |
| `0x10020cfa4` | 548 | namespace function | file-local | `escrb::IdleHyperPlay()` | — | none |
| `0x10020d1c8` | 348 | namespace function | file-local | `escrb::HY_AddMeasure(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10020d324` | 588 | namespace function | file-local | `escrb::HyperPlayMeasure()` | — | none |
| `0x10020d570` | 152 | library | hidden | `std::__1::deque<MeasPointAndPass, std::__1::allocator<MeasPointAndPass>>::push_back(MeasPointAndPass const&)` | — | 1. `MeasPointAndPass const&` |
| `0x10020d608` | 808 | library | hidden | `std::__1::deque<MeasPointAndPass, std::__1::allocator<MeasPointAndPass>>::__add_back_capacity()` | — | none |
| `0x10020d930` | 292 | library | hidden | `std::__1::__split_buffer<MeasPointAndPass*, std::__1::allocator<MeasPointAndPass*>&>::push_back(MeasPointAndPass*&&)`<br>also `std::__1::__split_buffer<MeasPointAndPass*, std::__1::allocator<MeasPointAndPass*>>::push_back(MeasPointAndPass*&&)` | — | 1. `MeasPointAndPass*&&` |
| `0x10020da54` | 296 | library | hidden | `std::__1::__split_buffer<MeasPointAndPass*, std::__1::allocator<MeasPointAndPass*>&>::push_front(MeasPointAndPass* const&)`<br>also `std::__1::__split_buffer<MeasPointAndPass*, std::__1::allocator<MeasPointAndPass*>>::push_front(MeasPointAndPass*&&)` | — | 1. `MeasPointAndPass* const&` |
| `0x10020db7c` | 6,056 | namespace function | file-local | `escrb::TranscribeHyperMeasure(int, bool, EKeySig&, TIMESIG&)` | — | 1. `int`<br>2. `bool`<br>3. `EKeySig&`<br>4. `TIMESIG&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG)) |
| `0x10020f324` | 236 | namespace function | file-local | `escrb::HitHyperClick()` | — | none |
| `0x10020f410` | 408 | method | hidden | `escrb::HyperScribeLayerDrawing::AddScribeRecord(escrb::SCRBRECORD const&)` | — | 1. `escrb::SCRBRECORD const&` |
| `0x10020f5a8` | 212 | namespace function | file-local | `escrb::LogTieEnd(int, short, int)` | — | 1. `int`<br>2. `short`<br>3. `int` |
| `0x10020f67c` | 436 | namespace function | file-local | `escrb::RecordContinuousData(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` |
| `0x10020f830` | 404 | namespace function | file-local | `escrb::CalcHyperTransposeAdjust(short, short)` | — | 1. `short`<br>2. `short` |
| `0x10020f9c4` | 1,224 | namespace function | file-local | `escrb::StopHyperPlay()` | — | none |
| `0x10020fe8c` | 116 | template instantiation | hidden | `FinVector<escrb::SAVED_StaffPlaySpec>::GetItem(int, escrb::SAVED_StaffPlaySpec&) const` | — | 1. `int`<br>2. `escrb::SAVED_StaffPlaySpec&`<br>qualifier `const` |
| `0x10020ff00` | 64 | destructor | hidden | `FinVector<escrb::INPUTMAP_INFO>::~FinVector()` | none (destructor) | none |
| `0x10020ff40` | 64 | destructor | hidden | `FinVector<escrb::INPUTMAP_INFO>::~FinVector()` | none (destructor) | none |
| `0x10020ff80` | 12 | template instantiation | hidden | `FinVector<escrb::INPUTMAP_INFO>::SetSize(int)` | — | 1. `int` |
| `0x10020ff8c` | 60 | library | hidden | `std::__1::vector<escrb::INPUTMAP_INFO, std::__1::allocator<escrb::INPUTMAP_INFO>>::resize(unsigned long)` | — | 1. `unsigned long` |
| `0x10020ffc8` | 420 | library | hidden | `std::__1::vector<escrb::INPUTMAP_INFO, std::__1::allocator<escrb::INPUTMAP_INFO>>::__append(unsigned long)` | — | 1. `unsigned long` |
| `0x10021016c` | 120 | library | hidden | `std::__1::__split_buffer<escrb::INPUTMAP_INFO, std::__1::allocator<escrb::INPUTMAP_INFO>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<escrb::INPUTMAP_INFO>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<escrb::INPUTMAP_INFO>&` |
| `0x1002101e4` | 328 | template instantiation | hidden | `FinVector<escrb::INPUTMAP_INFO>::AddItem(escrb::INPUTMAP_INFO const&)` | — | 1. `escrb::INPUTMAP_INFO const&` |
| `0x10021032c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — |
| `0x10021033c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — |
| `0x10021034c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — |
| `0x100210354` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — |
| `0x10021035c` | 56 | C function | file-local | `___cxx_global_array_dtor` | — | — |
| `0x100210394` | 2,108 | static initializer | file-local | `__GLOBAL__sub_I_HYROTS.CPP` | `void` | none |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function |
| --- | ---: | --- | --- | --- |
| `0x100b0ac60` | 64 | cold clone | file-local | `edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&) (.cold.1)`<br>part of `0x100203258` |
| `0x100b0aca0` | 104 | cold clone | file-local | `escrb::EngageHyperScribe(bool) (.cold.1)`<br>part of `0x1002054fc` |
| `0x100b0ad08` | 36 | cold clone | file-local | `escrb::EngageHyperScribe(bool) (.cold.2)`<br>part of `0x1002054fc` |
| `0x100b0ad2c` | 36 | cold clone | file-local | `escrb::LoadHyperStatusDialog(bool) (.cold.1)`<br>part of `0x100205d04` |
| `0x100b0ad50` | 36 | cold clone | file-local | `escrb::SetHyperEnigmaVars(int, int) (.cold.1)`<br>part of `0x100209ba4` |
| `0x100b0ad74` | 36 | cold clone | file-local | `escrb::HyperScribeLayerDrawing::DrawOverlayObject(MusView*) (.cold.1)`<br>part of `0x10020b3ec` |
| `0x100b0ad98` | 36 | cold clone | file-local | `escrb::HyperUpdate(TGRAF*, int, bool, StaffSpec const*, short, short, short, EKeySig const*, TIMESIG const*) (.cold.1)`<br>part of `0x10020b9a8` |
| `0x100b0adbc` | 36 | cold clone | file-local | `escrb::TranscribeHyperMeasure(int, bool, EKeySig&, TIMESIG&) (.cold.1)`<br>part of `0x10020db7c` |
| `0x100b0ade0` | 36 | cold clone | file-local | `escrb::CalcHyperTransposeAdjust(short, short) (.cold.1)`<br>part of `0x10020f830` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285b220` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::HyperscribeTool` | most functions of `ftool::HyperscribeTool` are here |  | `N5ftool15HyperscribeToolE` |
| `0x10285b23a` | 30 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCHyperLastTempoDlg` | most functions of `fcdlg::FCHyperLastTempoDlg` are here |  | `N5fcdlg19FCHyperLastTempoDlgE` |
| `0x10285b258` | 32 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for escrb::UHyperMidiExpressions` | lies between data placed in this file (other evidence, “most functions of `escrb::UHyperMidiExpressions` are here”, pointed to range 72) |  | `N5escrb21UHyperMidiExpressionsE` |
| `0x10285b278` | 34 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for escrb::HyperScribeLayerDrawing` | most functions of `escrb::HyperScribeLayerDrawing` are here |  | `N5escrb23HyperScribeLayerDrawingE` |
| `0x10285b29a` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<escrb::SAVED_StaffPlaySpec>` | most functions of `FinVector<escrb::SAVED_StaffPlaySpec>` are here |  | `9FinVectorIN5escrb19SAVED_StaffPlaySpecEE` |
| `0x10285b2c4` | 42 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<escrb::SAVED_AudioPlaySpec>` | most functions of `FinVector<escrb::SAVED_AudioPlaySpec>` are here |  | `9FinVectorIN5escrb19SAVED_AudioPlaySpecEE` |
| `0x10285b2ee` | 36 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<escrb::INPUTMAP_INFO>` | most functions of `FinVector<escrb::INPUTMAP_INFO>` are here |  | `9FinVectorIN5escrb13INPUTMAP_INFOEE` |
| `0x1028d94d0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCHyperLastTempoDlg` | used by code in this file only | 1 function (`escrb::LoadHyperStatusDialog`) | 1 group, 75 slots; see Classes |
| `0x1028d9738` | 600 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ftool::HyperscribeTool` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 2) | 1 function (`ftool::FinaleToolManager::FinaleToolManager`) | 1 group, 73 slots; see Classes |
| `0x1028d9990` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::HyperscribeTool` | most functions of `ftool::HyperscribeTool` are here |  | single base: `ftool::FinaleTool` (public) |
| `0x1028d99a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCHyperLastTempoDlg` | most functions of `fcdlg::FCHyperLastTempoDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x1028d99c0` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for escrb::UHyperMidiExpressions` | used by code in this file only | 1 function (`escrb::RecordContinuousData`) | 1 group, 4 slots; see Classes |
| `0x1028d99f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for escrb::UHyperMidiExpressions` | lies between data placed in this file (other evidence, “most functions of `escrb::UHyperMidiExpressions` are here”, pointed to range 72) |  | single base: `UMidiLogger` (public) |
| `0x1028d9a08` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for escrb::HyperScribeLayerDrawing` | used by code in this file only | 3 functions (`escrb::HyperScribeLayerDrawing::GetInstance`, `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing`, …) | 1 group, 4 slots; see Classes |
| `0x1028d9a38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for escrb::HyperScribeLayerDrawing` | most functions of `escrb::HyperScribeLayerDrawing` are here |  | single base: `OverlayDrawing` (public) |
| `0x1028d9a50` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<escrb::SAVED_StaffPlaySpec>` | used by code in this file only | 3 functions (`escrb::CueHyperPlay`, `FinVector<escrb::SAVED_StaffPlaySpec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9a78` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<escrb::SAVED_StaffPlaySpec>` | most functions of `FinVector<escrb::SAVED_StaffPlaySpec>` are here |  | no base |
| `0x1028d9a88` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<escrb::SAVED_AudioPlaySpec>` | used by code in this file only | 3 functions (`escrb::CueHyperPlay`, `FinVector<escrb::SAVED_AudioPlaySpec>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9ab0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<escrb::SAVED_AudioPlaySpec>` | most functions of `FinVector<escrb::SAVED_AudioPlaySpec>` are here |  | no base |
| `0x1028d9ac0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<escrb::INPUTMAP_INFO>` | used by code in this file only | 3 functions (`escrb::EngageHyperScribe`, `FinVector<escrb::INPUTMAP_INFO>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1028d9ae8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<escrb::INPUTMAP_INFO>` | most functions of `FinVector<escrb::INPUTMAP_INFO>` are here |  | no base |
| `0x102954f68` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `escrb::HyperPass` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954f6a` | ≤ 1 | `__DATA,__data` | qualified variable | file-local | `escrb::gSaveHyperClicking` | used only by code in this file | 1 function (`escrb::LoadHyperStatusDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102954f6b` | ≤ 1 | `__DATA,__data` | qualified variable | file-local | `escrb::gSaveHyperPlaying` | used only by code in this file | 1 function (`escrb::LoadHyperStatusDialog`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x102954f6c` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `escrb::gHyperLastTempoInci` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954f6e` | ≤ 2 | `__DATA,__data` | qualified variable | file-local | `escrb::HyperCountoffMeas` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::HyperPlayMeasure`): read 2 at +0x0; write 2 at +0x0 |  |
| `0x102954f70` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `escrb::HyperScribeLayerDrawing::GetInstance()::hsld` | static in `escrb::HyperScribeLayerDrawing::GetInstance()` | 1 function (`escrb::HyperScribeLayerDrawing::GetInstance`): write 16 at +0x0; write 16 at +0x10 |  |
| `0x102954f90` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for escrb::HyperScribeLayerDrawing::GetInstance()::hsld` | static in `escrb::HyperScribeLayerDrawing::GetInstance()` | 1 function (`escrb::HyperScribeLayerDrawing::GetInstance`) |  |
| `0x1029e7eb0` | ≤ 136 | `__DATA,__bss` | function-local static | file-local | `edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&)::audioStaffSpec` | static in `edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&)` | 1 function (`edraw::StaffSystemInfo::DrawBarlineStack`) | zero-filled |
| `0x1029e7f38` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&)::audioStaffSpec` | static in `edraw::StaffSystemInfo::DrawBarlineStack(short, int, int, bool, bool, bool, MSPEC const&)` | 1 function (`edraw::StaffSystemInfo::DrawBarlineStack`) | zero-filled |
| `0x1029e7f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7f60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7f70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7f80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7f90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7fa0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7fb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7fc0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7fd0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7fe0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e7ff0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8000` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8010` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8020` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8030` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8040` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8050` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8060` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e8070` | ≤ 14 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x1029e807e` | ≤ 690 | `__DATA,__bss` | file-local static | file-local | `_presets` | used only by code in this file | 2 functions (`___cxx_global_array_dtor`, `__GLOBAL__sub_I_HYROTS.CPP`) | zero-filled |
| `0x1029e8330` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x1029e8340` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`) | zero-filled |
| `0x1029e8358` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `juce::compileUnitMismatchSentinel` | used only by code in this file | 1 function (`__GLOBAL__sub_I_HYROTS.CPP`) | zero-filled |
| `0x1029e8360` | ≤ 64 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperMemory` | used only by code in this file | 6 functions (`escrb::EngageHyperScribe`, `escrb::LoadHyperStatusDialog`, …): read 8 at +0x0; write 32 at +0x0; read 8 at +0x8; write 8 at +0x8; write 16 at +0x8; read 8 at +0x10; … | zero-filled |
| `0x1029e83a0` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperStartMeasPoint` | used only by code in this file | 6 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 2 at +0x0; read 4 at +0x0; write 2 at +0x0; write 4 at +0x0; read 4 at +0x2; write 4 at +0x2; … | zero-filled |
| `0x1029e83a8` | ≤ 48 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperPlayMeasPointQueue` | used only by code in this file | 4 functions (`escrb::LoadHyperStatusDialog`, `escrb::HyperPlayMeasure`, …): write 32 at +0x0; read 8 at +0x8; read 8 at +0x20; write 16 at +0x20; read 8 at +0x28 | zero-filled |
| `0x1029e83d8` | ≤ 40 | `__DATA,__bss` | qualified variable | file-local | `escrb::hHyperDlg` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 16 at +0x0; write 16 at +0x0; write 32 at +0x0; read 8 at +0x10; write 8 at +0x10; read 8 at +0x18; … | zero-filled |
| `0x1029e8400` | ≤ 6 | `__DATA,__bss` | qualified variable | file-local | `escrb::SaveDefaultTempo` | used only by code in this file | 3 functions (`escrb::CueHyperPlay`, `escrb::StopHyperPlay`, …): read 4 at +0x0; write 2 at +0x0; write 4 at +0x0; write 4 at +0x2; read 2 at +0x4; write 2 at +0x4 | zero-filled |
| `0x1029e8406` | ≤ 132 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperStaffSpec1` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`, …) | zero-filled |
| `0x1029e848a` | ≤ 132 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperStaffSpec2` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`, …) | zero-filled |
| `0x1029e850e` | ≤ 10 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperTimeSig` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`, …) | zero-filled |
| `0x1029e8518` | ≤ 104 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperRecordFile` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::StopHyperPlay`, …) | zero-filled |
| `0x1029e8580` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::g_HyperContinuousData` | used only by code in this file | 4 functions (`escrb::ProcessHyperScribe`, `escrb::TranscribeHyperMeasure`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x1029e85a0` | ≤ 32 | `__DATA,__bss` | qualified variable | file-local | `escrb::g_HyperTempoData` | used only by code in this file | 3 functions (`escrb::ProcessHyperScribe`, `escrb::TranscribeHyperMeasure`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x1029e85c0` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `escrb::bSaveRecalcAuto` | used only by code in this file | 3 functions (`ftool::HyperscribeTool::DoToolInitHandler`, `escrb::EngageHyperScribe`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e85c1` | ≤ 7 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperScribeEngaged` | used only by code in this file | 3 functions (`ftool::HyperscribeTool::DoToolInitHandler`, `escrb::EngageHyperScribe`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e85c8` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `escrb::pMyInputMapList` | used only by code in this file | 7 functions (`escrb::EngageHyperScribe`, `escrb::LoadHyperStatusDialog`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e85d0` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::TieOffset` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::DeleteTiedNote_HyperScribe`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e85d2` | ≤ 66 | `__DATA,__bss` | qualified variable | file-local | `escrb::TiedNotes` | used only by code in this file | 2 functions (`escrb::DeleteTiedNote_HyperScribe`, `escrb::TranscribeHyperMeasure`): read 2 at +0x0; read 2 at +0x2 | zero-filled |
| `0x1029e8614` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::nEndHyper` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::EndHyperScribeSession`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8618` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperInst1` | used only by code in this file | 6 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e861c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperInst1_IUTrackType` | used only by code in this file | 7 functions (`escrb::GetPlaybackControlsRecordStartMeasPoint`, `escrb::LoadHyperStatusDialog`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8620` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperInst1_Slot` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8622` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperMeas` | used only by code in this file | 5 functions (`escrb::LoadHyperStatusDialog`, `escrb::HyperScribeLayerDrawing::DrawOverlayObject`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8624` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperPlayMeas` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::IdleHyperPlay`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8626` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperPlayPass` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::HyperPlayMeasure`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8628` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperStartPass` | used only by code in this file | 4 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e862c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperStartChaseRTU` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`): read 4 at +0x0 | zero-filled |
| `0x1029e8630` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::gSaveHyperSyncMode` | used only by code in this file | 1 function (`escrb::LoadHyperStatusDialog`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8634` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::gHyperLastTempoMeas` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8636` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::NumRuntimeMeasuresCountoff` | used only by code in this file | 1 function (`escrb::LoadHyperStatusDialog`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8638` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperRecordLayer` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e863a` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperInst2` | used only by code in this file | 4 functions (`escrb::LoadHyperStatusDialog`, `escrb::CueHyperPlay`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e863c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::SaveResolution` | used only by code in this file | 1 function (`escrb::LoadHyperStatusDialog`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8640` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::MeasStartEdu` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8644` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::ScrbOffset` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8646` | ≤ 258 | `__DATA,__bss` | qualified variable | file-local | `escrb::OpenNotesCount` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): write 32 at +0x0; read 4 at +0x4; write 32 at +0x20; write 32 at +0x40; write 32 at +0x60; write 32 at +0x80; … | zero-filled |
| `0x1029e8748` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperMeasWidth` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e874c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperClef1` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::TranscribeHyperMeasure`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8750` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::MeasDurationEdu` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8754` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::MeasEndEdu` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8758` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::NextHyperClickRTU` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::HitHyperClick`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e875c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::PreRecordStartDeltaRTU` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8760` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::SaveSyncMode` | used only by code in this file | 1 function (`escrb::LoadHyperStatusDialog`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8764` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::DeltaHyperClickRTU` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::HitHyperClick`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8768` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::HS_TIMING` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e876c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::ClockStartRTU` | used only by code in this file | 4 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8770` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::TapLengthEDU` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8774` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::TapLengthRTU` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::ProcessHyperScribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8778` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `escrb::AdvanceHyperMeasFromQueue` | used only by code in this file | 5 functions (`escrb::LoadHyperStatusDialog`, `escrb::CueHyperPlay`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e8779` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperWantPlaybackCursor` | used only by code in this file | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::IdleHyperPlay`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e877a` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperRecordingAudio` | used only by code in this file | 2 functions (`escrb::LoadHyperStatusDialog`, `escrb::StopHyperPlay`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e877c` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::EDUtoPix` | used only by code in this file | 2 functions (`escrb::SetHyperEnigmaVars`, `escrb::HyperScribeLayerDrawing::DrawOverlayObject`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e8780` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::PlaybackBeatCount` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::Recording_PlayBeatCallBack`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8782` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::PlaybackCountoffBeatCount` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::Recording_PlayBeatCallBack`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8784` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `escrb::PlayMetronomeAfterCountoff` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::Recording_PlayBeatCallBack`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e8785` | ≤ 1 | `__DATA,__bss` | qualified variable | file-local | `escrb::PlayRecordedControllers` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::HyperPlayMeasure`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e8786` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::PlayRecordedPerformance` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::HyperPlayMeasure`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e8788` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `escrb::LocalHyperPlaying` | used only by code in this file | 6 functions (`escrb::ProcessHyperScribe`, `escrb::CueHyperPlay`, …): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e8790` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `escrb::pSavedStaffPlaySpecs` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::StopHyperPlay`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e8798` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `escrb::pSavedAudioPlaySpecs` | used only by code in this file | 2 functions (`escrb::CueHyperPlay`, `escrb::StopHyperPlay`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x1029e87a0` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::LogHyperTimer(int, bool)::ElapsedEDU` | static in `escrb::LogHyperTimer(int, bool)` | 1 function (`escrb::LogHyperTimer`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e87a4` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::LogHyperTimer(int, bool)::ElapsedRTU` | static in `escrb::LogHyperTimer(int, bool)` | 1 function (`escrb::LogHyperTimer`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e87a8` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `escrb::IdleHyperPlay()::DoingIdleHyperPlay` | static in `escrb::IdleHyperPlay()` | 1 function (`escrb::IdleHyperPlay`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e87aa` | ≤ 2 | `__DATA,__bss` | function-local static | file-local | `escrb::IdleHyperPlay()::prevPlayingMeas` | static in `escrb::IdleHyperPlay()` | 1 function (`escrb::IdleHyperPlay`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e87ac` | ≤ 4 | `__DATA,__bss` | function-local static | file-local | `escrb::IdleHyperPlay()::prevPlayingPass` | static in `escrb::IdleHyperPlay()` | 1 function (`escrb::IdleHyperPlay`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e87b0` | ≤ 56 | `__DATA,__bss` | function-local static | file-local | `escrb::HyperKeySig()::hKeySig` | static in `escrb::HyperKeySig()` | 3 functions (`escrb::LoadHyperStatusDialog`, `escrb::HyperKeySig`, …) | zero-filled |
| `0x1029e87e8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for escrb::HyperKeySig()::hKeySig` | static in `escrb::HyperKeySig()` | 1 function (`escrb::HyperKeySig`) | zero-filled |
| `0x1029e87f0` | ≤ 16 | `__DATA,__bss` | function-local static | file-local | `escrb::ProcessHyperScribe(bool, EKeySig&, TIMESIG&)::limiter` | static in `escrb::ProcessHyperScribe(bool, EKeySig&, TIMESIG&)` | 1 function (`escrb::ProcessHyperScribe`): write 16 at +0x0 | zero-filled |
| `0x1029e8800` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for escrb::ProcessHyperScribe(bool, EKeySig&, TIMESIG&)::limiter` | static in `escrb::ProcessHyperScribe(bool, EKeySig&, TIMESIG&)` | 1 function (`escrb::ProcessHyperScribe`) | zero-filled |
| `0x1029e8808` | ≤ 4 | `__DATA,__bss` | qualified variable | file-local | `escrb::NextEdur` | used only by code in this file | 1 function (`escrb::ProcessHyperScribe`): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x1029e880c` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::NextRes` | used only by code in this file | 1 function (`escrb::ProcessHyperScribe`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x1029e880e` | ≤ 2 | `__DATA,__bss` | qualified variable | file-local | `escrb::SwitchNext` | used only by code in this file | 1 function (`escrb::ProcessHyperScribe`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x1029e8810` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `escrb::HyperClef2` | used only by code in this file | 1 function (`escrb::TranscribeHyperMeasure`): read 2 at +0x0; write 2 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `fcdlg::FCHyperLastTempoDlg`

Vtable `0x1028d94d0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::AHPWarningMessage::~AHPWarningMessage()` | [87](087-FRETITEMSDIALOG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCHyperLastTempoDlg::OnCancel()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCHyperLastTempoDlg::OnOK()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCHyperLastTempoDlg::OnInitDialog()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCHyperLastTempoDlg::OnWM_COMMAND(int, int, long, long)` | [119](119-HYROTS.CPP.md) |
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
### `ftool::HyperscribeTool`

Vtable `0x1028d9738`, 600 bytes, 1 group(s), 73 slot(s). Typeinfo: single base: `ftool::FinaleTool` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `ftool::FinaleTool::SendMessage(FINTOOLMSG, long)` | [475](475-ToolManager.cpp.md) |
| 0 (0) | 1 | function `ftool::FinaleTool::DoActivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 2 | function `ftool::FinaleTool::DoDeactivateAppHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 3 | function `ftool::HyperscribeTool::DoAdjustMenusHandler(EMENU const&)` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 4 | function `ftool::FinaleTool::DoAltToolInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 5 | function `ftool::FinaleTool::DoAltToolExitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 6 | function `ftool::FinaleTool::DoBaselineTrackPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 7 | function `ftool::FinaleTool::DoBaselineTrackDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 8 | function `ftool::FinaleTool::DoBuildPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 9 | function `ftool::FinaleTool::DoBuildDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 10 | function `ftool::FinaleTool::DoChangeViewStyleHandler(ViewStyle::Style)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `ftool::FinaleTool::DoClickPlayPrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `ftool::FinaleTool::DoClickPlayDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 13 | function `ftool::HyperscribeTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 14 | function `ftool::HyperscribeTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 15 | function `ftool::FinaleTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 16 | function `ftool::FinaleTool::DoKeyUpHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 17 | function `ftool::FinaleTool::DoKeyDownCommandHandler(unsigned int const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 18 | function `ftool::FinaleTool::DoKeyDownSearchHandler(TM_KEYDOWN_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 19 | function `ftool::FinaleTool::DoLayerChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 20 | function `ftool::FinaleTool::DoLayerChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 21 | function `ftool::HyperscribeTool::DoMenuHandler(TM_MENU_DATA const&)` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 22 | function `ftool::FinaleTool::DoMenuDoneHandler(TM_MENU_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 23 | function `ftool::FinaleTool::DoMenuGetStateHandler(TM_MENU_GET_STATE_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 24 | function `ftool::FinaleTool::DoInitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 25 | function `ftool::FinaleTool::DoExitMidiHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 26 | function `ftool::HyperscribeTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 27 | function `ftool::FinaleTool::DoOptionClickHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 28 | function `ftool::FinaleTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 29 | function `ftool::FinaleTool::DoMouseEnteredWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 30 | function `ftool::FinaleTool::DoMouseExitedWindowHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 31 | function `ftool::FinaleTool::DoPaletteClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 32 | function `ftool::FinaleTool::DoPaletteDoubleClickHandler(unsigned int)` | [2](002-findata.cpp.md) |
| 0 (0) | 33 | function `ftool::FinaleTool::DoRedoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 34 | function `ftool::FinaleTool::DoRedoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 35 | function `ftool::FinaleTool::DoRedoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 36 | function `ftool::FinaleTool::DoRegionChangePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 37 | function `ftool::FinaleTool::DoRegionChangeDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 38 | function `ftool::FinaleTool::DoSaveFilePrepareHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 39 | function `ftool::FinaleTool::DoScrollHandler(bool)` | [2](002-findata.cpp.md) |
| 0 (0) | 40 | function `ftool::FinaleTool::DoSelectAllHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 41 | function `ftool::FinaleTool::DoSelectItemHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 42 | function `ftool::FinaleTool::DoSelectToolSwitchHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 43 | function `ftool::FinaleTool::DoDragItemPrepareHandler(TM_ITEM_DRAG_BEGIN_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 44 | function `ftool::FinaleTool::DoDragItemHandler(TM_ITEM_DRAG_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 45 | function `ftool::FinaleTool::DoDragItemDoneHandler(TM_ITEM_DRAG_END_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 46 | function `ftool::FinaleTool::DoNudgeItemHandler(TM_ITEM_NUDGE_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 47 | function `ftool::FinaleTool::DoDeleteHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 48 | function `ftool::FinaleTool::DoClearHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 49 | function `ftool::FinaleTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | [2](002-findata.cpp.md) |
| 0 (0) | 50 | function `ftool::FinaleTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 51 | function `ftool::FinaleTool::DoWordExtDisplayInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 52 | function `ftool::FinaleTool::DoWordExtEditInitHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 53 | function `ftool::FinaleTool::DoPreUpdateHandler(ftool::UPDATE_MODE)` | [2](002-findata.cpp.md) |
| 0 (0) | 54 | function `ftool::FinaleTool::DoPostUpdateHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 55 | function `ftool::FinaleTool::DoSetCursorHandler(EHPOINT const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 56 | function `ftool::FinaleTool::DoOptionSetCursorHandler(edraw::HitList_Item const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 57 | function `ftool::FinaleTool::DoTimerEventHandler(int)` | [2](002-findata.cpp.md) |
| 0 (0) | 58 | function `ftool::FinaleTool::DoUndoPrepareHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 59 | function `ftool::FinaleTool::DoUndoDoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 60 | function `ftool::FinaleTool::DoUndoneHandler(edb::DocUndoInfo const&)` | [2](002-findata.cpp.md) |
| 0 (0) | 61 | function `ftool::FinaleTool::DoUnitsChangedHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 62 | function `ftool::FinaleTool::DoUpdateBeginHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 63 | function `ftool::FinaleTool::DoUpdateDoneHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 64 | function `ftool::FinaleTool::DoPostUpdateInactiveHandler()` | [2](002-findata.cpp.md) |
| 0 (0) | 65 | function `ftool::FinaleTool::DoViewPercChangePrepareHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 66 | function `ftool::FinaleTool::DoViewPercChangeDoneHandler(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 67 | function `ftool::FinaleTool::DoToolGUICallbackHandler(ftool::FinaleTool::GUICallbackParameters const*)` | [2](002-findata.cpp.md) |
| 0 (0) | 68 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 69 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 70 | function `ftool::FinaleTool::HasOpenEditText() const` | [2](002-findata.cpp.md) |
| 0 (0) | 71 | function `ftool::FinaleTool::InsertText(__CFAttributedString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |
| 0 (0) | 72 | function `ftool::FinaleTool::InsertText(__CFString const*, CFRange&, bool) const` | [2](002-findata.cpp.md) |

</details>
### `escrb::UHyperMidiExpressions`

Vtable `0x1028d99c0`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `UMidiLogger` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `escrb::UHyperMidiExpressions::ProcessSavedMidiExprs()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 3 | function `escrb::UHyperMidiExpressions::ProcessFullBankSelectData(FIN_PATCH const&)` | [119](119-HYROTS.CPP.md) |

</details>
### `escrb::HyperScribeLayerDrawing`

Vtable `0x1028d9a08`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `OverlayDrawing` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 1 | function `escrb::HyperScribeLayerDrawing::~HyperScribeLayerDrawing()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 2 | function `escrb::HyperScribeLayerDrawing::DrawOverlayObject(MusView*)` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 3 | function `OverlayDrawing::CurrentDocOnly() const` | [32](032-UDOCUMENT.CPP.md) |

</details>
### `FinVector<escrb::SAVED_StaffPlaySpec>`

Vtable `0x1028d9a50`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<escrb::SAVED_StaffPlaySpec>::~FinVector()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<escrb::SAVED_StaffPlaySpec>::~FinVector()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<escrb::SAVED_StaffPlaySpec>::SetSize(int)` | [119](119-HYROTS.CPP.md) |

</details>
### `FinVector<escrb::SAVED_AudioPlaySpec>`

Vtable `0x1028d9a88`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<escrb::SAVED_AudioPlaySpec>::~FinVector()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<escrb::SAVED_AudioPlaySpec>::~FinVector()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<escrb::SAVED_AudioPlaySpec>::SetSize(int)` | [119](119-HYROTS.CPP.md) |

</details>
### `FinVector<escrb::INPUTMAP_INFO>`

Vtable `0x1028d9ac0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<escrb::INPUTMAP_INFO>::~FinVector()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<escrb::INPUTMAP_INFO>::~FinVector()` | [119](119-HYROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<escrb::INPUTMAP_INFO>::SetSize(int)` | [119](119-HYROTS.CPP.md) |

</details>
