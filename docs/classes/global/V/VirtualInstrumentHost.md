# `VirtualInstrumentHost`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 53, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028db250`, 121 slots in its first group | decoded vtable |
| Base classes | `PlaybackEventListener` (public) | typeinfo |
| Functions | 55 in 1 file range | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) (55) |
| Declared in the header | 55 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `VirtualInstrumentHost::~VirtualInstrumentHost()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 1 | function `VirtualInstrumentHost::~VirtualInstrumentHost()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 2 | function `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 3 | function `VirtualInstrumentHost::PlaybackDoSetupEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 4 | function `VirtualInstrumentHost::PlaybackCalledEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 5 | function `VirtualInstrumentHost::HumanPlaybackFinishedEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 6 | function `VirtualInstrumentHost::PlaybackFinishedEvent()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 7 | external `___cxa_pure_virtual` |  |
| 8 | function `VirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 9 | function `VirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 10 | function `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 11 | function `VirtualInstrumentHost::CloseBankEditWindow(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 12 | function `VirtualInstrumentHost::CloseFxEditWindow(short, int)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 13 | function `VirtualInstrumentHost::CloseFinalFxEditWindow(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 14 | function `VirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 15 | function `VirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 16 | function `VirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 17 | function `VirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 18 | function `VirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 19 | function `VirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 20 | function `VirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 21 | function `VirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 22 | function `VirtualInstrumentHost::TitleBankEditWindow(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 23 | function `VirtualInstrumentHost::TitleFinalFxEditWindow(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 24 | function `VirtualInstrumentHost::LoadSetupPending()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 25 | function `VirtualInstrumentHost::GetBankInstMissing(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 26 | function `VirtualInstrumentHost::SetBankInstMissing(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 27 | function `VirtualInstrumentHost::GetBankInstMissing_OtherPlatform(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 28 | function `VirtualInstrumentHost::SetBankInstMissing_OtherPlatform(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 29 | function `VirtualInstrumentHost::GetBankInstDirty(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 30 | function `VirtualInstrumentHost::SetBankInstDirty(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 31 | function `VirtualInstrumentHost::GetBankFxDirty(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 32 | function `VirtualInstrumentHost::SetBankFxDirty(short, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 33 | function `VirtualInstrumentHost::GetFinalFxDirty(int)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 34 | function `VirtualInstrumentHost::SetFinalFxDirty(int, bool)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 35 | function `VirtualInstrumentHost::CreateAudioBufferLevels(int, int)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 36 | function `VirtualInstrumentHost::DestroyAudioBufferLevels()` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 37 | function `VirtualInstrumentHost::LoadVirtualInstrumentOnBankByName(short, FinUString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 38 | function `VirtualInstrumentHost::LoadFxOnBankByName(short, FinUString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 39 | function `VirtualInstrumentHost::LoadFxOnFinalMixByName(int, FinUString const&)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 40 | external `___cxa_pure_virtual` |  |
| 41 | external `___cxa_pure_virtual` |  |
| 42 | external `___cxa_pure_virtual` |  |
| 43 | external `___cxa_pure_virtual` |  |
| 44 | external `___cxa_pure_virtual` |  |
| 45 | external `___cxa_pure_virtual` |  |
| 46 | external `___cxa_pure_virtual` |  |
| 47 | external `___cxa_pure_virtual` |  |
| 48 | external `___cxa_pure_virtual` |  |
| 49 | external `___cxa_pure_virtual` |  |
| 50 | external `___cxa_pure_virtual` |  |
| 51 | external `___cxa_pure_virtual` |  |
| 52 | external `___cxa_pure_virtual` |  |
| 53 | external `___cxa_pure_virtual` |  |
| 54 | external `___cxa_pure_virtual` |  |
| 55 | external `___cxa_pure_virtual` |  |
| 56 | external `___cxa_pure_virtual` |  |
| 57 | external `___cxa_pure_virtual` |  |
| 58 | external `___cxa_pure_virtual` |  |
| 59 | external `___cxa_pure_virtual` |  |
| 60 | external `___cxa_pure_virtual` |  |
| 61 | external `___cxa_pure_virtual` |  |
| 62 | external `___cxa_pure_virtual` |  |
| 63 | external `___cxa_pure_virtual` |  |
| 64 | external `___cxa_pure_virtual` |  |
| 65 | external `___cxa_pure_virtual` |  |
| 66 | external `___cxa_pure_virtual` |  |
| 67 | external `___cxa_pure_virtual` |  |
| 68 | external `___cxa_pure_virtual` |  |
| 69 | external `___cxa_pure_virtual` |  |
| 70 | external `___cxa_pure_virtual` |  |
| 71 | external `___cxa_pure_virtual` |  |
| 72 | external `___cxa_pure_virtual` |  |
| 73 | external `___cxa_pure_virtual` |  |
| 74 | external `___cxa_pure_virtual` |  |
| 75 | external `___cxa_pure_virtual` |  |
| 76 | function `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) |
| 77 | external `___cxa_pure_virtual` |  |
| 78 | external `___cxa_pure_virtual` |  |
| 79 | external `___cxa_pure_virtual` |  |
| 80 | external `___cxa_pure_virtual` |  |
| 81 | external `___cxa_pure_virtual` |  |
| 82 | external `___cxa_pure_virtual` |  |
| 83 | external `___cxa_pure_virtual` |  |
| 84 | external `___cxa_pure_virtual` |  |
| 85 | external `___cxa_pure_virtual` |  |
| 86 | external `___cxa_pure_virtual` |  |
| 87 | external `___cxa_pure_virtual` |  |
| 88 | external `___cxa_pure_virtual` |  |
| 89 | external `___cxa_pure_virtual` |  |
| 90 | external `___cxa_pure_virtual` |  |
| 91 | external `___cxa_pure_virtual` |  |
| 92 | external `___cxa_pure_virtual` |  |
| 93 | external `___cxa_pure_virtual` |  |
| 94 | external `___cxa_pure_virtual` |  |
| 95 | external `___cxa_pure_virtual` |  |
| 96 | external `___cxa_pure_virtual` |  |
| 97 | external `___cxa_pure_virtual` |  |
| 98 | external `___cxa_pure_virtual` |  |
| 99 | external `___cxa_pure_virtual` |  |
| 100 | external `___cxa_pure_virtual` |  |
| 101 | external `___cxa_pure_virtual` |  |
| 102 | external `___cxa_pure_virtual` |  |
| 103 | external `___cxa_pure_virtual` |  |
| 104 | external `___cxa_pure_virtual` |  |
| 105 | external `___cxa_pure_virtual` |  |
| 106 | external `___cxa_pure_virtual` |  |
| 107 | external `___cxa_pure_virtual` |  |
| 108 | external `___cxa_pure_virtual` |  |
| 109 | external `___cxa_pure_virtual` |  |
| 110 | external `___cxa_pure_virtual` |  |
| 111 | external `___cxa_pure_virtual` |  |
| 112 | external `___cxa_pure_virtual` |  |
| 113 | external `___cxa_pure_virtual` |  |
| 114 | external `___cxa_pure_virtual` |  |
| 115 | external `___cxa_pure_virtual` |  |
| 116 | external `___cxa_pure_virtual` |  |
| 117 | external `___cxa_pure_virtual` |  |
| 118 | external `___cxa_pure_virtual` |  |
| 119 | external `___cxa_pure_virtual` |  |
| 120 | external `___cxa_pure_virtual` |  |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1002533a0` | `VirtualInstrumentHost::DocumentClosing(short, AudioFileSchema const*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253474` | `VirtualInstrumentHost::VirtualInstrumentHost()` | constructor | none | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253588` | `VirtualInstrumentHost::~VirtualInstrumentHost()` | destructor | none | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253640` | `VirtualInstrumentHost::Unload(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002539c8` | `VirtualInstrumentHost::CompareOtherPlatformPluginRequests()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100253a78` | `VirtualInstrumentHost::VerifyLoadAgainstVIState(VirtualInstrumentSetupState const*, PlaybackSoundsUpdateType)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254438` | `VirtualInstrumentHost::PromptToResetSounds(PlaybackSoundsUpdateType, EWND const&, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002544d8` | `VirtualInstrumentHost::LoadBasedOnCurrentDocument(bool, PlaybackSoundsUpdateType)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002544e0` | `VirtualInstrumentHost::LoadBasedOnCurrentDocument(bool, PlaybackSoundsUpdateType, std::__1::shared_ptr<FxInfoSet>*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002549d8` | `VirtualInstrumentHost::Load(VirtualInstrumentSetupState*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254cb4` | `VirtualInstrumentHost::EditBankInst(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254d20` | `VirtualInstrumentHost::IsShowingBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254d28` | `VirtualInstrumentHost::IsShowingFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254d30` | `VirtualInstrumentHost::CloseAllVirtualInstrumentEditWindows()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254db8` | `VirtualInstrumentHost::CloseBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dbc` | `VirtualInstrumentHost::CloseFxEditWindow(short, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dc0` | `VirtualInstrumentHost::CloseFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dc4` | `VirtualInstrumentHost::GetBankInstrumentPresetList(short, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dc8` | `VirtualInstrumentHost::GetBankInsertFXPresetList(short, int, std::__1::vector<FinString, std::__1::allocator<FinString>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dcc` | `VirtualInstrumentHost::GetBankInstrumentPreset(short, FinString const&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dd0` | `VirtualInstrumentHost::GetBankInsertFXPreset(short, int, FinString const&, int&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dd4` | `VirtualInstrumentHost::SetBankInstrumentPreset(short, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dd8` | `VirtualInstrumentHost::SetBankInsertFXPreset(short, int, FinString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ddc` | `VirtualInstrumentHost::EmptyBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254de0` | `VirtualInstrumentHost::EmptyFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254de4` | `VirtualInstrumentHost::TitleBankEditWindow(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254de8` | `VirtualInstrumentHost::TitleFinalFxEditWindow(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254dec` | `VirtualInstrumentHost::PlaybackWillNeedSetupEvent()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254e0c` | `VirtualInstrumentHost::PlaybackDoSetupEvent()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254e50` | `VirtualInstrumentHost::PlaybackCalledEvent()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ed0` | `VirtualInstrumentHost::HumanPlaybackFinishedEvent()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ed4` | `VirtualInstrumentHost::PlaybackFinishedEvent()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ed8` | `VirtualInstrumentHost::EnumerateAvailablePlugins()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254ee4` | `VirtualInstrumentHost::BankHoldsSMSSPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254f4c` | `VirtualInstrumentHost::BankHoldsAriaPlugin(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254fa8` | `VirtualInstrumentHost::CreateAudioBufferLevels(int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254fac` | `VirtualInstrumentHost::DestroyAudioBufferLevels()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100254fb0` | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugNames()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002550fc` | `VirtualInstrumentHost::GetListOfAvailableVirtInstPlugIDs()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002551e0` | `VirtualInstrumentHost::GetListOfAvailableEffectPlugs()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025529c` | `VirtualInstrumentHost::LoadVirtualInstrumentOnBankByName(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025533c` | `VirtualInstrumentHost::LoadFxOnBankByName(short, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x1002553dc` | `VirtualInstrumentHost::LoadFxOnFinalMixByName(int, FinUString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x10025547c` | `VirtualInstrumentHost::ClearBankMissingData()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c00` | `VirtualInstrumentHost::LoadSetupPending()` | method | `unknown_return_t` **slot** | none | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c08` | `VirtualInstrumentHost::GetBankInstMissing(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c30` | `VirtualInstrumentHost::SetBankInstMissing(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c48` | `VirtualInstrumentHost::GetBankInstMissing_OtherPlatform(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c70` | `VirtualInstrumentHost::SetBankInstMissing_OtherPlatform(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255c88` | `VirtualInstrumentHost::GetBankInstDirty(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255cb0` | `VirtualInstrumentHost::SetBankInstDirty(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255cc8` | `VirtualInstrumentHost::GetBankFxDirty(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255cf0` | `VirtualInstrumentHost::SetBankFxDirty(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255d08` | `VirtualInstrumentHost::GetFinalFxDirty(int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |
| `0x100255d2c` | `VirtualInstrumentHost::SetFinalFxDirty(int, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [132](../../../source-files/132-VirtualInstrumentHost.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:132` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbdcf8` | `VirtualInstrumentHost::lastCreatedInstance` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/VirtualInstrumentHost.h`.

<!-- header: global/V/VirtualInstrumentHost.h -->
```cpp
// Draft header for `VirtualInstrumentHost`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class VirtualInstrumentHost {
public:
    // Bases from typeinfo, not written here: PlaybackEventListener (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~VirtualInstrumentHost();  // slot 0
    virtual unknown_return_t PlaybackWillNeedSetupEvent();  // slot 2
    virtual unknown_return_t PlaybackDoSetupEvent();  // slot 3
    virtual unknown_return_t PlaybackCalledEvent();  // slot 4
    virtual unknown_return_t HumanPlaybackFinishedEvent();  // slot 5
    virtual unknown_return_t PlaybackFinishedEvent();  // slot 6
    virtual unknown_return_t pure_slot_7() = 0;  // slot 7: pure virtual, name not recorded
    virtual unknown_return_t IsShowingBankEditWindow(short a1, bool a2);  // slot 8
    virtual unknown_return_t IsShowingFinalFxEditWindow(short a1);  // slot 9
    virtual unknown_return_t CloseAllVirtualInstrumentEditWindows();  // slot 10
    virtual unknown_return_t CloseBankEditWindow(short a1, bool a2);  // slot 11
    virtual unknown_return_t CloseFxEditWindow(short a1, int a2);  // slot 12
    virtual unknown_return_t CloseFinalFxEditWindow(short a1);  // slot 13
    virtual unknown_return_t GetBankInstrumentPresetList(short a1, std::__1::vector<FinString, std::__1::allocator<FinString>>& a2);  // slot 14
    virtual unknown_return_t GetBankInsertFXPresetList(short a1, int a2, std::__1::vector<FinString, std::__1::allocator<FinString>>& a3);  // slot 15
    virtual unknown_return_t GetBankInstrumentPreset(short a1, FinString const& a2, int& a3);  // slot 16
    virtual unknown_return_t GetBankInsertFXPreset(short a1, int a2, FinString const& a3, int& a4);  // slot 17
    virtual unknown_return_t SetBankInstrumentPreset(short a1, FinString const& a2);  // slot 18
    virtual unknown_return_t SetBankInsertFXPreset(short a1, int a2, FinString const& a3);  // slot 19
    virtual unknown_return_t EmptyBankEditWindow(short a1, bool a2);  // slot 20
    virtual unknown_return_t EmptyFinalFxEditWindow(short a1);  // slot 21
    virtual unknown_return_t TitleBankEditWindow(short a1, bool a2);  // slot 22
    virtual unknown_return_t TitleFinalFxEditWindow(short a1);  // slot 23
    virtual unknown_return_t LoadSetupPending();  // slot 24
    virtual unknown_return_t GetBankInstMissing(short a1);  // slot 25
    virtual unknown_return_t SetBankInstMissing(short a1, bool a2);  // slot 26
    virtual unknown_return_t GetBankInstMissing_OtherPlatform(short a1);  // slot 27
    virtual unknown_return_t SetBankInstMissing_OtherPlatform(short a1, bool a2);  // slot 28
    virtual unknown_return_t GetBankInstDirty(short a1);  // slot 29
    virtual unknown_return_t SetBankInstDirty(short a1, bool a2);  // slot 30
    virtual unknown_return_t GetBankFxDirty(short a1);  // slot 31
    virtual unknown_return_t SetBankFxDirty(short a1, bool a2);  // slot 32
    virtual unknown_return_t GetFinalFxDirty(int a1);  // slot 33
    virtual unknown_return_t SetFinalFxDirty(int a1, bool a2);  // slot 34
    virtual unknown_return_t CreateAudioBufferLevels(int a1, int a2);  // slot 35
    virtual unknown_return_t DestroyAudioBufferLevels();  // slot 36
    virtual unknown_return_t LoadVirtualInstrumentOnBankByName(short a1, FinUString const& a2);  // slot 37
    virtual unknown_return_t LoadFxOnBankByName(short a1, FinUString const& a2);  // slot 38
    virtual unknown_return_t LoadFxOnFinalMixByName(int a1, FinUString const& a2);  // slot 39
    virtual unknown_return_t pure_slot_40() = 0;  // slot 40: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_41() = 0;  // slot 41: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_42() = 0;  // slot 42: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_43() = 0;  // slot 43: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_44() = 0;  // slot 44: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_45() = 0;  // slot 45: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_46() = 0;  // slot 46: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_47() = 0;  // slot 47: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_48() = 0;  // slot 48: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_49() = 0;  // slot 49: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_50() = 0;  // slot 50: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_51() = 0;  // slot 51: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_52() = 0;  // slot 52: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_53() = 0;  // slot 53: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_54() = 0;  // slot 54: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_55() = 0;  // slot 55: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_56() = 0;  // slot 56: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_57() = 0;  // slot 57: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_58() = 0;  // slot 58: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_59() = 0;  // slot 59: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_60() = 0;  // slot 60: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_61() = 0;  // slot 61: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_62() = 0;  // slot 62: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_63() = 0;  // slot 63: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_64() = 0;  // slot 64: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_65() = 0;  // slot 65: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_66() = 0;  // slot 66: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_67() = 0;  // slot 67: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_68() = 0;  // slot 68: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_69() = 0;  // slot 69: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_70() = 0;  // slot 70: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_71() = 0;  // slot 71: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_72() = 0;  // slot 72: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_73() = 0;  // slot 73: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_74() = 0;  // slot 74: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_75() = 0;  // slot 75: pure virtual, name not recorded
    virtual unknown_return_t BankHoldsAriaPlugin(short a1);  // slot 76
    virtual unknown_return_t pure_slot_77() = 0;  // slot 77: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_78() = 0;  // slot 78: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_79() = 0;  // slot 79: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_80() = 0;  // slot 80: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_81() = 0;  // slot 81: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_82() = 0;  // slot 82: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_83() = 0;  // slot 83: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_84() = 0;  // slot 84: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_85() = 0;  // slot 85: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_86() = 0;  // slot 86: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_87() = 0;  // slot 87: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_88() = 0;  // slot 88: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_89() = 0;  // slot 89: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_90() = 0;  // slot 90: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_91() = 0;  // slot 91: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_92() = 0;  // slot 92: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_93() = 0;  // slot 93: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_94() = 0;  // slot 94: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_95() = 0;  // slot 95: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_96() = 0;  // slot 96: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_97() = 0;  // slot 97: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_98() = 0;  // slot 98: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_99() = 0;  // slot 99: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_100() = 0;  // slot 100: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_101() = 0;  // slot 101: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_102() = 0;  // slot 102: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_103() = 0;  // slot 103: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_104() = 0;  // slot 104: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_105() = 0;  // slot 105: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_106() = 0;  // slot 106: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_107() = 0;  // slot 107: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_108() = 0;  // slot 108: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_109() = 0;  // slot 109: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_110() = 0;  // slot 110: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_111() = 0;  // slot 111: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_112() = 0;  // slot 112: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_113() = 0;  // slot 113: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_114() = 0;  // slot 114: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_115() = 0;  // slot 115: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_116() = 0;  // slot 116: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_117() = 0;  // slot 117: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_118() = 0;  // slot 118: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_119() = 0;  // slot 119: pure virtual, name not recorded
    virtual unknown_return_t pure_slot_120() = 0;  // slot 120: pure virtual, name not recorded
    // Constructors and destructor.
    VirtualInstrumentHost();
    // Methods.
    unknown_return_t BankHoldsSMSSPlugin(short a1);
    unknown_return_t ClearBankMissingData();
    unknown_return_t CompareOtherPlatformPluginRequests();
    unknown_return_t DocumentClosing(short a1, AudioFileSchema const* a2);
    unknown_return_t EditBankInst(short a1);
    unknown_return_t EnumerateAvailablePlugins();
    unknown_return_t GetListOfAvailableEffectPlugs();
    unknown_return_t GetListOfAvailableVirtInstPlugIDs();
    unknown_return_t GetListOfAvailableVirtInstPlugNames();
    unknown_return_t Load(VirtualInstrumentSetupState* a1);
    unknown_return_t LoadBasedOnCurrentDocument(bool a1, PlaybackSoundsUpdateType a2);
    unknown_return_t LoadBasedOnCurrentDocument(bool a1, PlaybackSoundsUpdateType a2, std::__1::shared_ptr<FxInfoSet>* a3);
    unknown_return_t PromptToResetSounds(PlaybackSoundsUpdateType a1, EWND const& a2, FinUString const& a3);
    unknown_return_t Unload(short a1);
    unknown_return_t VerifyLoadAgainstVIState(VirtualInstrumentSetupState const* a1, PlaybackSoundsUpdateType a2);
    // Static members.
    static int64_t lastCreatedInstance;  // 8 bytes at most, at `0x102bbdcf8`
};
#pragma pack(pop)
```
