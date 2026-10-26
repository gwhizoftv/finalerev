# SSDRVROUT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 3 of 635 · previous: [findata.cpp](002-findata.cpp.md) · next: [InternalSound.cpp](004-InternalSound.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x100011728` |
| End (exclusive) | `0x100011e88` |
| Bytes | 1,888 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_SSDRVROUT.CPP` at `0x100011e4c`, 60 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 14, template instantiation 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 22 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 21, file-local 1 |
| Main owners | `SOFTSYNTH_DEV` 19, `ahLibFConv::ahList<ahLibFConv::CharString*, 16>` 2, (unqualified) 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 22, return types for 6; see [record layouts](record-layouts.md) |
| Data placed here | 11 objects: file-local static 1, function-local static 2, guard variable 1, static member 4, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 88 exact, plus at most 156 more |
| Exception tables | 3 (60 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100011728` | 48 | constructor | hidden | `SOFTSYNTH_DEV::SOFTSYNTH_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011758` | 48 | constructor | hidden | `SOFTSYNTH_DEV::SOFTSYNTH_DEV()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011788` | 104 | destructor | hidden | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000117f0` | 4 | destructor | hidden | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000117f4` | 20 | destructor | hidden | `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011808` | 52 | method | hidden | `SOFTSYNTH_DEV::ISOFTSYNTH_DEV()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x10001183c` | 64 | method | hidden | `SOFTSYNTH_DEV::SetSoundFont()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x10001187c` | 48 | method | hidden | `SOFTSYNTH_DEV::Enable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000118ac` | 28 | method | hidden | `SOFTSYNTH_DEV::Disable()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000118c8` | 48 | method | hidden | `SOFTSYNTH_DEV::SetSourceVolume(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000118f8` | 48 | method | hidden | `SOFTSYNTH_DEV::SetOutputSource(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011928` | 72 | method | hidden | `SOFTSYNTH_DEV::GetSourceVolume()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011970` | 72 | method | hidden | `SOFTSYNTH_DEV::GetOutputSource()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x1000119b8` | 72 | method | hidden | `SOFTSYNTH_DEV::GetLatency()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011a00` | 284 | method | hidden | `SOFTSYNTH_DEV::GetOutputSources(ahLibFConv::ahList<ahLibFConv::CharString*, 16>&)` | — | 1. `ahLibFConv::ahList<ahLibFConv::CharString*, 16>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011b1c` | 192 | method | hidden | `SOFTSYNTH_DEV::GetMidnamNameDoc(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011bdc` | 256 | method | hidden | `SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | — | 1. `emidi::MIDIPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011cdc` | 12 | method | hidden | `SOFTSYNTH_DEV::GetExtraLatency()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011ce8` | 12 | method | hidden | `SOFTSYNTH_DEV::SetExtraLatency(long)` | — | 1. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011cf4` | 144 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::InsertAt(int, ahLibFConv::CharString*)` | — | 1. `int`<br>2. `ahLibFConv::CharString*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011d84` | 200 | template instantiation | hidden | `ahLibFConv::ahList<ahLibFConv::CharString*, 16>::SetAllocationSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |
| `0x100011e4c` | 60 | static initializer | file-local | `__GLOBAL__sub_I_SSDRVROUT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:3` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x100c26940` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SOFTSYNTH_DEV` | most functions of `SOFTSYNTH_DEV` are here |  | `13SOFTSYNTH_DEV` |
| `0x1028cd060` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SOFTSYNTH_DEV` | used by code in this file only | 3 functions (`SOFTSYNTH_DEV::SOFTSYNTH_DEV`, `SOFTSYNTH_DEV::SOFTSYNTH_DEV`, …) | 1 group, 2 slots; see Classes |
| `0x1028cd080` | 40 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SOFTSYNTH_DEV` | most functions of `SOFTSYNTH_DEV` are here |  | multiple or virtual bases (1): `SmartMusic::AIOLIB` (non-public, offset 0) |
| `0x10295342c` | ≤ 4 | `__DATA,__data` | static member | hidden | `SOFTSYNTH_DEV::m_needRebuildMidnam` | used by code in this file only | 2 functions (`SOFTSYNTH_DEV::SetSoundFont`, `SOFTSYNTH_DEV::GetMidnamNameDoc`): read 1 at +0x0; write 1 at +0x0 |  |
| `0x10295bb40` | ≤ 104 | `__DATA,__bss` | file-local static | file-local | `cachedMidnam` | used only by code in this file | 2 functions (`SOFTSYNTH_DEV::GetMidnamNameDoc`, `__GLOBAL__sub_I_SSDRVROUT.CPP`) | zero-filled |
| `0x10295bba8` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `SOFTSYNTH_DEV::GetMidnamNameDoc(ENIGMAFILE&)::createdOneMidname` | static in `SOFTSYNTH_DEV::GetMidnamNameDoc(ENIGMAFILE&)` | 1 function (`SOFTSYNTH_DEV::GetMidnamNameDoc`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x10295bbb0` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)::smssLatency` | static in `SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | 1 function (`SOFTSYNTH_DEV::TransmitPacketToOS`): read 8 at +0x0 | zero-filled |
| `0x10295bbb8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)::smssLatency` | static in `SOFTSYNTH_DEV::TransmitPacketToOS(emidi::MIDIPACKET const&)` | 1 function (`SOFTSYNTH_DEV::TransmitPacketToOS`) | zero-filled |
| `0x102bbb560` | ≤ 8 | `__DATA,__common` | static member | hidden | `SOFTSYNTH_DEV::m_refCount` | used by code in this file only | 3 functions (`SOFTSYNTH_DEV::SOFTSYNTH_DEV`, `SOFTSYNTH_DEV::SOFTSYNTH_DEV`, …): read 4 at +0x0; write 4 at +0x0 | zero-filled |
| `0x102bbb568` | ≤ 8 | `__DATA,__common` | static member | hidden | `SOFTSYNTH_DEV::m_softSynthInstance` | used by code in this file only | 13 functions (`SOFTSYNTH_DEV::~SOFTSYNTH_DEV`, `SOFTSYNTH_DEV::ISOFTSYNTH_DEV`, …): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bbb570` | ≤ 8 | `__DATA,__common` | static member | hidden | `SOFTSYNTH_DEV::m_extraLatency` | used by code in this file only | 2 functions (`SOFTSYNTH_DEV::GetExtraLatency`, `SOFTSYNTH_DEV::SetExtraLatency`): read 8 at +0x0; write 8 at +0x0 | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SOFTSYNTH_DEV`

Vtable `0x1028cd060`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: multiple or virtual bases (1): `SmartMusic::AIOLIB` (non-public, offset 0).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | [3](003-SSDRVROUT.CPP.md) |
| 0 (0) | 1 | function `SOFTSYNTH_DEV::~SOFTSYNTH_DEV()` | [3](003-SSDRVROUT.CPP.md) |

</details>
