# SSDRVROUT.CPP

[Index](../SOURCE-FILES.md) · range 3 of 635 · previous: [findata.cpp](002-findata.cpp.md) · next: [InternalSound.cpp](004-InternalSound.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100011728` |
| End (exclusive) | `0x100011e88` |
| Bytes | 1,888 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_SSDRVROUT.CPP` at `0x100011e4c`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 14, template instantiation 2 |
| Linkage | hidden 21, file-local 1 |
| Main owners | `SOFTSYNTH_DEV` 19, `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100011728` | 48 | constructor | hidden | `SOFTSYNTH_DEV::SOFTSYNTH_DEV()` |
| `0x100011758` | 48 | constructor | hidden | `SOFTSYNTH_DEV::SOFTSYNTH_DEV()` |
| `0x100011788` | 104 | destructor | hidden | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` |
| `0x1000117f0` | 4 | destructor | hidden | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` |
| `0x1000117f4` | 20 | destructor | hidden | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` |
| `0x100011808` | 52 | method | hidden | `SOFTSYNTH_DEV::ISOFTSYNTH_DEV()` |
| `0x10001183c` | 64 | method | hidden | `SOFTSYNTH_DEV::SetSoundFont()` |
| `0x10001187c` | 48 | method | hidden | `SOFTSYNTH_DEV::Enable()` |
| `0x1000118ac` | 28 | method | hidden | `SOFTSYNTH_DEV::Disable()` |
| `0x1000118c8` | 48 | method | hidden | `SOFTSYNTH_DEV::SetSourceVolume(long)` |
| `0x1000118f8` | 48 | method | hidden | `SOFTSYNTH_DEV::SetOutputSource(long)` |
| `0x100011928` | 72 | method | hidden | `SOFTSYNTH_DEV::GetSourceVolume()` |
| `0x100011970` | 72 | method | hidden | `SOFTSYNTH_DEV::GetOutputSource()` |
| `0x1000119b8` | 72 | method | hidden | `SOFTSYNTH_DEV::GetLatency()` |
| `0x100011a00` | 284 | method | hidden | `SOFTSYNTH_DEV::GetOutputSources(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&)` |
| `0x100011b1c` | 192 | method | hidden | `SOFTSYNTH_DEV::GetMidnamNameDoc(ENIGMAFILE&)` |
| `0x100011bdc` | 256 | method | hidden | `SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` |
| `0x100011cdc` | 12 | method | hidden | `SOFTSYNTH_DEV::GetExtraLatency()` |
| `0x100011ce8` | 12 | method | hidden | `SOFTSYNTH_DEV::SetExtraLatency(long)` |
| `0x100011cf4` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::InsertAt(int, ahLibFConv::CharString*)` |
| `0x100011d84` | 200 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::SetAllocationSize(int)` |
| `0x100011e4c` | 60 | static initializer | file-local | `__GLOBAL__sub_I_SSDRVROUT.CPP` |
