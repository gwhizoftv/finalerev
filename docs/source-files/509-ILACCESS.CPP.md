# ILACCESS.CPP

[Index](../SOURCE-FILES.md) · range 509 of 635 · previous: [OptionPage.cpp](508-OptionPage.cpp.md) · next: [MoviePlayerStateMarkup.cpp](510-MoviePlayerStateMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1008554f8` |
| End (exclusive) | `0x10085794c` |
| Bytes | 9,300 |
| Functions | 74 (77 names) |
| Static initializer | `__GLOBAL__sub_I_ILACCESS.CPP` at `0x100857724`, 552 bytes |
| Types | static initializer 1, global variable initializer 1, destructor 1, method 67, qualified function 1, C++ function 2, library 1 |
| Linkage | hidden 71, file-local 3 |
| Main owners | `SEPARATES_RepeatBack` 16, `SEPARATES_RepeatEndingLine` 15, `SEPARATES_RepeatEndingText` 14, `SEPARATES_TextRepeat` 13, `SEPARATES` 7 |
| Cold parts at the end of the code | 0 (0 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1008554f8` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x100855594` | 760 | qualified function | hidden | `msi::OnShareToSMContentManager()` |
| `0x10085588c` | 144 | method | hidden | `MusicSharingIntegrationHelper::GetHelperInstance()` |
| `0x10085591c` | 104 | method | hidden | `fcdlg::MusicSharingDialog::SetMusicSharingInstance(std::__1::shared_ptr<MusicSharing>)` |
| `0x100855984` | 100 | destructor | hidden | `fcdlg::MusicSharingDialog::~MusicSharingDialog()` |
| `0x1008559e8` | 148 | global variable initializer | file-local | `___cxx_global_var_init.20` |
| `0x100855a7c` | 76 | method | hidden | `SEPARATES::LoadSEPARATES(short, short, short*)` |
| `0x100855ac8` | 1,248 | method | hidden | `SEPARATES::SaveSEPARATES(short, short, SEPARATE_USER const*, short, short, bool, LINK_ITEMS_TYPE)` |
| `0x100855fa8` | 320 | method | hidden | `SEPARATES::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE) const` |
| `0x1008560e8` | 200 | method | hidden | `SEPARATES::FindSEPARATES(short, short, short)` |
| `0x1008561b0` | 212 | method | hidden | `SEPARATES::GetLinkState(short, short) const` |
| `0x100856284` | 116 | method | hidden | `SEPARATES::SweepSeparates(short, short&, short&)` |
| `0x1008562f8` | 116 | method | hidden | `SEPARATES::SweepSeparatesBack(short, short&, short&)` |
| `0x10085636c` | 20 | method | hidden | `SEPARATES_TextRepeat::DeleteSEPARATES(short)` |
| `0x100856380` | 20 | method | hidden | `SEPARATES_TextRepeat::CopySEPARATES(short, short)` |
| `0x100856394` | 60 | method | hidden | `SEPARATES_TextRepeat::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` |
| `0x1008563d0` | 52 | method | hidden | `SEPARATES_TextRepeat::SetNoOpMaskBits(LINK_ITEMS_TYPE)` |
| `0x100856404` | 232 | method | hidden | `SEPARATES_TextRepeat::SetupMask(SEPARATES const&, SEPARATES const&)` |
| `0x1008564ec` | 144 | method | hidden | `SEPARATES_TextRepeat::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10085657c` | 76 | method | hidden | `SEPARATES_RepeatBack::LoadSEPARATES(short, short, short*)`<br>also `SEPARATES_RepeatEndingLine::LoadSEPARATES(short, short, short*)`<br>also `SEPARATES_RepeatEndingText::LoadSEPARATES(short, short, short*)`<br>also `SEPARATES_TextRepeat::LoadSEPARATES(short, short, short*)` |
| `0x1008565c8` | 136 | method | hidden | `SEPARATES_TextRepeat::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100856650` | 152 | method | hidden | `SEPARATES_TextRepeat::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x1008566e8` | 32 | method | hidden | `SEPARATES_TextRepeat::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100856708` | 124 | method | hidden | `SEPARATES_TextRepeat::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100856784` | 124 | method | hidden | `SEPARATES_TextRepeat::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100856800` | 12 | method | hidden | `SEPARATES_RepeatBack::MakeItUnlinked() const` |
| `0x10085680c` | 20 | method | hidden | `SEPARATES_RepeatBack::DeleteSEPARATES(short)` |
| `0x100856820` | 16 | method | hidden | `SEPARATES_RepeatBack::DeleteSEPARATES(short, short)` |
| `0x100856830` | 20 | method | hidden | `SEPARATES_RepeatBack::CopySEPARATES(short, short)` |
| `0x100856844` | 84 | method | hidden | `SEPARATES_RepeatBack::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` |
| `0x100856898` | 44 | method | hidden | `SEPARATES_RepeatBack::SetNoOpMaskBits(LINK_ITEMS_TYPE)` |
| `0x1008568c4` | 272 | method | hidden | `SEPARATES_RepeatBack::SetupMask(SEPARATES const&, SEPARATES const&)` |
| `0x1008569d4` | 144 | method | hidden | `SEPARATES_RepeatBack::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100856a64` | 136 | method | hidden | `SEPARATES_RepeatBack::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100856aec` | 152 | method | hidden | `SEPARATES_RepeatBack::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100856b84` | 32 | method | hidden | `SEPARATES_RepeatBack::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100856ba4` | 124 | method | hidden | `SEPARATES_RepeatBack::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100856c20` | 124 | method | hidden | `SEPARATES_RepeatBack::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100856c9c` | 16 | method | hidden | `SEPARATES_RepeatEndingLine::MakeItUnlinked() const` |
| `0x100856cac` | 20 | method | hidden | `SEPARATES_RepeatEndingLine::DeleteSEPARATES(short)` |
| `0x100856cc0` | 16 | method | hidden | `SEPARATES_RepeatEndingLine::DeleteSEPARATES(short, short)` |
| `0x100856cd0` | 20 | method | hidden | `SEPARATES_RepeatEndingLine::CopySEPARATES(short, short)` |
| `0x100856ce4` | 84 | method | hidden | `SEPARATES_RepeatEndingLine::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` |
| `0x100856d38` | 44 | method | hidden | `SEPARATES_RepeatEndingLine::SetNoOpMaskBits(LINK_ITEMS_TYPE)` |
| `0x100856d64` | 272 | method | hidden | `SEPARATES_RepeatEndingLine::SetupMask(SEPARATES const&, SEPARATES const&)` |
| `0x100856e74` | 144 | method | hidden | `SEPARATES_RepeatEndingLine::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100856f04` | 136 | method | hidden | `SEPARATES_RepeatEndingLine::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100856f8c` | 152 | method | hidden | `SEPARATES_RepeatEndingLine::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100857024` | 32 | method | hidden | `SEPARATES_RepeatEndingLine::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100857044` | 124 | method | hidden | `SEPARATES_RepeatEndingLine::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008570c0` | 124 | method | hidden | `SEPARATES_RepeatEndingLine::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10085713c` | 20 | method | hidden | `SEPARATES_RepeatEndingText::DeleteSEPARATES(short)` |
| `0x100857150` | 16 | method | hidden | `SEPARATES_RepeatEndingText::DeleteSEPARATES(short, short)` |
| `0x100857160` | 20 | method | hidden | `SEPARATES_RepeatEndingText::CopySEPARATES(short, short)` |
| `0x100857174` | 48 | method | hidden | `SEPARATES_RepeatEndingText::SetDefaultMaskBits(SET_LINK_STATE, LINK_ITEMS_TYPE)` |
| `0x1008571a4` | 40 | method | hidden | `SEPARATES_RepeatEndingText::SetNoOpMaskBits(LINK_ITEMS_TYPE)` |
| `0x1008571cc` | 220 | method | hidden | `SEPARATES_RepeatEndingText::SetupMask(SEPARATES const&, SEPARATES const&)` |
| `0x1008572a8` | 144 | method | hidden | `SEPARATES_RepeatEndingText::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100857338` | 136 | method | hidden | `SEPARATES_RepeatEndingText::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008573c0` | 152 | method | hidden | `SEPARATES_RepeatEndingText::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x100857458` | 32 | method | hidden | `SEPARATES_RepeatEndingText::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x100857478` | 124 | method | hidden | `SEPARATES_RepeatEndingText::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008574f4` | 124 | method | hidden | `SEPARATES_RepeatEndingText::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x100857570` | 8 | method | hidden | `SEPARATES_RepeatBack::GetTag() const` |
| `0x100857578` | 40 | method | hidden | `SEPARATES_RepeatBack::AllocThisType() const` |
| `0x1008575a0` | 8 | method | hidden | `SEPARATES_TextRepeat::GetTag() const` |
| `0x1008575a8` | 40 | method | hidden | `SEPARATES_TextRepeat::AllocThisType() const` |
| `0x1008575d0` | 8 | method | hidden | `SEPARATES_RepeatEndingLine::GetTag() const` |
| `0x1008575d8` | 40 | method | hidden | `SEPARATES_RepeatEndingLine::AllocThisType() const` |
| `0x100857600` | 8 | method | hidden | `SEPARATES_RepeatEndingText::GetTag() const` |
| `0x100857608` | 40 | method | hidden | `SEPARATES_RepeatEndingText::AllocThisType() const` |
| `0x100857630` | 160 | C++ function | hidden | `ResetInstrumentList(bool, bool)` |
| `0x1008576d0` | 84 | C++ function | hidden | `InstrumentList_SetPlayingFlag(bool)` |
| `0x100857724` | 552 | static initializer | file-local | `__GLOBAL__sub_I_ILACCESS.CPP` |
