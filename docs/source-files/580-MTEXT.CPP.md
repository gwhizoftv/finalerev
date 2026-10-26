# MTEXT.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 580 of 635 · previous: [MidiExprsMarkup.cpp](579-MidiExprsMarkup.cpp.md) · next: [ChordSuffixPlayMarkup.cpp](581-ChordSuffixPlayMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009a4bac` |
| End (exclusive) | `0x1009a77b8` |
| Bytes | 11,276 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_MTEXT.CPP` at `0x1009a74e8`, 720 bytes |
| Types | static initializer 1, constructor 6, method 14, qualified function 2, C++ function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 27 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 22, file-local 5 |
| Main owners | `egraf::EGraphicsContext` 8, (unqualified) 5, `humanplayback::HP_DataFetcher_Entries` 2, `FinaleEGC_CharRotatedProducesCorrectBoundRectTest` 2, `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 27, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 37 objects: file-local static 20, global 6, typeinfo 5, vtable 6 |
| Data bytes | 360 exact, plus at most 464 more |
| Exception tables | 23 (1,296 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009a4bac` | 560 | qualified function | hidden | `humanplayback::HP_DataFetcher_Entries::ClearHPEntryData(short, short, short, bool, bool, bool)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4ddc` | 76 | qualified function | hidden | `humanplayback::HP_DataFetcher_Entries::ResetEntryDisabledByHP(TENTRY*)` | — | 1. `TENTRY*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4e28` | 16 | method | hidden | `egraf::EGraphicsContext::EGC_CharDouble(unsigned int, double, double, bool, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4e38` | 408 | method | hidden | `egraf::EGraphicsContext::EGC_CharDouble(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `EPEN_VMODE`<br>6. `double`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a4fd0` | 168 | method | hidden | `egraf::EGraphicsContext::EGC_CharWidthDouble(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5078` | 428 | method | hidden | `egraf::EGraphicsContext::EGC_GetCharBoundingRect(unsigned int, double, double)` | — | 1. `unsigned int`<br>2. `double`<br>3. `double` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5224` | 344 | method | hidden | `egraf::EGraphicsContext::EGC_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` | — | 1. `unsigned int`<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a537c` | 436 | method | hidden | `egraf::EGraphicsContext::EGC_RotatedStringWideDPOINT(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `DPOINT const&`<br>3. `EROTATION const&`<br>4. `bool`<br>5. `double*`<br>6. `double`<br>7. `double`<br>8. `bool`<br>9. `double`<br>10. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5530` | 444 | method | hidden | `egraf::EGraphicsContext::EGC_StringWideDouble(FinUString const&, double, double, bool, double, double, bool, double, int*, bool, SystemKerningSetting)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `double`<br>3. `double`<br>4. `bool`<br>5. `double`<br>6. `double`<br>7. `bool`<br>8. `double`<br>9. `int*`<br>10. `bool`<br>11. `SystemKerningSetting` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a56ec` | 800 | method | hidden | `egraf::EGraphicsContext::EGC_StringWideEDRECT(FinUString const&, EDRECT const&, EGC_DT_XALIGN, EGC_DT_YALIGN, EGC_DT_TRUNCATE)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `EDRECT const&`<br>3. `EGC_DT_XALIGN`<br>4. `EGC_DT_YALIGN`<br>5. `EGC_DT_TRUNCATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5a0c` | 1,164 | method | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5e98` | 192 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_CharRotated(unsigned int, DPOINT const&, EROTATION const&)` | — | 1. `unsigned int`<br>2. `DPOINT const&`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a5f58` | 1,208 | method | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a6410` | 212 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_RotatedStringWideDPOINT(FinUString const&, DPOINT const&, EROTATION const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `DPOINT const&`<br>3. `EROTATION const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a64e4` | 716 | method | hidden | `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a67b0` | 176 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_CharDouble(unsigned int, DPOINT const&)` | — | 1. `unsigned int`<br>2. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a6860` | 764 | method | hidden | `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a6b5c` | 196 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_StringWideDouble(FinUString const&, DPOINT const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `DPOINT const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a6c20` | 780 | method | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a6f2c` | 820 | method | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a7260` | 108 | constructor | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectTest::FinaleEGC_CharRotatedProducesCorrectBoundRectTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a72cc` | 108 | constructor | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest::FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a7338` | 108 | constructor | hidden | `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a73a4` | 108 | constructor | hidden | `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a7410` | 108 | constructor | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a747c` | 108 | constructor | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |
| `0x1009a74e8` | 720 | static initializer | file-local | `__GLOBAL__sub_I_MTEXT.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:580` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10290c968` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEGC_CharRotatedProducesCorrectBoundRectTest` | used by code in this file only | 1 function (`FinaleEGC_CharRotatedProducesCorrectBoundRectTest::FinaleEGC_CharRotatedProducesCorrectBoundRectTest`) | 1 group, 3 slots; see Classes |
| `0x10290c990` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleEGC_CharRotatedProducesCorrectBoundRectTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEGC_CharRotatedProducesCorrectBoundRectTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290c9a8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest` | used by code in this file only | 1 function (`FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest::FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest`) | 1 group, 3 slots; see Classes |
| `0x10290c9d0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290c9e8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x10290ca10` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290ca28` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x10290ca50` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290ca68` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x10290ca90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest` | lies between data placed in this file (other evidence, “most functions of `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x10290caa8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest` | used by code in this file only | 1 function (`FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest`) | 1 group, 3 slots; see Classes |
| `0x102b9a1b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a1c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a1d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a1e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a1f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a208` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a218` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a228` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a238` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a248` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a258` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a268` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a278` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a288` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a298` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a2a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a2b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a2c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a2d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a2e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102bc7370` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEGC_CharRotatedProducesCorrectBoundRectInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`) | zero-filled |
| `0x102bc7388` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`) | zero-filled |
| `0x102bc73a0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`) | zero-filled |
| `0x102bc73b8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`) | zero-filled |
| `0x102bc73d0` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`) | zero-filled |
| `0x102bc73e8` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_MTEXT.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `FinaleEGC_CharRotatedProducesCorrectBoundRectTest`

Vtable `0x10290c968`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEGC_CharRotatedProducesCorrectBoundRectTest::run(TestResult&)` | [580](580-MTEXT.CPP.md) |

</details>
### `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest`

Vtable `0x10290c9a8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest::run(TestResult&)` | [580](580-MTEXT.CPP.md) |

</details>
### `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest`

Vtable `0x10290c9e8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | [580](580-MTEXT.CPP.md) |

</details>
### `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest`

Vtable `0x10290ca28`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | [580](580-MTEXT.CPP.md) |

</details>
### `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest`

Vtable `0x10290ca68`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | [580](580-MTEXT.CPP.md) |

</details>
### `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest`

Vtable `0x10290caa8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` | [580](580-MTEXT.CPP.md) |

</details>
