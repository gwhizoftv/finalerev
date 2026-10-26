# MSATTDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 514 of 635 · previous: [PercussionNoteInfoMarkup.cpp](513-PercussionNoteInfoMarkup.cpp.md) · next: [SPWIND.CPP](515-SPWIND.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x10085de1c` |
| End (exclusive) | `0x100860084` |
| Bytes | 8,808 |
| Functions | 37 (37 names) |
| Static initializer | `__GLOBAL__sub_I_MSATTDLG.CPP` at `0x10085fe5c`, 552 bytes |
| Types | static initializer 1, method 13, operator 2, namespace function 2, qualified function 11, C++ function 1, template instantiation 1, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 37 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 35, file-local 2 |
| Main owners | `edlg::MSATT_DATA` 11, `std::__1` 6, `escrb::FloatQuantBeatList` 5, `escrb::FloatQuantChopList` 4, `NativeGraphic` 3 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 37, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 24 objects: file-local static 21, typeinfo 1, typeinfo name 1, vtable 1 |
| Data bytes | 240 exact, plus at most 344 more |
| Exception tables | 2 (212 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10085de1c` | 108 | method | hidden | `escrb::ScrbList::protocal(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085de88` | 124 | template instantiation | hidden | `FinVector<escrb::SCRBRECORD>::Sort(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), int, int)` | — | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `int`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085df04` | 88 | namespace function | file-local | `escrb::compare_protocal(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)` | — | 1. `escrb::SCRBRECORD const*`<br>2. `escrb::SCRBRECORD const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085df5c` | 1,500 | library | hidden | `void std::__1::__sort<FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | `void` | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>3. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>qualifier `::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085e538` | 536 | library | hidden | `unsigned int std::__1::__sort3<FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | `unsigned int` | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>3. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>qualifier `::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085e750` | 380 | library | hidden | `unsigned int std::__1::__sort4<FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | `unsigned int` | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>3. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>qualifier `::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085e8cc` | 492 | library | hidden | `unsigned int std::__1::__sort5<FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | `unsigned int` | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>3. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>qualifier `::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085eab8` | 272 | library | hidden | `void std::__1::__insertion_sort_3<FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | `void` | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>3. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>qualifier `::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085ebc8` | 580 | library | hidden | `bool std::__1::__insertion_sort_incomplete<FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | `bool` | 1. `int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*)`<br>2. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>3. `std::__1::__wrap_iter<escrb::SCRBRECORD*> const&`<br>qualifier `::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&, escrb::SCRBRECORD*>(escrb::SCRBRECORD*, escrb::SCRBRECORD*, FinVector<escrb::SCRBRECORD>::SortWithIterators(int (*)(escrb::SCRBRECORD const*, escrb::SCRBRECORD const*), std::__1::__wrap_iter<escrb::SCRBRECORD*> const&, std::__1::__wrap_iter<escrb::SCRBRECORD*> const&)::'lambda'(escrb::SCRBRECORD const&, escrb::SCRBRECORD const&)&)` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10085ee0c` | 16 | C++ function | hidden | `MyPDFBitmapDataReleaser(void*, void const*, unsigned long)` | — | 1. `void*`<br>2. `void const*`<br>3. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085ee1c` | 2,112 | method | hidden | `NativeGraphic::IXGraphic(EHPOINT const&)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f65c` | 236 | method | hidden | `NativeGraphic::DrawGraphic(int, int, int, int) const` | — | 1. `int`<br>2. `int`<br>3. `int`<br>4. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f748` | 24 | method | hidden | `NativeGraphic::IsTypeInLineage(ReportObjectType) const` | — | 1. `ReportObjectType`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f760` | 164 | method | hidden | `escrb::FLOAT_QUANT_VARS::AllocateFloatingQuantMemory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f804` | 84 | method | hidden | `escrb::FLOAT_QUANT_VARS::FreeFloatingQuantMemory()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f858` | 44 | method | hidden | `escrb::FloatQuantBeatList::Initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f884` | 40 | method | hidden | `escrb::FloatQuantChopList::Initialize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8ac` | 12 | operator | hidden | `escrb::FloatQuantBeatList::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8b8` | 32 | method | hidden | `escrb::FloatQuantBeatList::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8d8` | 8 | method | hidden | `escrb::FloatQuantBeatList::IsInitialized() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f8e0` | 80 | method | hidden | `escrb::FloatQuantBeatList::find_fqb(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f930` | 12 | operator | hidden | `escrb::FloatQuantChopList::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f93c` | 80 | method | hidden | `escrb::FloatQuantChopList::find_fqc_whatis(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f98c` | 80 | method | hidden | `escrb::FloatQuantChopList::find_fqc_shouldbe(int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085f9dc` | 244 | namespace function | hidden | `edlg::MeasureAttributesDialog(EWND, short, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fad0` | 64 | qualified function | hidden | `edlg::MSATT_DATA::FlagToPosIndex(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fb10` | 36 | qualified function | hidden | `edlg::MSATT_DATA::FlagsToShowKeyIndex(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fb34` | 36 | qualified function | hidden | `edlg::MSATT_DATA::FlagsToShowTimeIndex(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fb58` | 108 | qualified function | hidden | `edlg::MSATT_DATA::StyleToBarlineID(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fbc4` | 112 | qualified function | hidden | `edlg::MSATT_DATA::StyleToLeftBarlineID(MSPEC const&)` | — | 1. `MSPEC const&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fc34` | 72 | qualified function | hidden | `edlg::MSATT_DATA::PosIndexToFlag(short, MSPEC&)` | — | 1. `short`<br>2. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fc7c` | 112 | qualified function | hidden | `edlg::MSATT_DATA::ShowKeyIndexToFlags(short, MSPEC&)` | — | 1. `short`<br>2. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fcec` | 112 | qualified function | hidden | `edlg::MSATT_DATA::ShowTimeIndexToFlags(short, MSPEC&)` | — | 1. `short`<br>2. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fd5c` | 120 | qualified function | hidden | `edlg::MSATT_DATA::BarlineIDToStyle(short, MSPEC&)` | — | 1. `short`<br>2. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fdd4` | 120 | qualified function | hidden | `edlg::MSATT_DATA::LeftBarlineIDToStyle(short, MSPEC&)` | — | 1. `short`<br>2. `MSPEC&` (layout: [MSPEC](record-layouts.md#layout-MSPEC)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fe4c` | 16 | qualified function | hidden | `edlg::MSATT_DATA::IsSpecialBarline(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |
| `0x10085fe5c` | 552 | static initializer | file-local | `__GLOBAL__sub_I_MSATTDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:514` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874107` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NativeGraphic` | most functions of `NativeGraphic` are here |  | `13NativeGraphic` |
| `0x102903cb8` | 200 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NativeGraphic` | virtual functions of `NativeGraphic` are in this file | 2 functions (`EPSGraphic::IXGraphic`, `GraphicGroup::CreateGraphic`) | 1 group, 23 slots; see Classes |
| `0x102903d80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NativeGraphic` | most functions of `NativeGraphic` are here |  | single base: `XGraphic` (public) |
| `0x102b93e20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e60` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e70` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e80` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93e90` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ea0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93eb0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ec0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ed0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ee0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ef0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f00` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f10` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f20` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f30` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f40` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f50` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93f60` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_MSATTDLG.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `NativeGraphic`

Vtable `0x102903cb8`, 200 bytes, 1 group(s), 23 slot(s). Typeinfo: single base: `XGraphic` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MetafileGraphic::~MetafileGraphic()` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 1 | function `MetafileGraphic::~MetafileGraphic()` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 2 | function `edraw::Report_Object::ReportObjEquivalent(edraw::Report_Object const*) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 3 | function `XGraphic::GetBoundRect() const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 4 | function `XGraphic::GetBoundRect(bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 5 | function `edraw::Report_Object::GetDoubleBoundRect() const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 6 | function `edraw::Report_Object::GetDoubleBoundRect(bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 7 | function `XGraphic::GetBoundRect(Efix32BoundRect&) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 8 | function `XGraphic::GetBoundRect(Efix32BoundRect&, bool) const` | [371](371-StaffGroupMarkup.cpp.md) |
| 0 (0) | 9 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 10 | function `edraw::Report_Object::GetDoubleBoundRect(eDoubleBoundRect&, bool) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 11 | function `NativeGraphic::IsTypeInLineage(ReportObjectType) const` | [514](514-MSATTDLG.CPP.md) |
| 0 (0) | 12 | function `edraw::Report_Object::Hilite(HILITE_TYPE) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 13 | function `XGraphic::GetObjectTool() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 14 | function `XGraphic::Clone() const` | [455](455-XGRAFGRP.CPP.md) |
| 0 (0) | 15 | function `edraw::Report_Object::Clear()` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 16 | function `edraw::Report_Object::HitTest(EPOINT const&) const` | [559](559-REPORTS.CPP.md) |
| 0 (0) | 17 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 18 | function `NativeGraphic::IXGraphic(EHPOINT const&)` | [514](514-MSATTDLG.CPP.md) |
| 0 (0) | 19 | function `NativeGraphic::DrawGraphic(int, int, int, int) const` | [514](514-MSATTDLG.CPP.md) |
| 0 (0) | 20 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 21 | function `XGraphic::GetType(unsigned short*, short) const` | [545](545-TestRegistry.cpp.md) |
| 0 (0) | 22 | function `XGraphic::SetDeviceRect(EHRECT const&)` | [545](545-TestRegistry.cpp.md) |

</details>
