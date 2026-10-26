# LOGINPLA.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 160 of 635 · previous: [CHRDPROC.CPP](159-CHRDPROC.CPP.md) · next: [ShapeDefMarkup.cpp](161-ShapeDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1002e93ac` |
| End (exclusive) | `0x1002eb280` |
| Bytes | 7,892 |
| Functions | 22 (22 names) |
| Static initializer | `__GLOBAL__sub_I_LOGINPLA.CPP` at `0x1002eb238`, 72 bytes |
| Types | static initializer 1, global variable initializer 1, method 10, namespace function 4, C++ function 3, template instantiation 1, library 2 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 23 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 15, file-local 7 |
| Main owners | `fcdlg::OverwritePropertyPageLayout` 7, (unqualified) 5, `edlg` 3, `escrb::ScrbList` 2, `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>` 1 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 22, return types for 2; see [record layouts](record-layouts.md) |
| Data placed here | 3 objects: file-local static 1, typeinfo 1, typeinfo name 1 |
| Data bytes | 62 exact, plus at most 24 more |
| Exception tables | 6 (608 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1002e93ac` | 64 | method | hidden | `fcdlg::OverwritePropertyPageLayout::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e93ec` | 700 | method | hidden | `fcdlg::OverwritePropertyPageLayout::OnUploadSeparateClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e96a8` | 740 | method | hidden | `fcdlg::OverwritePropertyPageLayout::OnOverwriteClicked()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e998c` | 8 | method | hidden | `fcdlg::OverwritePropertyPageLayout::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9994` | 188 | library | file-local | `std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>>::basic_string<std::nullptr_t>(char16_t const*)` | — | 1. `char16_t const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e9a50` | 84 | method | hidden | `fcdlg::OverwritePropertyPageLayout::HandleNewBundleException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9aa4` | 236 | method | hidden | `fcdlg::OverwritePropertyPageLayout::CalcNextPageForOverwrite() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9b90` | 132 | method | hidden | `fcdlg::OverwritePropertyPageLayout::HandleUpdateException(std::exception const&) const` | — | 1. `std::exception const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9c14` | 52 | library | file-local | `std::__1::__throw_bad_function_call()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1002e9c48` | 184 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9d00` | 36 | namespace function | hidden | `edlg::ExplodeMusicDialog(EWND)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9d24` | 160 | namespace function | file-local | `edlg::LoadExplodeDialog(edlg::EXPLODE_STUFF&)` | — | 1. `edlg::EXPLODE_STUFF&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9dc4` | 88 | namespace function | hidden | `edlg::ExplodeMusicDialog(EWND, MM_EXPLODE_OPTIONS&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `MM_EXPLODE_OPTIONS&` (layout: [MM_EXPLODE_OPTIONS](record-layouts.md#layout-MM_EXPLODE_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002e9e1c` | 2,920 | C++ function | hidden | `ExplodeMusic(FINREGION const&, FINMUSICPOINT const&, short, bool)` | — | 1. `FINREGION const&` (layout: [FINREGION](record-layouts.md#layout-FINREGION))<br>2. `FINMUSICPOINT const&` (layout: [FINMUSICPOINT](record-layouts.md#layout-FINMUSICPOINT))<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002ea984` | 324 | C++ function | file-local | `GetMultipleSplitStartAndNumber(short, short, short, bool, escrb::SPLIT_EXTRA, escrb::SPLIT_DIR, short const*, short&)` | — | 1. `short`<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `escrb::SPLIT_EXTRA`<br>6. `escrb::SPLIT_DIR`<br>7. `short const*`<br>8. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eaac8` | 768 | method | hidden | `escrb::ScrbList::ComputeMultipleSplits(short, bool, escrb::SPLIT_EXTRA, escrb::SPLIT_DIR, short const*)` | — | 1. `short`<br>2. `bool`<br>3. `escrb::SPLIT_EXTRA`<br>4. `escrb::SPLIT_DIR`<br>5. `short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eadc8` | 264 | method | hidden | `escrb::ScrbList::SplitScrbListMultiple(escrb::ScrbList&, escrb::ScrbList&, short)` | — | 1. `escrb::ScrbList&`<br>2. `escrb::ScrbList&`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eaed0` | 220 | C++ function | hidden | `GetClefForNewExplodedStaff(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eafac` | 16 | namespace function | file-local | `escrb::multSplitCmpFunc(void const*, void const*)` | — | 1. `void const*`<br>2. `void const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eafbc` | 420 | template instantiation | hidden | `FinVector<escrb::SCRBRECORD>::AddItem(escrb::SCRBRECORD const&)` | — | 1. `escrb::SCRBRECORD const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eb160` | 216 | method | hidden | `eplay::FinalePlayback::LogPlayPacket(eplay::PLAYPACKET&, eplay::PLAYMODE)` | — | 1. `eplay::PLAYPACKET&`<br>2. `eplay::PLAYMODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |
| `0x1002eb238` | 72 | static initializer | file-local | `__GLOBAL__sub_I_LOGINPLA.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:160` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b0c910` | 64 | cold clone | file-local | `GetClefForNewExplodedStaff(short) (.cold.1)`<br>part of `0x1002eaed0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1002eaed0; range-inference:160` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10285e440` | 38 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::OverwritePropertyPageLayout` | most functions of `fcdlg::OverwritePropertyPageLayout` are here |  | `N5fcdlg27OverwritePropertyPageLayoutE` |
| `0x1028e06d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::OverwritePropertyPageLayout` | most functions of `fcdlg::OverwritePropertyPageLayout` are here |  | single base: `fcdlg::MusicSharingPropertyPageLayout` (public) |
| `0x1029ec1b0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LOGINPLA.CPP`) | zero-filled |
