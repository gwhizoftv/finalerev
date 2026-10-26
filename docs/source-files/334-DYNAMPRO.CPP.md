# DYNAMPRO.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 334 of 635 · previous: [MMUTIL.CPP](333-MMUTIL.CPP.md) · next: [InstUsedMarkup.cpp](335-InstUsedMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1005d8c14` |
| End (exclusive) | `0x1005d9eb8` |
| Bytes | 4,772 |
| Functions | 15 (17 names) |
| Static initializer | `__GLOBAL__sub_I_DYNAMPRO.CPP` at `0x1005d9c68`, 592 bytes |
| Types | static initializer 1, destructor 2, method 5, qualified function 1, template instantiation 2, library 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 15 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 12, file-local 3 |
| Main owners | `FinVector<eplay::PLAYPACKET>` 4, `eplay::FinalePlayback` 3, `eplay::PLAYPACKET_LIST` 2, `std::__1::vector<eplay::PLAYPACKET, std::__1::allocator<eplay::PLAYPACKET>>` 2, `eplay::PLAYPACKET` 1 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 15, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 28 objects: file-local static 22, typeinfo 2, typeinfo name 2, vtable 2 |
| Data bytes | 179 exact, plus at most 360 more |
| Exception tables | 3 (116 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1005d8c14` | 284 | method | hidden | `eplay::FinalePlayback::LogPlayPacket(eplay::PLAYPACKET_LIST const&, eplay::PLAYMODE)` | — | 1. `eplay::PLAYPACKET_LIST const&`<br>2. `eplay::PLAYMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d8d30` | 328 | method | hidden | `eplay::PLAYPACKET_LIST::CreateFromData(unsigned char const*, int)` | — | 1. `unsigned char const*`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d8e78` | 264 | template instantiation | hidden | `FinVector<eplay::PLAYPACKET>::AddItem(eplay::PLAYPACKET const&)` | — | 1. `eplay::PLAYPACKET const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d8f80` | 208 | method | hidden | `eplay::FinalePlayback::dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, int, bool, unsigned short, int, MeasRange const&)` | — | 1. `ExprPlay const&`<br>2. `EXECSHAPE const*`<br>3. `EGraphicsPath&`<br>4. `short const*`<br>5. `FinVector<eplay::FC_DynamicPlayData> const&`<br>6. `int`<br>7. `PLAYDUMP&`<br>8. `eplay::PLAYRESTART&`<br>9. `eplay::PLAYMODE`<br>10. `int`<br>11. `bool`<br>12. `unsigned short`<br>13. `int`<br>14. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9050` | 1,720 | method | hidden | `eplay::FinalePlayback::_dynamproc(ExprPlay const&, EXECSHAPE const*, EGraphicsPath&, short const*, FinVector<eplay::FC_DynamicPlayData> const&, int, PLAYDUMP&, eplay::PLAYRESTART&, eplay::PLAYMODE, unsigned short, int, MeasRange const&)` | — | 1. `ExprPlay const&`<br>2. `EXECSHAPE const*`<br>3. `EGraphicsPath&`<br>4. `short const*`<br>5. `FinVector<eplay::FC_DynamicPlayData> const&`<br>6. `int`<br>7. `PLAYDUMP&`<br>8. `eplay::PLAYRESTART&`<br>9. `eplay::PLAYMODE`<br>10. `unsigned short`<br>11. `int`<br>12. `MeasRange const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9708` | 256 | qualified function | hidden | `eplay::PLAYPACKET::MakePlayPacket(ExprPlay const&, PLAYDUMP&, bool, short)` | — | 1. `ExprPlay const&`<br>2. `PLAYDUMP&`<br>3. `bool`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9808` | 492 | method | hidden | `eplay::PLAYPACKET_LIST::MakePlayPacketList(ExprPlay const&, PLAYDUMP&, bool, short, unsigned short)` | — | 1. `ExprPlay const&`<br>2. `PLAYDUMP&`<br>3. `bool`<br>4. `short`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d99f4` | 64 | destructor | hidden | `FinVector<eplay::PLAYPACKET>::~FinVector()`<br>also `eplay::PLAYPACKET_LIST::~PLAYPACKET_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9a34` | 64 | destructor | hidden | `FinVector<eplay::PLAYPACKET>::~FinVector()`<br>also `eplay::PLAYPACKET_LIST::~PLAYPACKET_LIST()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9a74` | 12 | template instantiation | hidden | `FinVector<eplay::PLAYPACKET>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |
| `0x1005d9a80` | 44 | library | hidden | `std::__1::vector<eplay::PLAYPACKET, std::__1::allocator<eplay::PLAYPACKET>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d9aac` | 328 | library | hidden | `std::__1::vector<eplay::PLAYPACKET, std::__1::allocator<eplay::PLAYPACKET>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d9bf4` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d9c3c` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1005d9c68` | 592 | static initializer | file-local | `__GLOBAL__sub_I_DYNAMPRO.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:334` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286b287` | 26 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for eplay::PLAYPACKET_LIST` | most functions of `eplay::PLAYPACKET_LIST` are here |  | `N5eplay15PLAYPACKET_LISTE` |
| `0x10286b2a1` | 33 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<eplay::PLAYPACKET>` | most functions of `FinVector<eplay::PLAYPACKET>` are here |  | `9FinVectorIN5eplay10PLAYPACKETEE` |
| `0x1028f2ea0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for eplay::PLAYPACKET_LIST` | used by code in this file only | 1 function (`eplay::FinalePlayback::_dynamproc`) | 1 group, 3 slots; see Classes |
| `0x1028f2ec8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<eplay::PLAYPACKET>` | most functions of `FinVector<eplay::PLAYPACKET>` are here |  | no base |
| `0x1028f2ed8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for eplay::PLAYPACKET_LIST` | most functions of `eplay::PLAYPACKET_LIST` are here |  | single base: `FinVector<eplay::PLAYPACKET>` (public) |
| `0x1028f2ef0` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<eplay::PLAYPACKET>` | used by code in this file only | 3 functions (`eplay::FinalePlayback::_dynamproc`, `FinVector<eplay::PLAYPACKET>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102b79410` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b79420` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79430` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79440` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79450` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79460` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79470` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b794a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b794b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b794c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b794d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b794e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b794f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b79560` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_DYNAMPRO.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `eplay::PLAYPACKET_LIST`

Vtable `0x1028f2ea0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `FinVector<eplay::PLAYPACKET>` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::PLAYPACKET>::~FinVector()` | [334](334-DYNAMPRO.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::PLAYPACKET>::~FinVector()` | [334](334-DYNAMPRO.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::PLAYPACKET>::SetSize(int)` | [334](334-DYNAMPRO.CPP.md) |

</details>
### `FinVector<eplay::PLAYPACKET>`

Vtable `0x1028f2ef0`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<eplay::PLAYPACKET>::~FinVector()` | [334](334-DYNAMPRO.CPP.md) |
| 0 (0) | 1 | function `FinVector<eplay::PLAYPACKET>::~FinVector()` | [334](334-DYNAMPRO.CPP.md) |
| 0 (0) | 2 | function `FinVector<eplay::PLAYPACKET>::SetSize(int)` | [334](334-DYNAMPRO.CPP.md) |

</details>
