# FDLGUTIL.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 427 of 635 · previous: [GRAFPROC.CPP](426-GRAFPROC.CPP.md) · next: [dtailtag.cpp](428-dtailtag.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10071b42c` |
| End (exclusive) | `0x100725690` |
| Bytes | 41,572 |
| Functions | 100 (100 names) |
| Static initializer | `__GLOBAL__sub_I_FDLGUTIL.CPP` at `0x1007253d0`, 704 bytes |
| Types | static initializer 1, constructor 4, destructor 2, method 14, namespace function 74, qualified function 5 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 101 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 98, file-local 2 |
| Main owners | `edlg` 74, `UMidiPatchGroup` 13, `edlg::FinaleTestFormatTimeTest` 2, `CTimedDlgTextItem` 2, `FinaleTestEvpuDoubleToUserUnitStringTest` 2 |
| Cold parts at the end of the code | 1 (64 bytes) |
| Signatures | parameter types for 100, return types for 7; see [record layouts](record-layouts.md) |
| Data placed here | 33 objects: file-local static 22, global 2, qualified variable 1, typeinfo 3, typeinfo name 1, vtable 4 |
| Data bytes | 266 exact, plus at most 432 more |
| Exception tables | 32 (3,504 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10071b42c` | 172 | namespace function | hidden | `edlg::SetEDLGItemBlank(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b4d8` | 68 | namespace function | hidden | `edlg::IsEDLGItemBlank(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b51c` | 180 | namespace function | hidden | `edlg::ConvertDialogTextToNum(char*, bool*, bool)` | — | 1. `char*`<br>2. `bool*`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b5d0` | 296 | namespace function | hidden | `edlg::SetEDLGItemHex(EDLG, short, unsigned int, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b6f8` | 416 | namespace function | hidden | `edlg::GetEDLGItemHex(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b898` | 64 | namespace function | hidden | `edlg::SetEDLGButton(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b8d8` | 64 | namespace function | hidden | `edlg::ResetEDLGButton(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b918` | 124 | namespace function | hidden | `edlg::ChangeEDLGButton(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b994` | 76 | namespace function | hidden | `edlg::SetEDLGButton3State(EDLG, short, TRISTATE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `TRISTATE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071b9e0` | 76 | namespace function | hidden | `edlg::GetEDLGButton3State(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ba2c` | 164 | namespace function | hidden | `edlg::SetEDLGItemMidiNote(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bad0` | 120 | namespace function | hidden | `edlg::GetEDLGItemMidiNote(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bb48` | 64 | namespace function | hidden | `edlg::SetEDLGItemMidiPatch(EDLG, short, unsigned char)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bb88` | 84 | namespace function | hidden | `edlg::GetEDLGItemMidiPatch(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bbdc` | 60 | namespace function | hidden | `edlg::SetEDLGItemMidiController(EDLG, short, unsigned char)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bc18` | 76 | namespace function | hidden | `edlg::GetEDLGItemMidiController(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bc64` | 68 | namespace function | hidden | `edlg::SetEDLGItemMidiPitchWheel(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bca8` | 92 | namespace function | hidden | `edlg::GetEDLGItemMidiPitchWheel(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bd04` | 76 | namespace function | hidden | `edlg::SetEDLGItemMidiChannel(IDialogDataHandler const&, EDLG const&, short, short)` | — | 1. `IDialogDataHandler const&`<br>2. `EDLG const&` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>3. `short`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bd50` | 68 | namespace function | hidden | `edlg::SetEDLGItemVirtualChannel(EDLG, short, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bd94` | 100 | namespace function | hidden | `edlg::GetEDLGItemMidiChannel(IDialogDataHandler const&, EDLG const&, short)` | — | 1. `IDialogDataHandler const&`<br>2. `EDLG const&` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bdf8` | 140 | namespace function | hidden | `edlg::GetEDLGItemVirtualChannel(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071be84` | 84 | namespace function | hidden | `edlg::GetEDLGItemMeasureNumber(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bed8` | 160 | namespace function | hidden | `edlg::GetEDLGItemMeasureNumber(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bf78` | 108 | namespace function | hidden | `edlg::SetEDLGItemMeasureNumber(EDLG, short, short, EMEASNUM_TYPE)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `EMEASNUM_TYPE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071bfe4` | 236 | namespace function | hidden | `edlg::SetEDLGItemMeasureNumber(EDLG, short, short, EMEASNUM_TYPE, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `EMEASNUM_TYPE`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c0d0` | 156 | namespace function | hidden | `edlg::GetEDLGItemMeasureNumberType(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c16c` | 1,032 | namespace function | hidden | `edlg::FormatPlaybackTime(int, ETIMEFORMAT)` | — | 1. `int`<br>2. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c574` | 332 | method | hidden | `edlg::FinaleTestFormatTimeTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c6c0` | 260 | namespace function | hidden | `edlg::GetEDLGItemTime(EDLG, short, ETIMEFORMAT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c7c4` | 128 | namespace function | hidden | `edlg::SetEDLGItemTime(EDLG, short, int, ETIMEFORMAT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int`<br>4. `ETIMEFORMAT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c844` | 384 | namespace function | hidden | `edlg::GetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `emidi::MTCFrame&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071c9c4` | 128 | namespace function | hidden | `edlg::SetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `emidi::MTCFrame const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ca44` | 96 | namespace function | hidden | `edlg::GetEDLGItemBPMValue(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071caa4` | 384 | namespace function | hidden | `edlg::GetEDLGItemDouble(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cc24` | 80 | namespace function | hidden | `edlg::SetEDLGItemBPMValue(EDLG, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cc74` | 192 | namespace function | hidden | `edlg::SetEDLGItemDouble(EDLG, short, double, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `double`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cd34` | 132 | namespace function | hidden | `edlg::SetEDLGItemEFontDescription(EDLG, short, ENIGMAFONT const&, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `bool`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cdb8` | 84 | namespace function | hidden | `edlg::SetEDLGItemEFontDescription(EDLG, short, short, short, unsigned short, bool, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `short`<br>5. `unsigned short`<br>6. `bool`<br>7. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ce0c` | 128 | namespace function | hidden | `edlg::SetEDLGItemEFontDescription(EDLG, short, ENIGMAFONT const&, TEXT_STYLE_MASK const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT))<br>4. `TEXT_STYLE_MASK const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ce8c` | 60 | namespace function | hidden | `edlg::GetEDLGItemSwing(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cec8` | 92 | namespace function | hidden | `edlg::SetEDLGItemSwing(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cf24` | 156 | namespace function | hidden | `edlg::GetEDLGItemChar(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071cfc0` | 252 | namespace function | hidden | `edlg::GetEDLGItemCharForFont(EDLG, short, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d0bc` | 228 | namespace function | hidden | `edlg::GetEDLGItemTextForFont(EDLG, short, short, FinUString&, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d1a0` | 128 | namespace function | hidden | `edlg::SetEDLGItemChar(EDLG, short, unsigned int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d220` | 236 | namespace function | hidden | `edlg::SetEDLGItemCharForFont(EDLG, short, unsigned int, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `unsigned int`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d30c` | 196 | namespace function | hidden | `edlg::SetEDLGItemTextForFont(EDLG, short, short, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d3d0` | 92 | namespace function | hidden | `edlg::ValidField(EDLG, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d42c` | 124 | qualified function | hidden | `CTimedDlgTextItem::TimeForStatus()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d4a8` | 124 | qualified function | hidden | `CTimedDlgTextItem::SetControlBlank()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d524` | 148 | qualified function | hidden | `CUIntDlgItem::SetControlUInt(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d5b8` | 176 | qualified function | hidden | `CTextDlgItem::SetControlText(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d668` | 148 | qualified function | hidden | `CStrIDDlgItem::SetControlStrID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d6fc` | 204 | namespace function | hidden | `edlg::SetEDLGItemText(EDLG, short, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071d7c8` | 980 | method | hidden | `UMidiPatchGroup::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `fcdlg::FCFinaleDialog*`<br>3. `short`<br>4. `short`<br>5. `short`<br>6. `short`<br>7. `short`<br>8. `short`<br>9. `short`<br>10. `short`<br>11. `short`<br>12. `short`<br>13. `short`<br>14. `short`<br>15. `short`<br>16. `short`<br>17. `short`<br>18. `short`<br>19. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071db9c` | 172 | method | hidden | `UMidiPatchGroup::SetFinPatch(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071dc48` | 176 | method | hidden | `UMidiPatchGroup::SetGMPopup(FIN_PATCH const&)` | — | 1. `FIN_PATCH const&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071dcf8` | 128 | method | hidden | `UMidiPatchGroup::GetFinPatch(FIN_PATCH&) const` | — | 1. `FIN_PATCH&` (layout: [FIN_PATCH](record-layouts.md#layout-FIN_PATCH))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071dd78` | 60 | method | hidden | `UMidiPatchGroup::SyncCoreMIDIPatchPopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ddb4` | 984 | method | hidden | `UMidiPatchGroup::EnableDlgItems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071e18c` | 792 | method | hidden | `UMidiPatchGroup::DisableDlgItems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071e4a4` | 792 | method | hidden | `UMidiPatchGroup::ShowDlgItems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071e7bc` | 792 | method | hidden | `UMidiPatchGroup::HideDlgItems() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ead4` | 76 | method | hidden | `UMidiPatchGroup::SetEDLGItemVirtualChannel(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071eb20` | 1,096 | method | hidden | `UMidiPatchGroup::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071ef68` | 212 | namespace function | hidden | `edlg::SetEDLGItemUser(EDLG, short, double, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `double`<br>4. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f03c` | 872 | namespace function | hidden | `edlg::EvpuDoubleToUserUnitString(double, EUNIT, FinString&, int, bool)` | — | 1. `double`<br>2. `EUNIT`<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString))<br>4. `int`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f3a4` | 208 | namespace function | hidden | `edlg::GetEDLGItemUser(EDLG, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f474` | 916 | namespace function | hidden | `edlg::UserUnitStringToEvpuDouble(FinString const&, EUNIT)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f808` | 64 | namespace function | hidden | `edlg::SetEDLGItemFloat(EDLG, short, float, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `float`<br>4. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f848` | 64 | namespace function | hidden | `edlg::GetEDLGItemFloat(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f888` | 108 | namespace function | hidden | `edlg::UserUnitStringToEvpuDouble(char const*, EUNIT)` | — | 1. `char const*`<br>2. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f8f4` | 32 | namespace function | hidden | `edlg::UserUnitStringToEvpu32(FinString const&, EUNIT)` | — | 1. `FinString const&` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f914` | 68 | namespace function | hidden | `edlg::SetEDLGItemUserEvpu32(EDLG, short, int, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int`<br>4. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f958` | 68 | namespace function | hidden | `edlg::SetEDLGItemUserEvpu16(EDLG, short, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f99c` | 80 | namespace function | hidden | `edlg::SetEDLGItemUserEfix32(EDLG, short, int, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `int`<br>4. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071f9ec` | 80 | namespace function | hidden | `edlg::SetEDLGItemUserEfix16(EDLG, short, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `short`<br>4. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fa3c` | 96 | namespace function | hidden | `edlg::GetEDLGItemUserEvpu32(EDLG, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fa9c` | 96 | namespace function | hidden | `edlg::GetEDLGItemUserEvpu16(EDLG, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fafc` | 120 | namespace function | hidden | `edlg::GetEDLGItemUserEfix32(EDLG, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fb74` | 144 | namespace function | hidden | `edlg::GetEDLGItemUserEfix16(EDLG, short, EUNIT)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `EUNIT` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fc04` | 224 | namespace function | hidden | `edlg::SetWindowText(EDLG, int)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fce4` | 232 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, ENIGMAFILE const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ENIGMAFILE const&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10071fdcc` | 620 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, char const*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720038` | 1,048 | namespace function | hidden | `edlg::SetEDLGItemFullPath(EDLG, short, XFile const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `XFile const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720450` | 48 | namespace function | hidden | `edlg::InitFontPreview(EDLG, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720480` | 984 | namespace function | file-local | `edlg::FontPreviewProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720858` | 136 | namespace function | hidden | `edlg::SetEDLGItemFontPreviewFont(EDLG, short, ENIGMAFONT const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `ENIGMAFONT const&` (layout: [ENIGMAFONT](record-layouts.md#layout-ENIGMAFONT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007208e0` | 188 | namespace function | hidden | `edlg::SetEDLGItemFontPreviewFontName(EDLG, short, FinUString const&, short, unsigned short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `short`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10072099c` | 152 | namespace function | hidden | `edlg::SetEDLGItemFontPreviewText(EDLG, short, FinUString const&)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short`<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100720a34` | 10,608 | method | hidden | `FinaleTestEvpuDoubleToUserUnitStringTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007233a4` | 7,704 | method | hidden | `FinaleTestUserUnitStringToEvpuDoubleTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007251bc` | 64 | destructor | hidden | `UMidiPatchGroup::~UMidiPatchGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007251fc` | 64 | destructor | hidden | `UMidiPatchGroup::~UMidiPatchGroup()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x10072523c` | 108 | constructor | hidden | `edlg::FinaleTestFormatTimeTest::FinaleTestFormatTimeTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007252a8` | 80 | constructor | hidden | `edlg::FONT_PREVIEW_DATA::FONT_PREVIEW_DATA()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007252f8` | 108 | constructor | hidden | `FinaleTestEvpuDoubleToUserUnitStringTest::FinaleTestEvpuDoubleToUserUnitStringTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x100725364` | 108 | constructor | hidden | `FinaleTestUserUnitStringToEvpuDoubleTest::FinaleTestUserUnitStringToEvpuDoubleTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |
| `0x1007253d0` | 704 | static initializer | file-local | `__GLOBAL__sub_I_FDLGUTIL.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:427` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b17e40` | 64 | cold clone | file-local | `edlg::GetEDLGItemSMPTETime(EDLG, short, emidi::MTCFrame&) (.cold.1)`<br>part of `0x10071c844` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10071c844; range-inference:427` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10286ec61` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for UMidiPatchGroup` | most functions of `UMidiPatchGroup` are here |  | `15UMidiPatchGroup` |
| `0x1028fbfb8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for UMidiPatchGroup` | virtual functions of `UMidiPatchGroup` are in this file | 10 functions (`UMidiPatchGroup::UMidiPatchGroup`, `fcdlg::FCExpressionPlaybackPage::FCExpressionPlaybackPage`, …) | 1 group, 6 slots; see Classes |
| `0x1028fbff8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for UMidiPatchGroup` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 18) | 1 function (`UCoreMIDIPatchPopupMenu::UpdateCommandStatus`) | no base |
| `0x1028fc008` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for edlg::FinaleTestFormatTimeTest` | used by code in this file only | 1 function (`edlg::FinaleTestFormatTimeTest::FinaleTestFormatTimeTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc030` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for edlg::FinaleTestFormatTimeTest` | lies between data placed in this file (other evidence, “most functions of `edlg::FinaleTestFormatTimeTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc048` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestEvpuDoubleToUserUnitStringTest` | used by code in this file only | 1 function (`FinaleTestEvpuDoubleToUserUnitStringTest::FinaleTestEvpuDoubleToUserUnitStringTest`) | 1 group, 3 slots; see Classes |
| `0x1028fc070` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleTestEvpuDoubleToUserUnitStringTest` | lies between data placed in this file (other evidence, “most functions of `FinaleTestEvpuDoubleToUserUnitStringTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x1028fc088` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleTestUserUnitStringToEvpuDoubleTest` | used by code in this file only | 1 function (`FinaleTestUserUnitStringToEvpuDoubleTest::FinaleTestUserUnitStringToEvpuDoubleTest`) | 1 group, 3 slots; see Classes |
| `0x102b8c408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c488` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c498` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c4a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c4b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c4c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c4d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c4e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c4f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c508` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c518` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c528` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c538` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b8c548` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b8c558` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`) | zero-filled |
| `0x102bc4200` | ≤ 24 | `__DATA,__common` | qualified variable | hidden | `edlg::FinaleTestFormatTimeInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`) | zero-filled |
| `0x102bc4218` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestEvpuDoubleToUserUnitStringInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`) | zero-filled |
| `0x102bc4230` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleTestUserUnitStringToEvpuDoubleInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_FDLGUTIL.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `UMidiPatchGroup`

Vtable `0x1028fbfb8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `UMidiPatchGroup::SyncCoreMIDIPatchPopup()` | [427](427-FDLGUTIL.CPP.md) |
| 0 (0) | 1 | function `UMidiPatchGroup::~UMidiPatchGroup()` | [427](427-FDLGUTIL.CPP.md) |
| 0 (0) | 2 | function `UMidiPatchGroup::~UMidiPatchGroup()` | [427](427-FDLGUTIL.CPP.md) |
| 0 (0) | 3 | function `UMidiPatchGroup::Init(EDLG, fcdlg::FCFinaleDialog*, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, short, bool)` | [427](427-FDLGUTIL.CPP.md) |
| 0 (0) | 4 | function `UMidiPatchGroup::SetEDLGItemVirtualChannel(short)` | [427](427-FDLGUTIL.CPP.md) |
| 0 (0) | 5 | function `UMidiPatchGroup::OnWM_COMMAND(int, int, long, long)` | [427](427-FDLGUTIL.CPP.md) |

</details>
### `edlg::FinaleTestFormatTimeTest`

Vtable `0x1028fc008`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `edlg::FinaleTestFormatTimeTest::run(TestResult&)` | [427](427-FDLGUTIL.CPP.md) |

</details>
### `FinaleTestEvpuDoubleToUserUnitStringTest`

Vtable `0x1028fc048`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestEvpuDoubleToUserUnitStringTest::run(TestResult&)` | [427](427-FDLGUTIL.CPP.md) |

</details>
### `FinaleTestUserUnitStringToEvpuDoubleTest`

Vtable `0x1028fc088`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleTestUserUnitStringToEvpuDoubleTest::run(TestResult&)` | [427](427-FDLGUTIL.CPP.md) |

</details>
