# VolumeBehavior.cpp

[Index](../SOURCE-FILES.md) · range 276 of 635 · previous: [MMROTS.CPP](275-MMROTS.CPP.md) · next: [MIDIEDIT.CPP](277-MIDIEDIT.CPP.md)

| Property | Value |
| --- | --- |
| Start | `0x1004b4ba4` |
| End (exclusive) | `0x1004b80ac` |
| Bytes | 13,576 |
| Functions | 42 (42 names) |
| Static initializer | `__GLOBAL__sub_I_VolumeBehavior.cpp` at `0x1004b80a0`, 12 bytes |
| Types | static initializer 1, constructor 2, destructor 3, method 25, namespace function 2, C function 3, thunk 3, library 3 |
| Linkage | hidden 36, file-local 6 |
| Main owners | `fcdlg::TextSearchAndReplaceMainDialog` 27, `VolumeBehavior` 5, (unqualified) 4, `ftool::chord_tool` 2, `std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>` 2 |
| Cold parts at the end of the code | 4 (264 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004b4ba4` | 7,016 | namespace function | hidden | `ftool::chord_tool::MakeEnigmaGuitarRecords()` |
| `0x1004b670c` | 332 | namespace function | file-local | `ftool::chord_tool::MakeBankOfGuitarRecords(ENIGMAFONT const&, short, short, CROSSCHORD const*, int, FretboardSymbol*, int)` |
| `0x1004b6858` | 132 | constructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::TextSearchAndReplaceMainDialog(EWND)` |
| `0x1004b68dc` | 92 | destructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` |
| `0x1004b6938` | 100 | method | hidden | `ProcessObservable::UnregisterObserver(ProcessObserver*)` |
| `0x1004b699c` | 4 | destructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` |
| `0x1004b69a0` | 8 | thunk | hidden | `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` |
| `0x1004b69a8` | 20 | destructor | hidden | `fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` |
| `0x1004b69bc` | 24 | thunk | hidden | `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::~TextSearchAndReplaceMainDialog()` |
| `0x1004b69d4` | 504 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND)` |
| `0x1004b6bcc` | 112 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::GetInstance(EWND)` |
| `0x1004b6c3c` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004b6cd8` | 96 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::DestroyInstance()` |
| `0x1004b6d38` | 236 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::TimerReceiver(__CFRunLoopTimer*, void*)` |
| `0x1004b6e24` | 40 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::DoModeless(EWND)` |
| `0x1004b6e4c` | 4 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::EndModeless()` |
| `0x1004b6e50` | 24 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnInitDialog()` |
| `0x1004b6e68` | 104 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::Setup()` |
| `0x1004b6ed0` | 100 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnOK()` |
| `0x1004b6f34` | 72 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnCancel()` |
| `0x1004b6f7c` | 20 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` |
| `0x1004b6f90` | 20 | thunk | hidden | `non-virtual thunk to fcdlg::TextSearchAndReplaceMainDialog::ProcessUpdateReceived(FinUString const&)` |
| `0x1004b6fa4` | 164 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnWM_COMMAND(int, int, long, long)` |
| `0x1004b7048` | 416 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll()` |
| `0x1004b71e8` | 376 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleSearchDialog()` |
| `0x1004b7360` | 376 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnOpenStyleReplaceDialog()` |
| `0x1004b74d8` | 116 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::OnToggleInterface()` |
| `0x1004b754c` | 520 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::UpdateInterfaceState()` |
| `0x1004b7754` | 800 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::SetInterfaceFromOptions()` |
| `0x1004b7a74` | 148 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::UpdateStyleStaticTexts()` |
| `0x1004b7b08` | 724 | method | hidden | `fcdlg::TextSearchAndReplaceMainDialog::UpdateOptionsFromInterface()` |
| `0x1004b7ddc` | 200 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<ProcessObserver*, std::__1::__tree_node<ProcessObserver*, void*>*, long>, bool> std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>::__emplace_unique_key_args<ProcessObserver*, ProcessObserver* const&>(ProcessObserver* const&, ProcessObserver* const&)` |
| `0x1004b7ea4` | 96 | library | hidden | `unsigned long std::__1::__tree<ProcessObserver*, std::__1::less<ProcessObserver*>, std::__1::allocator<ProcessObserver*>>::__erase_unique<ProcessObserver*>(ProcessObserver* const&)` |
| `0x1004b7f04` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004b7f14` | 24 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004b7f2c` | 12 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004b7f38` | 64 | constructor | hidden | `VolumeBehavior::VolumeBehavior(float, float)` |
| `0x1004b7f78` | 44 | method | hidden | `VolumeBehavior::SetVolume(float)` |
| `0x1004b7fa4` | 44 | method | hidden | `VolumeBehavior::SetSecondaryVolume(float)` |
| `0x1004b7fd0` | 92 | method | hidden | `VolumeBehavior::ApplyVolumeToBuffer(ahLibFConv::ahAudioBuffer&)` |
| `0x1004b802c` | 116 | method | hidden | `VolumeBehavior::ApplyVolumeToBuffer(juce::AudioBuffer<float>&)` |
| `0x1004b80a0` | 12 | static initializer | file-local | `__GLOBAL__sub_I_VolumeBehavior.cpp` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b119b0` | 80 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND) (.cold.1)`<br>part of `0x1004b69d4` |
| `0x100b11a00` | 52 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::Open(EWND) (.cold.2)`<br>part of `0x1004b69d4` |
| `0x100b11a34` | 80 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll() (.cold.1)`<br>part of `0x1004b7048` |
| `0x100b11a84` | 52 | cold clone | file-local | `fcdlg::TextSearchAndReplaceMainDialog::OnReplaceAll() (.cold.2)`<br>part of `0x1004b7048` |
