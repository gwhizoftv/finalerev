# ILACCESS.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 509 of 635 · previous: [OptionPage.cpp](508-OptionPage.cpp.md) · next: [MoviePlayerStateMarkup.cpp](510-MoviePlayerStateMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008554f8` |
| End (exclusive) | `0x10085794c` |
| Bytes | 9,300 |
| Functions | 74 (77 names) |
| Static initializer | `__GLOBAL__sub_I_ILACCESS.CPP` at `0x100857724`, 552 bytes |
| Types | static initializer 1, global variable initializer 1, destructor 1, method 67, qualified function 1, C++ function 2, library 1 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 74 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 71, file-local 3 |
| Main owners | `SEPARATES_RepeatBack` 16, `SEPARATES_RepeatEndingLine` 15, `SEPARATES_RepeatEndingText` 14, `SEPARATES_TextRepeat` 13, `SEPARATES` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 74, return types for 3; see [record layouts](record-layouts.md) |
| Data placed here | 37 objects: file-local static 21, function-local static 1, guard variable 1, typeinfo 5, typeinfo name 5, vtable 4 |
| Data bytes | 643 exact, plus at most 384 more |
| Exception tables | 9 (360 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1008554f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100855594` | 760 | qualified function | hidden | `msi::OnShareToSMContentManager()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x10085588c` | 144 | method | hidden | `MusicSharingIntegrationHelper::GetHelperInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x10085591c` | 104 | method | hidden | `fcdlg::MusicSharingDialog::SetMusicSharingInstance(std::__1::shared_ptr<MusicSharing>)` | — | 1. `std::__1::shared_ptr<MusicSharing>` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100855984` | 100 | destructor | hidden | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008559e8` | 148 | global variable initializer | file-local | `___cxx_global_var_init.20` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100855a7c` | 76 | method | hidden | `SEPARATES::LoadSEPARATES(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100855ac8` | 1,248 | method | hidden | `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | — | 1. `short`<br>2. `short`<br>3. `SEPARATE_USER const*`<br>4. `short`<br>5. `short`<br>6. `bool`<br>7. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100855fa8` | 320 | method | hidden | `SEPARATES::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE) const` | — | 1. `SET_LINK_STATE`<br>2. `short`<br>3. `short`<br>4. `LINK_ITEMS_TYPE`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008560e8` | 200 | method | hidden | `SEPARATES::FindSEPARATES(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008561b0` | 212 | method | hidden | `SEPARATES::GetLinkState(short, short) const` | — | 1. `short`<br>2. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856284` | 116 | method | hidden | `SEPARATES::SweepSeparates(short, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008562f8` | 116 | method | hidden | `SEPARATES::SweepSeparatesBack(short, short&, short&)` | — | 1. `short`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x10085636c` | 20 | method | hidden | `SEPARATES_TextRepeat::DeleteSEPARATES(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856380` | 20 | method | hidden | `SEPARATES_TextRepeat::CopySEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856394` | 60 | method | hidden | `SEPARATES_TextRepeat::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008563d0` | 52 | method | hidden | `SEPARATES_TextRepeat::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | — | 1. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856404` | 232 | method | hidden | `SEPARATES_TextRepeat::SetupMask(SEPARATES const&, SEPARATES const&)` | — | 1. `SEPARATES const&`<br>2. `SEPARATES const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008564ec` | 144 | method | hidden | `SEPARATES_TextRepeat::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x10085657c` | 76 | method | hidden | `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)`<br>also `SEPARATES_RepeatEndingLine::LoadSEPARATES(short, short, short*)`<br>also `SEPARATES_RepeatEndingText::LoadSEPARATES(short, short, short*)`<br>also `SEPARATES_TextRepeat::LoadSEPARATES(short, short, short*)` | — | 1. `short`<br>2. `short`<br>3. `short*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008565c8` | 136 | method | hidden | `SEPARATES_TextRepeat::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856650` | 152 | method | hidden | `SEPARATES_TextRepeat::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008566e8` | 32 | method | hidden | `SEPARATES_TextRepeat::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856708` | 124 | method | hidden | `SEPARATES_TextRepeat::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856784` | 124 | method | hidden | `SEPARATES_TextRepeat::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856800` | 12 | method | hidden | `SEPARATES_RepeatBack::MakeItUnlinked() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x10085680c` | 20 | method | hidden | `SEPARATES_RepeatBack::DeleteSEPARATES(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856820` | 16 | method | hidden | `SEPARATES_RepeatBack::DeleteSEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856830` | 20 | method | hidden | `SEPARATES_RepeatBack::CopySEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856844` | 84 | method | hidden | `SEPARATES_RepeatBack::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856898` | 44 | method | hidden | `SEPARATES_RepeatBack::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | — | 1. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008568c4` | 272 | method | hidden | `SEPARATES_RepeatBack::SetupMask(SEPARATES const&, SEPARATES const&)` | — | 1. `SEPARATES const&`<br>2. `SEPARATES const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008569d4` | 144 | method | hidden | `SEPARATES_RepeatBack::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856a64` | 136 | method | hidden | `SEPARATES_RepeatBack::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856aec` | 152 | method | hidden | `SEPARATES_RepeatBack::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856b84` | 32 | method | hidden | `SEPARATES_RepeatBack::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856ba4` | 124 | method | hidden | `SEPARATES_RepeatBack::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856c20` | 124 | method | hidden | `SEPARATES_RepeatBack::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856c9c` | 16 | method | hidden | `SEPARATES_RepeatEndingLine::MakeItUnlinked() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856cac` | 20 | method | hidden | `SEPARATES_RepeatEndingLine::DeleteSEPARATES(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856cc0` | 16 | method | hidden | `SEPARATES_RepeatEndingLine::DeleteSEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856cd0` | 20 | method | hidden | `SEPARATES_RepeatEndingLine::CopySEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856ce4` | 84 | method | hidden | `SEPARATES_RepeatEndingLine::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856d38` | 44 | method | hidden | `SEPARATES_RepeatEndingLine::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | — | 1. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856d64` | 272 | method | hidden | `SEPARATES_RepeatEndingLine::SetupMask(SEPARATES const&, SEPARATES const&)` | — | 1. `SEPARATES const&`<br>2. `SEPARATES const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856e74` | 144 | method | hidden | `SEPARATES_RepeatEndingLine::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856f04` | 136 | method | hidden | `SEPARATES_RepeatEndingLine::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100856f8c` | 152 | method | hidden | `SEPARATES_RepeatEndingLine::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857024` | 32 | method | hidden | `SEPARATES_RepeatEndingLine::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857044` | 124 | method | hidden | `SEPARATES_RepeatEndingLine::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008570c0` | 124 | method | hidden | `SEPARATES_RepeatEndingLine::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x10085713c` | 20 | method | hidden | `SEPARATES_RepeatEndingText::DeleteSEPARATES(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857150` | 16 | method | hidden | `SEPARATES_RepeatEndingText::DeleteSEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857160` | 20 | method | hidden | `SEPARATES_RepeatEndingText::CopySEPARATES(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857174` | 48 | method | hidden | `SEPARATES_RepeatEndingText::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | — | 1. `SET_LINK_STATE`<br>2. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008571a4` | 40 | method | hidden | `SEPARATES_RepeatEndingText::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | — | 1. `LINK_ITEMS_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008571cc` | 220 | method | hidden | `SEPARATES_RepeatEndingText::SetupMask(SEPARATES const&, SEPARATES const&)` | — | 1. `SEPARATES const&`<br>2. `SEPARATES const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008572a8` | 144 | method | hidden | `SEPARATES_RepeatEndingText::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857338` | 136 | method | hidden | `SEPARATES_RepeatEndingText::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008573c0` | 152 | method | hidden | `SEPARATES_RepeatEndingText::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857458` | 32 | method | hidden | `SEPARATES_RepeatEndingText::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857478` | 124 | method | hidden | `SEPARATES_RepeatEndingText::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008574f4` | 124 | method | hidden | `SEPARATES_RepeatEndingText::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857570` | 8 | method | hidden | `SEPARATES_RepeatBack::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857578` | 40 | method | hidden | `SEPARATES_RepeatBack::AllocThisType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008575a0` | 8 | method | hidden | `SEPARATES_TextRepeat::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008575a8` | 40 | method | hidden | `SEPARATES_TextRepeat::AllocThisType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008575d0` | 8 | method | hidden | `SEPARATES_RepeatEndingLine::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008575d8` | 40 | method | hidden | `SEPARATES_RepeatEndingLine::AllocThisType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857600` | 8 | method | hidden | `SEPARATES_RepeatEndingText::GetTag() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857608` | 40 | method | hidden | `SEPARATES_RepeatEndingText::AllocThisType() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857630` | 160 | C++ function | hidden | `ResetInstrumentList(bool, bool)` | — | 1. `bool`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x1008576d0` | 84 | C++ function | hidden | `InstrumentList_SetPlayingFlag(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |
| `0x100857724` | 552 | static initializer | file-local | `__GLOBAL__sub_I_ILACCESS.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:509` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102873fc8` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SEPARATES` | most functions of `SEPARATES` are here |  | `9SEPARATES` |
| `0x102873fd3` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SEPARATES_TextRepeat` | most functions of `SEPARATES_TextRepeat` are here |  | `20SEPARATES_TextRepeat` |
| `0x102873fea` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SEPARATES_RepeatBack` | most functions of `SEPARATES_RepeatBack` are here |  | `20SEPARATES_RepeatBack` |
| `0x102874001` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SEPARATES_RepeatEndingLine` | most functions of `SEPARATES_RepeatEndingLine` are here |  | `26SEPARATES_RepeatEndingLine` |
| `0x10287401e` | 29 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SEPARATES_RepeatEndingText` | most functions of `SEPARATES_RepeatEndingText` are here |  | `26SEPARATES_RepeatEndingText` |
| `0x102903710` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SEPARATES` | used by code in this file only | 4 functions (`SEPARATES_TextRepeat::SetupMask`, `SEPARATES_RepeatBack::SetupMask`, …) | no base |
| `0x102903720` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SEPARATES_TextRepeat` | used by code in this file only | 1 function (`SEPARATES_TextRepeat::SetupMask`) | single base: `SEPARATES` (public) |
| `0x102903738` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SEPARATES_RepeatBack` | used by code in this file only | 1 function (`SEPARATES_RepeatBack::SetupMask`) | single base: `SEPARATES` (public) |
| `0x102903750` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SEPARATES_RepeatEndingLine` | used by code in this file only | 1 function (`SEPARATES_RepeatEndingLine::SetupMask`) | single base: `SEPARATES` (public) |
| `0x102903768` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SEPARATES_RepeatEndingText` | used by code in this file only | 1 function (`SEPARATES_RepeatEndingText::SetupMask`) | single base: `SEPARATES` (public) |
| `0x102903780` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SEPARATES_RepeatBack` | virtual functions of `SEPARATES_RepeatBack` are in this file | 17 functions (`edraw::DrawBackEndingBracket`, `RepeatBack::SetLinkState`, …) | 1 group, 10 slots; see Classes |
| `0x1029037e0` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SEPARATES_TextRepeat` | virtual functions of `SEPARATES_TextRepeat` are in this file | 16 functions (`edraw::DrawTextRepeat`, `SEPARATES_TextRepeat::CreateSeparatesTextRepeat`, …) | 1 group, 10 slots; see Classes |
| `0x102903840` | 96 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SEPARATES_RepeatEndingLine` | virtual functions of `SEPARATES_RepeatEndingLine` are in this file | 17 functions (`edraw::DrawFrontEndingBracket`, `SEPARATES_RepeatEndingLine::CreateSeparatesRepeatEndingLine`, …) | 1 group, 10 slots; see Classes |
| `0x1029038a0` | 128 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SEPARATES_RepeatEndingText` | virtual functions of `SEPARATES_RepeatEndingText` are in this file | 16 functions (`edraw::DrawFrontEndingBracket`, `SEPARATES_RepeatEndingText::CreateSeparatesRepeatEndingText`, …) | 1 group, 14 slots; see Classes |
| `0x1029599f0` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `MusicSharingIntegrationHelper::GetHelperInstance()::helperInstance` | static in `MusicSharingIntegrationHelper::GetHelperInstance()` | 1 function (`MusicSharingIntegrationHelper::GetHelperInstance`) |  |
| `0x102959a10` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for MusicSharingIntegrationHelper::GetHelperInstance()::helperInstance` | static in `MusicSharingIntegrationHelper::GetHelperInstance()` | 1 function (`MusicSharingIntegrationHelper::GetHelperInstance`) |  |
| `0x102b93c18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c58` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c68` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c78` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c88` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93c98` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ca8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93cb8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93cc8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93cd8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93ce8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93cf8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93d08` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93d18` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93d28` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93d38` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93d48` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b93d58` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_ILACCESS.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `SEPARATES_RepeatBack`

Vtable `0x102903780`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `SEPARATES` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SEPARATES_RepeatBack::GetTag() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 3 | function `SEPARATES_RepeatBack::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 4 | function `SEPARATES_RepeatBack::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 5 | function `SEPARATES_RepeatBack::SetupMask(SEPARATES const&, SEPARATES const&)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 6 | function `SEPARATES_RepeatBack::AllocThisType() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 7 | function `SEPARATES_RepeatBack::MakeItUnlinked() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 8 | function `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 9 | function `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)` | [509](509-ILACCESS.CPP.md) |

</details>
### `SEPARATES_TextRepeat`

Vtable `0x1029037e0`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `SEPARATES` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SEPARATES_TextRepeat::GetTag() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 3 | function `SEPARATES_TextRepeat::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 4 | function `SEPARATES_TextRepeat::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 5 | function `SEPARATES_TextRepeat::SetupMask(SEPARATES const&, SEPARATES const&)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 6 | function `SEPARATES_TextRepeat::AllocThisType() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 9 | function `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)` | [509](509-ILACCESS.CPP.md) |

</details>
### `SEPARATES_RepeatEndingLine`

Vtable `0x102903840`, 96 bytes, 1 group(s), 10 slot(s). Typeinfo: single base: `SEPARATES` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SEPARATES_RepeatEndingLine::GetTag() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 3 | function `SEPARATES_RepeatEndingLine::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 4 | function `SEPARATES_RepeatEndingLine::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 5 | function `SEPARATES_RepeatEndingLine::SetupMask(SEPARATES const&, SEPARATES const&)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 6 | function `SEPARATES_RepeatEndingLine::AllocThisType() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 7 | function `SEPARATES_RepeatEndingLine::MakeItUnlinked() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 8 | function `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 9 | function `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)` | [509](509-ILACCESS.CPP.md) |

</details>
### `SEPARATES_RepeatEndingText`

Vtable `0x1029038a0`, 128 bytes, 1 group(s), 14 slot(s). Typeinfo: single base: `SEPARATES` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SEPARATES_RepeatEndingText::GetTag() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 3 | function `SEPARATES_RepeatEndingText::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 4 | function `SEPARATES_RepeatEndingText::SetNoOpMaskBits(LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 5 | function `SEPARATES_RepeatEndingText::SetupMask(SEPARATES const&, SEPARATES const&)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 6 | function `SEPARATES_RepeatEndingText::AllocThisType() const` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 7 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 8 | function `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 9 | function `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)` | [509](509-ILACCESS.CPP.md) |
| 0 (0) | 10 | function-local static `(anonymous namespace)::MovieSizeChoicesHalf` |  |
| 0 (0) | 11 | function-local static `(anonymous namespace)::MovieSizeChoicesNormal` |  |
| 0 (0) | 12 | function-local static `(anonymous namespace)::MovieSizeChoicesDouble` |  |
| 0 (0) | 13 | function-local static `(anonymous namespace)::MovieSizeChoicesOther` |  |

</details>
