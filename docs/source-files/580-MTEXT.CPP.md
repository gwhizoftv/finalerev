# MTEXT.CPP

[Index](../SOURCE-FILES.md) · range 580 of 635 · previous: [MidiExprsMarkup.cpp](579-MidiExprsMarkup.cpp.md) · next: [ChordSuffixPlayMarkup.cpp](581-ChordSuffixPlayMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1009a4bac` |
| End (exclusive) | `0x1009a77b8` |
| Bytes | 11,276 |
| Functions | 27 (27 names) |
| Static initializer | `__GLOBAL__sub_I_MTEXT.CPP` at `0x1009a74e8`, 720 bytes |
| Types | static initializer 1, constructor 6, method 14, qualified function 2, C++ function 4 |
| Linkage | hidden 22, file-local 5 |
| Main owners | `egraf::EGraphicsContext` 8, (unqualified) 5, `humanplayback::HP_DataFetcher_Entries` 2, `FinaleEGC_CharRotatedProducesCorrectBoundRectTest` 2, `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest` 2 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009a4bac` | 560 | qualified function | hidden | `humanplayback::HP_DataFetcher_Entries::ClearHPEntryData(short, short, short, bool, bool, bool)` |
| `0x1009a4ddc` | 76 | qualified function | hidden | `humanplayback::HP_DataFetcher_Entries::ResetEntryDisabledByHP(TENTRY*)` |
| `0x1009a4e28` | 16 | method | hidden | `egraf::EGraphicsContext::EGC_CharDouble(unsigned int, double, double, bool, bool)` |
| `0x1009a4e38` | 408 | method | hidden | `egraf::EGraphicsContext::EGC_CharDouble(unsigned int, double, double, bool, EPEN_VMODE, double, bool)` |
| `0x1009a4fd0` | 168 | method | hidden | `egraf::EGraphicsContext::EGC_CharWidthDouble(unsigned int)` |
| `0x1009a5078` | 428 | method | hidden | `egraf::EGraphicsContext::EGC_GetCharBoundingRect(unsigned int, double, double)` |
| `0x1009a5224` | 344 | method | hidden | `egraf::EGraphicsContext::EGC_CharRotated(unsigned int, DPOINT const&, EROTATION const&, bool, bool)` |
| `0x1009a537c` | 436 | method | hidden | `egraf::EGraphicsContext::EGC_RotatedStringWideDPOINT(FinUString const&, DPOINT const&, EROTATION const&, bool, double*, double, double, bool, double, int*)` |
| `0x1009a5530` | 444 | method | hidden | `egraf::EGraphicsContext::EGC_StringWideDouble(FinUString const&, double, double, bool, double, double, bool, double, int*, bool, SystemKerningSetting)` |
| `0x1009a56ec` | 800 | method | hidden | `egraf::EGraphicsContext::EGC_StringWideEDRECT(FinUString const&, EDRECT const&, EGC_DT_XALIGN, EGC_DT_YALIGN, EGC_DT_TRUNCATE)` |
| `0x1009a5a0c` | 1,164 | method | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectTest::run(TestResult&)` |
| `0x1009a5e98` | 192 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_CharRotated(unsigned int, DPOINT const&, EROTATION const&)` |
| `0x1009a5f58` | 1,208 | method | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest::run(TestResult&)` |
| `0x1009a6410` | 212 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_RotatedStringWideDPOINT(FinUString const&, DPOINT const&, EROTATION const&)` |
| `0x1009a64e4` | 716 | method | hidden | `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1009a67b0` | 176 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_CharDouble(unsigned int, DPOINT const&)` |
| `0x1009a6860` | 764 | method | hidden | `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1009a6b5c` | 196 | C++ function | file-local | `CalcEObjectBoundRectWithEGC_StringWideDouble(FinUString const&, DPOINT const&)` |
| `0x1009a6c20` | 780 | method | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1009a6f2c` | 820 | method | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest::run(TestResult&)` |
| `0x1009a7260` | 108 | constructor | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectTest::FinaleEGC_CharRotatedProducesCorrectBoundRectTest()` |
| `0x1009a72cc` | 108 | constructor | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest::FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectTest()` |
| `0x1009a7338` | 108 | constructor | hidden | `FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_CharDoubleProducesCorrectBoundRectInNonUniformXYScalingTest()` |
| `0x1009a73a4` | 108 | constructor | hidden | `FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_StringWideDoubleProducesCorrectBoundRectInNonUniformXYScalingTest()` |
| `0x1009a7410` | 108 | constructor | hidden | `FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_CharRotatedProducesCorrectBoundRectInNonUniformXYScalingTest()` |
| `0x1009a747c` | 108 | constructor | hidden | `FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest::FinaleEGC_RotatedStringWideDPOINTProducesCorrectBoundRectInNonUniformXYScalingTest()` |
| `0x1009a74e8` | 720 | static initializer | file-local | `__GLOBAL__sub_I_MTEXT.CPP` |
