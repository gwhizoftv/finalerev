# FDLGUTIL.CPP

[Index](../SOURCE-FILES.md) · range 427 of 635 · previous: [GRAFPROC.CPP](426-GRAFPROC.CPP.md) · next: [dtailtag.cpp](428-dtailtag.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10071b42c` |
| End (exclusive) | `0x100725690` |
| Bytes | 41,572 |
| Functions | 100 (100 names) |
| Static initializer | `__GLOBAL__sub_I_FDLGUTIL.CPP` at `0x1007253d0`, 704 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 14, namespace function 74, qualified function 5 |
| Linkage | hidden 98, file-local 2 |
| Main owners | `edlg` 74, `UMidiPatchGroup` 13, `edlg::FinaleTestFormatTimeTest` 2, `CTimedDlgTextItem` 2, `FinaleTestEvpuDoubleToUserUnitStringTest` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10071b42c` | 172 | namespace function | hidden | `edlg::SetEDLGItemBlank(EDLG, short, bool)` |
| `0x10071b4d8` | 68 | namespace function | hidden | `edlg::IsEDLGItemBlank(EDLG, short)` |
| `0x10071b51c` | 180 | namespace function | hidden | `edlg::ConvertDialogTextToNum(char*, bool*, bool)` |
| `0x10071b5d0` | 296 | namespace function | hidden | `edlg::SetEDLGItemHex(EDLG, short, unsigned int, short)` |
| `0x10071b6f8` | 416 | namespace function | hidden | `edlg::GetEDLGItemHex(EDLG, short)` |
| `0x10071b898` | 64 | namespace function | hidden | `edlg::SetEDLGButton(EDLG, short)` |
| `0x10071b8d8` | 64 | namespace function | hidden | `edlg::ResetEDLGButton(EDLG, short)` |
| `0x10071b918` | 124 | namespace function | hidden | `edlg::ChangeEDLGButton(EDLG, short, short)` |
| `0x10071b994` | 76 | namespace function | hidden | `edlg::SetEDLGButton3State(EDLG, short, TRISTATE)` |
| `0x10071b9e0` | 76 | namespace function | hidden | `edlg::GetEDLGButton3State(EDLG, short)` |
| `0x10071ba2c` | 164 | namespace function | hidden | `edlg::SetEDLGItemMidiNote(EDLG, short, short)` |
| `0x10071bad0` | 120 | namespace function | hidden | `edlg::GetEDLGItemMidiNote(EDLG, short)` |
| `0x10071bb48` | 64 | namespace function | hidden | `edlg::SetEDLGItemMidiPatch(EDLG, short, unsigned char)` |
| `0x10071bb88` | 84 | namespace function | hidden | `edlg::GetEDLGItemMidiPatch(EDLG, short)` |
| `0x10071bbdc` | 60 | namespace function | hidden | `edlg::SetEDLGItemMidiController(EDLG, short, unsigned char)` |
| `0x10071bc18` | 76 | namespace function | hidden | `edlg::GetEDLGItemMidiController(EDLG, short)` |
| `0x10071bc64` | 68 | namespace function | hidden | `edlg::SetEDLGItemMidiPitchWheel(EDLG, short, short)` |
| `0x10071bca8` | 92 | namespace function | hidden | `edlg::GetEDLGItemMidiPitchWheel(EDLG, short)` |
| `0x10071bd04` | 76 | namespace function | hidden | `edlg::SetEDLGItemMidiChannel(IDialogDataHandler const&, EDLG const&, short, short)` |
| `0x10071bd50` | 68 | namespace function | hidden | `edlg::SetEDLGItemVirtualChannel(EDLG, short, short, bool)` |
| `0x10071bd94` | 100 | namespace function | hidden | `edlg::GetEDLGItemMidiChannel(IDialogDataHandler const&, EDLG const&, short)` |
| `0x10071bdf8` | 140 | namespace function | hidden | `edlg::GetEDLGItemVirtualChannel(EDLG, short, bool)` |
| `0x10071be84` | 84 | namespace function | hidden | `edlg::GetEDLGItemMeasureNumber(EDLG, short)` |
| `0x10071bed8` | 160 | namespace function | hidden | `edlg::GetEDLGItemMeasureNumber(EDLG, short, bool)` |
| `0x10071bf78` | 108 | namespace function | hidden | `edlg::SetEDLGItemMeasureNumber(EDLG, short, short, EMEASNUM_TYPE)` |
| `0x10071bfe4` | 236 | namespace function | hidden | `edlg::SetEDLGItemMeasureNumber(EDLG, short, short, EMEASNUM_TYPE, bool)` |
| `0x10071c0d0` | 156 | namespace function | hidden | `edlg::GetEDLGItemMeasureNumberType(EDLG, short)` |
| `0x10071c16c` | 1,032 | namespace function | hidden | `edlg::FormatPlaybackTime(int, ETIMEFORMAT)` |
| `0x10071c574` | 332 | method | hidden | `edlg::FinaleTestFormatTimeTest::run(TestResult&)` |
| `0x10071c6c0` | 260 | namespace function | hidden | `edlg::GetEDLGItemTime(EDLG, short, ETIMEFORMAT)` |
| `0x10071c7c4` | 128 | namespace function | hidden | `edlg::SetEDLGItemTime(EDLG, short, int, ETIMEFORMAT)` |
| `0x10071c844` | 384 | namespace function | hidden | `edlg::GetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame&)` |
| `0x10071c9c4` | 128 | namespace function | hidden | `edlg::SetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame const&)` |
| `0x10071ca44` | 96 | namespace function | hidden | `edlg::GetEDLGItemBPMValue(EDLG, short)` |
| `0x10071caa4` | 384 | namespace function | hidden | `edlg::GetEDLGItemDouble(EDLG, short)` |
| `0x10071cc24` | 80 | namespace function | hidden | `edlg::SetEDLGItemBPMValue(EDLG, short, int)` |
| `0x10071cc74` | 192 | namespace function | hidden | `edlg::SetEDLGItemDouble(EDLG, short, double, short)` |
| `0x10071cd34` | 132 | namespace function | hidden | `edlg::SetEDLGItemEFontDescription(EDLG, short, ENIGMAFONT const&, bool, bool)` |
| `0x10071cdb8` | 84 | namespace function | hidden | `edlg::SetEDLGItemEFontDescription(EDLG, short, short, short, unsigned short, bool, bool)` |
| `0x10071ce0c` | 128 | namespace function | hidden | `edlg::SetEDLGItemEFontDescription(EDLG, short, ENIGMAFONT const&, TEXT_STYLE_MASK const&)` |
| `0x10071ce8c` | 60 | namespace function | hidden | `edlg::GetEDLGItemSwing(EDLG, short)` |
| `0x10071cec8` | 92 | namespace function | hidden | `edlg::SetEDLGItemSwing(EDLG, short, short)` |
| `0x10071cf24` | 156 | namespace function | hidden | `edlg::GetEDLGItemChar(EDLG, short)` |
| `0x10071cfc0` | 252 | namespace function | hidden | `edlg::GetEDLGItemCharForFont(EDLG, short, short)` |
| `0x10071d0bc` | 228 | namespace function | hidden | `edlg::GetEDLGItemTextForFont(EDLG, short, short, FinUString&, int)` |
| `0x10071d1a0` | 128 | namespace function | hidden | `edlg::SetEDLGItemChar(EDLG, short, unsigned int)` |
| `0x10071d220` | 236 | namespace function | hidden | `edlg::SetEDLGItemCharForFont(EDLG, short, unsigned int, short)` |
| `0x10071d30c` | 196 | namespace function | hidden | `edlg::SetEDLGItemTextForFont(EDLG, short, short, FinUString const&)` |
| `0x10071d3d0` | 92 | namespace function | hidden | `edlg::ValidField(EDLG, short, bool)` |
| `0x10071d42c` | 124 | qualified function | hidden | `CTimedDlgTextItem::TimeForStatus()` |
| `0x10071d4a8` | 124 | qualified function | hidden | `CTimedDlgTextItem::SetControlBlank()` |
| `0x10071d524` | 148 | qualified function | hidden | `CUIntDlgItem::SetControlUInt(unsigned short)` |
| `0x10071d5b8` | 176 | qualified function | hidden | `CTextDlgItem::SetControlText(char const*)` |
| `0x10071d668` | 148 | qualified function | hidden | `CStrIDDlgItem::SetControlStrID(int)` |
| `0x10071d6fc` | 204 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, int)` |
| `0x10071d7c8` | 980 | method | hidden | `UMidiPatchGroup::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` |
| `0x10071db9c` | 172 | method | hidden | `UMidiPatchGroup::SetFinPatch(FIN_PATCH const&)` |
| `0x10071dc48` | 176 | method | hidden | `UMidiPatchGroup::SetGMPopup(FIN_PATCH const&)` |
| `0x10071dcf8` | 128 | method | hidden | `UMidiPatchGroup::GetFinPatch(FIN_PATCH&) const` |
| `0x10071dd78` | 60 | method | hidden | `UMidiPatchGroup::SyncCoreMIDIPatchPopup()` |
| `0x10071ddb4` | 984 | method | hidden | `UMidiPatchGroup::EnableDlgItems() const` |
| `0x10071e18c` | 792 | method | hidden | `UMidiPatchGroup::DisableDlgItems() const` |
| `0x10071e4a4` | 792 | method | hidden | `UMidiPatchGroup::ShowDlgItems() const` |
| `0x10071e7bc` | 792 | method | hidden | `UMidiPatchGroup::HideDlgItems() const` |
| `0x10071ead4` | 76 | method | hidden | `UMidiPatchGroup::SetEDLGItemVirtualChannel(short)` |
| `0x10071eb20` | 1,096 | method | hidden | `UMidiPatchGroup::OnWM_COMMAND(int, int, long, long)` |
| `0x10071ef68` | 212 | namespace function | hidden | `edlg::SetEDLGItemUser(EDLG, short, double, EUNIT)` |
| `0x10071f03c` | 872 | namespace function | hidden | `edlg::EvpuDoubleToUserUnitString(double, EUNIT, FinString&, int, bool)` |
| `0x10071f3a4` | 208 | namespace function | hidden | `edlg::GetEDLGItemUser(EDLG, short, EUNIT)` |
| `0x10071f474` | 916 | namespace function | hidden | `edlg::UserUnitStringToEvpuDouble(FinString const&, EUNIT)` |
| `0x10071f808` | 64 | namespace function | hidden | `edlg::SetEDLGItemFloat(EDLG, short, float, short)` |
| `0x10071f848` | 64 | namespace function | hidden | `edlg::GetEDLGItemFloat(EDLG, short)` |
| `0x10071f888` | 108 | namespace function | hidden | `edlg::UserUnitStringToEvpuDouble(char const*, EUNIT)` |
| `0x10071f8f4` | 32 | namespace function | hidden | `edlg::UserUnitStringToEvpu32(FinString const&, EUNIT)` |
| `0x10071f914` | 68 | namespace function | hidden | `edlg::SetEDLGItemUserEvpu32(EDLG, short, int, EUNIT)` |
| `0x10071f958` | 68 | namespace function | hidden | `edlg::SetEDLGItemUserEvpu16(EDLG, short, short, EUNIT)` |
| `0x10071f99c` | 80 | namespace function | hidden | `edlg::SetEDLGItemUserEfix32(EDLG, short, int, EUNIT)` |
| `0x10071f9ec` | 80 | namespace function | hidden | `edlg::SetEDLGItemUserEfix16(EDLG, short, short, EUNIT)` |
| `0x10071fa3c` | 96 | namespace function | hidden | `edlg::GetEDLGItemUserEvpu32(EDLG, short, EUNIT)` |
| `0x10071fa9c` | 96 | namespace function | hidden | `edlg::GetEDLGItemUserEvpu16(EDLG, short, EUNIT)` |
| `0x10071fafc` | 120 | namespace function | hidden | `edlg::GetEDLGItemUserEfix32(EDLG, short, EUNIT)` |
| `0x10071fb74` | 144 | namespace function | hidden | `edlg::GetEDLGItemUserEfix16(EDLG, short, EUNIT)` |
| `0x10071fc04` | 224 | namespace function | hidden | `edlg::SetWindowText(EDLG, int)` |
| `0x10071fce4` | 232 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, ENIGMAFILE const&)` |
| `0x10071fdcc` | 620 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, char const*)` |
| `0x100720038` | 1,048 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, XFile const&)` |
| `0x100720450` | 48 | namespace function | hidden | `edlg::InitFontPreview(EDLG, short)` |
| `0x100720480` | 984 | namespace function | file-local | `edlg::FontPreviewProc(ECNTL, unsigned int, long, long, void*)` |
| `0x100720858` | 136 | namespace function | hidden | `edlg::SetEDLGItemFontPreviewFont(EDLG, short, ENIGMAFONT const&)` |
| `0x1007208e0` | 188 | namespace function | hidden | `edlg::SetEDLGItemFontPreviewFontName(EDLG, short, FinUString const&, short, unsigned short)` |
| `0x10072099c` | 152 | namespace function | hidden | `edlg::SetEDLGItemFontPreviewText(EDLG, short, FinUString const&)` |
| `0x100720a34` | 10,608 | method | hidden | `FinaleTestEvpuDoubleToUserUnitStringTest::run(TestResult&)` |
| `0x1007233a4` | 7,704 | method | hidden | `FinaleTestUserUnitStringToEvpuDoubleTest::run(TestResult&)` |
| `0x1007251bc` | 64 | destructor | hidden | `UMidiPatchGroup::~UMidiPatchGroup()` |
| `0x1007251fc` | 64 | destructor | hidden | `UMidiPatchGroup::~UMidiPatchGroup()` |
| `0x10072523c` | 108 | constructor | hidden | `edlg::FinaleTestFormatTimeTest::FinaleTestFormatTimeTest()` |
| `0x1007252a8` | 80 | constructor | hidden | `edlg::FONT_PREVIEW_DATA::FONT_PREVIEW_DATA()` |
| `0x1007252f8` | 108 | constructor | hidden | `FinaleTestEvpuDoubleToUserUnitStringTest::FinaleTestEvpuDoubleToUserUnitStringTest()` |
| `0x100725364` | 108 | constructor | hidden | `FinaleTestUserUnitStringToEvpuDoubleTest::FinaleTestUserUnitStringToEvpuDoubleTest()` |
| `0x1007253d0` | 704 | static initializer | file-local | `__GLOBAL__sub_I_FDLGUTIL.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b17e40` | 64 | cold clone | file-local | `edlg::GetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame&) (.cold.1)`<br>part of `0x10071c844` |
