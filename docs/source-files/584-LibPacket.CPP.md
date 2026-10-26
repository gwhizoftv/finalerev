# LibPacket.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 584 of 635 · previous: [PQUEUE.CPP](583-PQUEUE.CPP.md) · next: [ScoreManagerDlgMac.mm](585-ScoreManagerDlgMac.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1009b4d18` |
| End (exclusive) | `0x1009c6798` |
| Bytes | 72,320 |
| Functions | 353 (353 names) |
| Static initializer | `__GLOBAL__sub_I_LibPacket.CPP` at `0x1009c6548`, 592 bytes |
| Types | static initializer 1, constructor 18, destructor 16, method 302, operator 1, C++ function 11, C function 4 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 357 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 341, file-local 12 |
| Main owners | (unqualified) 16, `TEXTEXPRLIB` 16, `FONTNAMELIB` 12, `ftool::KeySignatureTool` 11, `SHAPEEXPRLIB` 10 |
| Cold parts at the end of the code | 4 (172 bytes) |
| Signatures | parameter types for 349, return types for 35; see [record layouts](record-layouts.md) |
| Data placed here | 192 objects: file-local static 22, function-local static 1, guard variable 1, typeinfo 57, typeinfo name 56, vtable 55 |
| Data bytes | 5,813 exact, plus at most 376 more |
| Exception tables | 50 (2,204 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1009b4d18` | 340 | C++ function | hidden | `DoDisplayconcertpitch()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b4e6c` | 48 | method | hidden | `ftool::KeySignatureTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b4e9c` | 704 | C++ function | file-local | `Ke_BuildHandles(bool)` | — | 1. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b515c` | 32 | method | hidden | `ftool::KeySignatureTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` | — | 1. `ftool::TOOL_INIT_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b517c` | 28 | method | hidden | `ftool::KeySignatureTool::DoUpdateBeginHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b5198` | 28 | method | hidden | `ftool::KeySignatureTool::DoUpdateDoneHandler()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b51b4` | 256 | method | hidden | `ftool::KeySignatureTool::DoSelectItemHandler(edraw::HitList_Item const&)` | — | 1. `edraw::HitList_Item const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b52b4` | 1,032 | C++ function | file-local | `Ke_SelectItemTask(DeprecatedSelectionHandle, unsigned short)` | — | 1. `DeprecatedSelectionHandle`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b56bc` | 64 | method | hidden | `ftool::KeySignatureTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` | — | 1. `TM_ITEM_CONTEXTMENU_DISPLAY_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b56fc` | 192 | C++ function | file-local | `DoKeySigContextMenu(EWND, EHPOINT const&)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b57bc` | 192 | method | hidden | `ftool::KeySignatureTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` | — | 1. `TM_ITEM_CONTEXTMENU_COMMAND_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b587c` | 1,520 | C++ function | hidden | `DoKe_ContextMenuCommand(int, edraw::IMTRACKER const&)` | — | 1. `int`<br>2. `edraw::IMTRACKER const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b5e6c` | 8 | method | hidden | `ftool::KeySignatureTool::DoPaletteClickHandler(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b5e74` | 1,160 | method | hidden | `ftool::KeySignatureTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b62fc` | 212 | method | hidden | `ftool::KeySignatureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b63d0` | 184 | method | hidden | `ftool::KeySignatureTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6488` | 1,496 | C++ function | hidden | `SetKeySignature(KeySignature const&, short, short, bool, bool, KeyChangeMode, short)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `KeyChangeMode`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6a60` | 412 | C++ function | hidden | `SetMixedKeySignatures(KeySignature const&, short, short, bool, bool, KeyChangeMode, short)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `short`<br>3. `short`<br>4. `bool`<br>5. `bool`<br>6. `KeyChangeMode`<br>7. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6bfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6c0c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6c1c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6c24` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b6c2c` | 8,720 | method | hidden | `LIBPACKET::GetNextLibPacket(LIBFILE&, ENIGMA_ERROR&)` | — | 1. `LIBFILE&`<br>2. `ENIGMA_ERROR&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8e3c` | 76 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8e88` | 68 | method | hidden | `NoteAlterMgr::CreateLibPacket()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8ecc` | 60 | method | hidden | `PercussionNoteCodeMgr::CreateLibPacket()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8f08` | 104 | method | hidden | `LIBPACKET::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8f70` | 28 | method | hidden | `LIBPACKET::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8f8c` | 40 | method | hidden | `NULLPACKET::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8fb4` | 28 | method | hidden | `NULLPACKET::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b8fd0` | 52 | method | hidden | `NULLPACKET::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9004` | 156 | method | hidden | `CCPIHEADER::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b90a0` | 148 | method | hidden | `CCPIHEADER::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9134` | 108 | method | hidden | `CCPIHEADER::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b91a0` | 48 | method | hidden | `CCPIHEADER::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b91d0` | 1,160 | method | hidden | `OTLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9658` | 120 | method | hidden | `OTLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b96d0` | 76 | method | hidden | `OTLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b971c` | 156 | method | hidden | `OTLIB::ReverseBytes(FinVersion const&, FinVersion const&, short)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b97b8` | 204 | method | hidden | `DTLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9884` | 148 | method | hidden | `DTLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9918` | 84 | method | hidden | `DTLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b996c` | 168 | method | hidden | `DTLIB::ReverseBytes(FinVersion const&, FinVersion const&)` | — | 1. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9a14` | 252 | method | hidden | `GFHOLDCLIP::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9b10` | 232 | method | hidden | `GFHOLDCLIP::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9bf8` | 76 | method | hidden | `GFHOLDCLIP::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9c44` | 72 | method | hidden | `GFHOLDCLIP::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9c8c` | 252 | method | hidden | `FIRSTCLEFCLIP::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9d88` | 232 | method | hidden | `FIRSTCLEFCLIP::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9e70` | 76 | method | hidden | `FIRSTCLEFCLIP::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9ebc` | 72 | method | hidden | `FIRSTCLEFCLIP::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009b9f04` | 300 | constructor | hidden | `InstrumentUUIDClip::InstrumentUUIDClip(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba030` | 4 | constructor | hidden | `InstrumentUUIDClip::InstrumentUUIDClip(short, short)` | none (constructor) | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba034` | 108 | method | hidden | `InstrumentUUIDClip::GetUuid() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba0a0` | 108 | method | hidden | `InstrumentUUIDClip::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba10c` | 108 | method | hidden | `InstrumentUUIDClip::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba178` | 100 | method | hidden | `InstrumentUUIDClip::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba1dc` | 8 | method | hidden | `InstrumentUUIDClip::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba1e4` | 188 | method | hidden | `LAYERCLIP::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba2a0` | 176 | method | hidden | `LAYERCLIP::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba350` | 60 | method | hidden | `LAYERCLIP::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba38c` | 56 | method | hidden | `LAYERCLIP::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba3c4` | 224 | method | hidden | `LYRCLIP::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba4a4` | 160 | method | hidden | `LYRCLIP::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba544` | 120 | method | hidden | `LYRCLIP::SetString(unsigned char const*, short)` | — | 1. `unsigned char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba5bc` | 72 | method | hidden | `LYRCLIP::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba604` | 40 | method | hidden | `LYRCLIP::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba62c` | 464 | method | hidden | `ENTRYDATA::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba7fc` | 324 | method | hidden | `ENTRYDATA::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba940` | 72 | method | hidden | `ENTRYDATA::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009ba988` | 140 | method | hidden | `ENTRYDATA::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009baa14` | 156 | method | hidden | `FRAMEDURA::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009baab0` | 148 | method | hidden | `FRAMEDURA::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bab44` | 76 | method | hidden | `FRAMEDURA::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bab90` | 48 | method | hidden | `FRAMEDURA::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009babc0` | 124 | method | hidden | `MSPECLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bac3c` | 120 | method | hidden | `MSPECLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bacb4` | 108 | method | hidden | `MSPECLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bad20` | 40 | method | hidden | `MSPECLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bad48` | 156 | method | hidden | `INSTUSEDLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bade4` | 148 | method | hidden | `INSTUSEDLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bae78` | 116 | method | hidden | `INSTUSEDLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009baeec` | 48 | method | hidden | `INSTUSEDLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009baf1c` | 1,084 | method | hidden | `StaffStyleClipLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb358` | 120 | method | hidden | `StaffStyleClipLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb3d0` | 84 | method | hidden | `StaffStyleClipLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb424` | 40 | method | hidden | `StaffStyleClipLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb44c` | 8 | method | hidden | `StaffStyleClipLib::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` | — | 1. `TEXT_ENCODING`<br>2. `ENCODETEXT_DATA&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb454` | 232 | method | hidden | `SSASSIGNLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb53c` | 160 | method | hidden | `SSASSIGNLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb5dc` | 108 | method | hidden | `SSASSIGNLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb648` | 40 | method | hidden | `SSASSIGNLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb670` | 156 | method | hidden | `SmartShapeLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb70c` | 264 | method | hidden | `SmartShapeLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb814` | 188 | method | hidden | `SmartShapeLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb8d0` | 40 | method | hidden | `SmartShapeLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb8f8` | 156 | method | hidden | `CenterShapeLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bb994` | 148 | method | hidden | `CenterShapeLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bba28` | 136 | method | hidden | `CenterShapeLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbab0` | 48 | method | hidden | `CenterShapeLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbae0` | 124 | method | hidden | `SmartShapeMeasMarkLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbb5c` | 120 | method | hidden | `SmartShapeMeasMarkLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbbd4` | 68 | method | hidden | `SmartShapeMeasMarkLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbc18` | 40 | method | hidden | `SmartShapeMeasMarkLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbc40` | 52 | constructor | hidden | `SmartShapeEntryMarkLib::SmartShapeEntryMarkLib(int)` | none (constructor) | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbc74` | 156 | method | hidden | `SmartShapeEntryMarkLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbd10` | 148 | method | hidden | `SmartShapeEntryMarkLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbda4` | 68 | method | hidden | `SmartShapeEntryMarkLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbde8` | 48 | method | hidden | `SmartShapeEntryMarkLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbe18` | 124 | method | hidden | `SSLINESTYLELIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbe94` | 120 | method | hidden | `SSLINESTYLELIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbf0c` | 116 | method | hidden | `SSLINESTYLELIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbf80` | 40 | method | hidden | `SSLINESTYLELIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bbfa8` | 224 | method | hidden | `SSLINESTYLE_TEXT_LIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc088` | 148 | method | hidden | `SSLINESTYLE_TEXT_LIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc11c` | 88 | method | hidden | `SSLINESTYLE_TEXT_LIB::SetString(unsigned char const*, short)` | — | 1. `unsigned char const*`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc174` | 72 | method | hidden | `SSLINESTYLE_TEXT_LIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc1bc` | 40 | method | hidden | `SSLINESTYLE_TEXT_LIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc1e4` | 48 | constructor | hidden | `LAYOPTLIB::LAYOPTLIB(LAYOUT_OPTIONS const&)` | none (constructor) | 1. `LAYOUT_OPTIONS const&` (layout: [LAYOUT_OPTIONS](record-layouts.md#layout-LAYOUT_OPTIONS)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc214` | 696 | method | hidden | `LAYOPTLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc4cc` | 428 | method | hidden | `LAYOPTLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc678` | 68 | method | hidden | `LAYOPTLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc6bc` | 128 | method | hidden | `LAYOPTLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc73c` | 20 | method | hidden | `LAYOPTLIB::GetLayoutOptions() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc750` | 296 | method | hidden | `NoteShapeStyleLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc878` | 120 | method | hidden | `NoteShapeStyleLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc8f0` | 68 | method | hidden | `NoteShapeStyleLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc934` | 40 | method | hidden | `NoteShapeStyleLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc95c` | 124 | method | hidden | `NAMEPOSLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bc9d8` | 120 | method | hidden | `NAMEPOSLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bca50` | 68 | method | hidden | `NAMEPOSLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bca94` | 40 | method | hidden | `NAMEPOSLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcabc` | 288 | method | hidden | `DRUMSTAFFLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcbdc` | 120 | method | hidden | `DRUMSTAFFLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcc54` | 76 | method | hidden | `DRUMSTAFFLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcca0` | 40 | method | hidden | `DRUMSTAFFLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bccc8` | 124 | constructor | hidden | `TEXTBLOCKLIB::TEXTBLOCKLIB(TEXTBLOCKLIB const&)` | none (constructor) | 1. `TEXTBLOCKLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcd44` | 4 | constructor | hidden | `TEXTBLOCKLIB::TEXTBLOCKLIB(TEXTBLOCKLIB const&)` | none (constructor) | 1. `TEXTBLOCKLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcd48` | 468 | method | hidden | `TEXTBLOCKLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bcf1c` | 604 | method | hidden | `ETextBlock::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd178` | 396 | method | hidden | `TEXTBLOCKLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd304` | 428 | method | hidden | `ETextBlock::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd4b0` | 72 | method | hidden | `TEXTBLOCKLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd4f8` | 40 | method | hidden | `TEXTBLOCKLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd520` | 96 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB(FONTNAMELIB const&)` | none (constructor) | 1. `FONTNAMELIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd580` | 92 | operator | hidden | `FONTNAMELIB::operator=(FONTNAMELIB const&)` | — | 1. `FONTNAMELIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd5dc` | 116 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd650` | 152 | method | hidden | `FONTNAMELIB::LoadFontInfo()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd6e8` | 4 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd6ec` | 396 | method | hidden | `FONTNAMELIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd878` | 136 | method | hidden | `FONTNAMELIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd900` | 116 | method | hidden | `FONTNAMELIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd974` | 40 | method | hidden | `FONTNAMELIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bd99c` | 112 | method | hidden | `EXECSHAPELIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bda0c` | 300 | method | hidden | `EXECSHAPE::WriteLibRecord(short, LIBFILE&) const` | — | 1. `short`<br>2. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdb38` | 108 | method | hidden | `EXECSHAPELIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdba4` | 244 | method | hidden | `EXECSHAPE::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdc98` | 76 | method | hidden | `EXECSHAPELIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdce4` | 8 | method | hidden | `EXECSHAPELIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdcec` | 332 | method | hidden | `EXECSHAPE::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bde38` | 112 | method | hidden | `SHAPEEXPRLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bdea8` | 896 | method | hidden | `ShapeExprDef::WriteLibBlock(unsigned short, LIBFILE&) const` | — | 1. `unsigned short`<br>2. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be228` | 1,508 | method | hidden | `SHAPEEXPRLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be80c` | 120 | method | hidden | `SHAPEEXPRLIB::ReadShapeDefBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be884` | 180 | method | hidden | `SHAPEEXPRLIB::ReadExecShapeBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009be938` | 408 | method | hidden | `SHAPEEXPRLIB::ReadPercMapRefBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bead0` | 128 | method | hidden | `SHAPEEXPRLIB::ReadPlaydumpShapeBlock(LIBFILE&, bool, unsigned short)` | — | 1. `LIBFILE&`<br>2. `bool`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009beb50` | 304 | method | hidden | `SHAPEEXPRLIB::ReadCategoryBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bec80` | 340 | C++ function | file-local | `ReadCategoryLibBlock(LIBFILE&, short&, bool)` | — | 1. `LIBFILE&`<br>2. `short&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bedd4` | 348 | method | hidden | `SHAPEEXPRLIB::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bef30` | 164 | C++ function | file-local | `WriteCategoryLibBlock(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009befd4` | 204 | method | hidden | `SHAPEEXPRLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf0a0` | 40 | method | hidden | `SHAPEEXPRLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf0c8` | 564 | method | hidden | `MARKINGCATEGORYLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf2fc` | 224 | method | hidden | `MARKINGCATEGORYLIB::SaveCategoryFromBlock() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf3dc` | 260 | method | hidden | `MARKINGCATEGORYLIB::FindEquivalentCategory() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf4e0` | 168 | method | hidden | `MARKINGCATEGORYLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf588` | 72 | method | hidden | `MARKINGCATEGORYLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf5d0` | 48 | method | hidden | `MARKINGCATEGORYLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf600` | 156 | method | hidden | `MEASTEXTASSIGNLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf69c` | 148 | method | hidden | `MEASTEXTASSIGNLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf730` | 84 | method | hidden | `MEASTEXTASSIGNLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf784` | 48 | method | hidden | `MEASTEXTASSIGNLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf7b4` | 428 | method | hidden | `MEASGRAPHICASSIGNLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bf960` | 320 | method | hidden | `MEASGRAPHICASSIGNLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bfaa0` | 72 | method | hidden | `MEASGRAPHICASSIGNLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bfae8` | 72 | method | hidden | `MEASGRAPHICASSIGNLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bfb30` | 444 | method | hidden | `MEASGRAPHICASSIGNLIB::ClipEmbeddedGraphic(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bfcec` | 236 | method | hidden | `MEASGRAPHICASSIGNLIB::EmbedClippedGraphic()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bfdd8` | 252 | method | hidden | `MeasOssiaClip::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bfed4` | 232 | method | hidden | `MeasOssiaClip::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009bffbc` | 156 | method | hidden | `MeasOssiaClip::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0058` | 72 | method | hidden | `MeasOssiaClip::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c00a0` | 156 | method | hidden | `MEASEXPRASSIGNLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c013c` | 148 | method | hidden | `MEASEXPRASSIGNLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c01d0` | 84 | method | hidden | `MEASEXPRASSIGNLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0224` | 48 | method | hidden | `MEASEXPRASSIGNLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0254` | 72 | constructor | hidden | `TextRepeatDefLib::TextRepeatDefLib(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c029c` | 56 | constructor | hidden | `TextRepeatDefLib::TextRepeatDefLib(TextRepeatDefLib const&)` | none (constructor) | 1. `TextRepeatDefLib const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c02d4` | 108 | method | hidden | `TextRepeatDefLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0340` | 108 | method | hidden | `TextRepeatDefLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c03ac` | 76 | method | hidden | `TextRepeatDefLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c03f8` | 40 | method | hidden | `TextRepeatDefLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0420` | 108 | method | hidden | `RepeatEndingStartLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c048c` | 356 | method | hidden | `RepeatEndingStart::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c05f0` | 108 | method | hidden | `RepeatEndingStartLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c065c` | 316 | method | hidden | `RepeatEndingStart::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0798` | 112 | method | hidden | `RepeatEndingStartLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0808` | 40 | method | hidden | `RepeatEndingStartLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0830` | 104 | method | hidden | `RepeatEndingStart::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0898` | 140 | method | hidden | `ArticAssignLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0924` | 228 | method | hidden | `ArticAssign::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0a08` | 136 | method | hidden | `ArticAssignLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0a90` | 204 | method | hidden | `ArticAssign::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0b5c` | 84 | method | hidden | `ArticAssignLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0bb0` | 48 | method | hidden | `ArticAssignLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0be0` | 140 | method | hidden | `LyricAssignLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0c6c` | 356 | method | hidden | `LYRDATA::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0dd0` | 136 | method | hidden | `LyricAssignLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0e58` | 316 | method | hidden | `LYRDATA::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0f94` | 84 | method | hidden | `LyricAssignLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c0fe8` | 48 | method | hidden | `LyricAssignLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1018` | 100 | method | hidden | `LYRDATA::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c107c` | 140 | method | hidden | `AcciAlterLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1108` | 480 | method | hidden | `eedit::AcciAlterEdit::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c12e8` | 136 | method | hidden | `AcciAlterLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1370` | 440 | method | hidden | `eedit::AcciAlterEdit::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1528` | 72 | method | hidden | `AcciAlterLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1570` | 48 | method | hidden | `AcciAlterLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c15a0` | 100 | method | hidden | `eedit::AcciAlterEdit::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1604` | 140 | method | hidden | `NoteAlterLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1690` | 480 | method | hidden | `eedit::NoteAlterEdit::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1870` | 136 | method | hidden | `NoteAlterLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c18f8` | 440 | method | hidden | `eedit::NoteAlterEdit::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1ab0` | 72 | method | hidden | `NoteAlterLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1af8` | 48 | method | hidden | `NoteAlterLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1b28` | 100 | method | hidden | `eedit::NoteAlterEdit::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1b8c` | 140 | method | hidden | `BeamAltLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1c18` | 260 | method | hidden | `BeamAlt::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1d1c` | 136 | method | hidden | `BeamAltLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1da4` | 232 | method | hidden | `BeamAlt::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1e8c` | 84 | method | hidden | `BeamAltLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1ee0` | 48 | method | hidden | `BeamAltLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1f10` | 76 | method | hidden | `BeamAlt::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1f5c` | 140 | method | hidden | `TupletDefLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c1fe8` | 516 | method | hidden | `TupletDef::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c21ec` | 136 | method | hidden | `TupletDefLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2274` | 456 | method | hidden | `TupletDef::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c243c` | 84 | method | hidden | `TupletDefLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2490` | 48 | method | hidden | `TupletDefLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c24c0` | 140 | method | hidden | `TupletDef::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c254c` | 156 | method | hidden | `LyricEntryInfoLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c25e8` | 148 | method | hidden | `LyricEntryInfoLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c267c` | 84 | method | hidden | `LyricEntryInfoLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c26d0` | 48 | method | hidden | `LyricEntryInfoLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2700` | 140 | method | hidden | `PerfDataLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c278c` | 196 | method | hidden | `PERFDATA::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2850` | 136 | method | hidden | `PerfDataLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c28d8` | 176 | method | hidden | `PERFDATA::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2988` | 84 | method | hidden | `PerfDataLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c29dc` | 48 | method | hidden | `PerfDataLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2a0c` | 60 | method | hidden | `PERFDATA::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2a48` | 108 | method | hidden | `TempoDefLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2ab4` | 164 | method | hidden | `TempoDef::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2b58` | 108 | method | hidden | `TempoDefLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2bc4` | 148 | method | hidden | `TempoDef::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2c58` | 76 | method | hidden | `TempoDefLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2ca4` | 40 | method | hidden | `TempoDefLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2ccc` | 52 | method | hidden | `TempoDef::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2d00` | 156 | method | hidden | `MidiExprsLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2d9c` | 148 | method | hidden | `MidiExprsLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2e30` | 84 | method | hidden | `MidiExprsLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2e84` | 48 | method | hidden | `MidiExprsLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2eb4` | 156 | method | hidden | `FloatKeyTimeClip::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2f50` | 148 | method | hidden | `FloatKeyTimeClip::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c2fe4` | 108 | method | hidden | `FloatKeyTimeClip::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3050` | 48 | method | hidden | `FloatKeyTimeClip::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3080` | 112 | method | hidden | `TEXTEXPRLIB::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c30f0` | 1,048 | method | hidden | `TextExpression::WriteLibBlock(unsigned short, LIBFILE&) const` | — | 1. `unsigned short`<br>2. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3508` | 220 | method | hidden | `TEXTEXPRLIB::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c35e4` | 48 | method | hidden | `TEXTEXPRLIB::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3614` | 304 | method | hidden | `TEXTEXPRLIB::ReadCategoryBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3744` | 264 | method | hidden | `TEXTEXPRLIB::ReadOldTextExprBlock(LIBFILE&, unsigned short)` | — | 1. `LIBFILE&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c384c` | 1,076 | method | hidden | `TEXTEXPRLIB::ReadTextBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3c80` | 56 | destructor | hidden | `TEXTBLOCKLIB::~TEXTBLOCKLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3cb8` | 168 | method | hidden | `TEXTEXPRLIB::ReadEnclosureBlock(LIBFILE&, bool, unsigned short)` | — | 1. `LIBFILE&`<br>2. `bool`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3d60` | 20 | method | hidden | `EnclosureLib::SaveEnclosure(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3d74` | 280 | method | hidden | `TEXTEXPRLIB::ReadPlaydumpTextBlock(LIBFILE&, bool, unsigned short)` | — | 1. `LIBFILE&`<br>2. `bool`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3e8c` | 328 | method | hidden | `TEXTEXPRLIB::ReadExecShapeBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c3fd4` | 408 | method | hidden | `TEXTEXPRLIB::ReadPercMapRefBlock(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c416c` | 92 | method | hidden | `TEXTEXPRLIB::ConvertExpressionFont(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c41c8` | 384 | method | hidden | `TEXTEXPRLIB::ReadLibDependencies(LIBFILE&, bool)` | — | 1. `LIBFILE&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4348` | 1,864 | method | hidden | `TEXTEXPRLIB::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4a90` | 20 | method | hidden | `EnclosureLib::LoadEnclosure()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4aa4` | 108 | method | hidden | `EnclosureLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4b10` | 108 | method | hidden | `RepeatBackLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4b7c` | 292 | method | hidden | `RepeatBack::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4ca0` | 108 | method | hidden | `RepeatBackLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4d0c` | 260 | method | hidden | `RepeatBack::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4e10` | 92 | method | hidden | `RepeatBackLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4e6c` | 40 | method | hidden | `RepeatBackLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4e94` | 88 | method | hidden | `RepeatBack::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4eec` | 140 | method | hidden | `MeasNumbIndivPosLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c4f78` | 212 | method | hidden | `MeasNumbIndivPos::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c504c` | 384 | method | hidden | `EnclosureSpec::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c51cc` | 136 | method | hidden | `MeasNumbIndivPosLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5254` | 192 | method | hidden | `MeasNumbIndivPos::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5314` | 232 | method | hidden | `EnclosureSpec::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c53fc` | 92 | method | hidden | `MeasNumbIndivPosLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5458` | 48 | method | hidden | `MeasNumbIndivPosLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5488` | 68 | method | hidden | `MeasNumbIndivPos::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c54cc` | 188 | method | hidden | `PercussionNoteCodeLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5588` | 176 | method | hidden | `PercussionNoteCodeLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5638` | 68 | method | hidden | `PercussionNoteCodeLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c567c` | 48 | method | hidden | `PercussionNoteCodeLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c56ac` | 60 | method | hidden | `PercussionNoteCode::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c56e8` | 188 | method | hidden | `ChordAssignLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c57a4` | 176 | method | hidden | `ChordAssignLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5854` | 116 | method | hidden | `ChordAssignLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c58c8` | 56 | method | hidden | `ChordAssignLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5900` | 12 | method | hidden | `ClefDefListLib::LoadClefDefList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c590c` | 12 | method | hidden | `ClefDefListLib::SaveClefDefList() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5918` | 552 | method | hidden | `ClefDefListLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5b40` | 104 | method | hidden | `ClefDefListLib::WriteLibRecord(LIBFILE&) const` | — | 1. `LIBFILE&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5ba8` | 152 | method | hidden | `ClefDefListLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5c40` | 52 | method | hidden | `ClefDefListLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5c74` | 108 | method | hidden | `EnclosureLib::ReadLibRecord(LIBFILE&)` | — | 1. `LIBFILE&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5ce0` | 68 | method | hidden | `EnclosureLib::CloneLibPacket() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5d24` | 40 | method | hidden | `EnclosureLib::ReverseBytes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5d4c` | 48 | destructor | hidden | `InstrumentUUIDClip::~InstrumentUUIDClip()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5d7c` | 48 | destructor | hidden | `InstrumentUUIDClip::~InstrumentUUIDClip()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5dac` | 60 | destructor | hidden | `LYRCLIP::~LYRCLIP()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5de8` | 56 | destructor | hidden | `LYRCLIP::~LYRCLIP()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5e20` | 56 | destructor | hidden | `TEXTBLOCKLIB::~TEXTBLOCKLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5e58` | 48 | destructor | hidden | `NAMEPOSLIB::~NAMEPOSLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5e88` | 48 | destructor | hidden | `NAMEPOSLIB::~NAMEPOSLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5eb8` | 48 | destructor | hidden | `FONTNAMELIB::~FONTNAMELIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5ee8` | 48 | destructor | hidden | `FONTNAMELIB::~FONTNAMELIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5f18` | 4 | destructor | hidden | `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5f1c` | 20 | destructor | hidden | `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5f30` | 76 | destructor | hidden | `TEXTEXPRLIB::~TEXTEXPRLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5f7c` | 76 | destructor | hidden | `TEXTEXPRLIB::~TEXTEXPRLIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c5fc8` | 60 | destructor | hidden | `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c6004` | 56 | destructor | hidden | `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c603c` | 124 | constructor | hidden | `TEXTEXPRLIB::TEXTEXPRLIB()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c60b8` | 168 | constructor | hidden | `ENTRYDATA::ENTRYDATA(ENTRYDATA const&)` | none (constructor) | 1. `ENTRYDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c6160` | 292 | C++ function | file-local | `ReadCategoryLibFont(LIBFILE&, short&)` | — | 1. `LIBFILE&`<br>2. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c6284` | 160 | C++ function | file-local | `WriteFontLibBlock(LIBFILE&, short)` | — | 1. `LIBFILE&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c6324` | 296 | constructor | hidden | `MARKINGCATEGORYLIB::MARKINGCATEGORYLIB(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c644c` | 156 | constructor | hidden | `MARKINGCATEGORYLIB::MARKINGCATEGORYLIB(MARKINGCATEGORYLIB const&)` | none (constructor) | 1. `MARKINGCATEGORYLIB const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c64e8` | 48 | constructor | hidden | `AcciAlterLib::AcciAlterLib(AcciAlterLib const&)` | none (constructor) | 1. `AcciAlterLib const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c6518` | 48 | constructor | hidden | `NoteAlterLib::NoteAlterLib(NoteAlterLib const&)` | none (constructor) | 1. `NoteAlterLib const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |
| `0x1009c6548` | 592 | static initializer | file-local | `__GLOBAL__sub_I_LibPacket.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:584` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1e450` | 36 | cold clone | file-local | `DoDisplayconcertpitch() (.cold.1)`<br>part of `0x1009b4d18` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009b4d18; range-inference:584` |
| `0x100b1e474` | 36 | cold clone | file-local | `DoDisplayconcertpitch() (.cold.2)`<br>part of `0x1009b4d18` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009b4d18; range-inference:584` |
| `0x100b1e498` | 36 | cold clone | file-local | `SetKeySignature(KeySignature const&, short, short, bool, bool, KeyChangeMode, short) (.cold.1)`<br>part of `0x1009b6488` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009b6488; range-inference:584` |
| `0x100b1e4bc` | 64 | cold clone | file-local | `OTLIB::ReadLibRecord(LIBFILE&) (.cold.1)`<br>part of `0x1009b91d0` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1009b91d0; range-inference:584` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102878713` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ftool::KeySignatureTool` | most functions of `ftool::KeySignatureTool` are here |  | `N5ftool16KeySignatureToolE` |
| `0x10287890c` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LIBPACKET` | most functions of `LIBPACKET` are here |  | `9LIBPACKET` |
| `0x102878917` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OTLIB` | most functions of `OTLIB` are here |  | `5OTLIB` |
| `0x10287891e` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EXECSHAPELIB` | most functions of `EXECSHAPELIB` are here |  | `12EXECSHAPELIB` |
| `0x10287892d` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TEXTBLOCKLIB` | most functions of `TEXTBLOCKLIB` are here |  | `12TEXTBLOCKLIB` |
| `0x10287893c` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NULLPACKET` | lies between data placed in this file (other evidence, “most functions of `NULLPACKET` are here”, pointed to range 72) |  | `10NULLPACKET` |
| `0x102878949` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CCPIHEADER` | most functions of `CCPIHEADER` are here |  | `10CCPIHEADER` |
| `0x102878956` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DTLIB` | most functions of `DTLIB` are here |  | `5DTLIB` |
| `0x10287895d` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GFHOLDCLIP` | most functions of `GFHOLDCLIP` are here |  | `10GFHOLDCLIP` |
| `0x10287896a` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FIRSTCLEFCLIP` | most functions of `FIRSTCLEFCLIP` are here |  | `13FIRSTCLEFCLIP` |
| `0x10287897a` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for InstrumentUUIDClip` | most functions of `InstrumentUUIDClip` are here |  | `18InstrumentUUIDClip` |
| `0x10287898f` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LAYERCLIP` | most functions of `LAYERCLIP` are here |  | `9LAYERCLIP` |
| `0x10287899a` | 9 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LYRCLIP` | most functions of `LYRCLIP` are here |  | `7LYRCLIP` |
| `0x1028789a3` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ENTRYDATA` | most functions of `ENTRYDATA` are here |  | `9ENTRYDATA` |
| `0x1028789ae` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FRAMEDURA` | most functions of `FRAMEDURA` are here |  | `9FRAMEDURA` |
| `0x1028789b9` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MSPECLIB` | most functions of `MSPECLIB` are here |  | `8MSPECLIB` |
| `0x1028789c3` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for INSTUSEDLIB` | most functions of `INSTUSEDLIB` are here |  | `11INSTUSEDLIB` |
| `0x1028789d1` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for StaffStyleClipLib` | most functions of `StaffStyleClipLib` are here |  | `17StaffStyleClipLib` |
| `0x1028789e5` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSASSIGNLIB` | most functions of `SSASSIGNLIB` are here |  | `11SSASSIGNLIB` |
| `0x1028789f3` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteShapeStyleLib` | most functions of `NoteShapeStyleLib` are here |  | `17NoteShapeStyleLib` |
| `0x102878a07` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NAMEPOSLIB` | most functions of `NAMEPOSLIB` are here |  | `10NAMEPOSLIB` |
| `0x102878a14` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DRUMSTAFFLIB` | most functions of `DRUMSTAFFLIB` are here |  | `12DRUMSTAFFLIB` |
| `0x102878a23` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FONTNAMELIB` | most functions of `FONTNAMELIB` are here |  | `11FONTNAMELIB` |
| `0x102878a31` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LAYOPTLIB` | most functions of `LAYOPTLIB` are here |  | `9LAYOPTLIB` |
| `0x102878a3c` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MEASEXPRASSIGNLIB` | most functions of `MEASEXPRASSIGNLIB` are here |  | `17MEASEXPRASSIGNLIB` |
| `0x102878a50` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MEASTEXTASSIGNLIB` | most functions of `MEASTEXTASSIGNLIB` are here |  | `17MEASTEXTASSIGNLIB` |
| `0x102878a64` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MEASGRAPHICASSIGNLIB` | most functions of `MEASGRAPHICASSIGNLIB` are here |  | `20MEASGRAPHICASSIGNLIB` |
| `0x102878a7b` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasOssiaClip` | most functions of `MeasOssiaClip` are here |  | `13MeasOssiaClip` |
| `0x102878a8b` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TEXTEXPRLIB` | most functions of `TEXTEXPRLIB` are here |  | `11TEXTEXPRLIB` |
| `0x102878a99` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SHAPEEXPRLIB` | most functions of `SHAPEEXPRLIB` are here |  | `12SHAPEEXPRLIB` |
| `0x102878aa8` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MARKINGCATEGORYLIB` | most functions of `MARKINGCATEGORYLIB` are here |  | `18MARKINGCATEGORYLIB` |
| `0x102878abd` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextRepeatDefLib` | most functions of `TextRepeatDefLib` are here |  | `16TextRepeatDefLib` |
| `0x102878ad0` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RepeatEndingStartLib` | most functions of `RepeatEndingStartLib` are here |  | `20RepeatEndingStartLib` |
| `0x102878ae7` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ArticAssignLib` | most functions of `ArticAssignLib` are here |  | `14ArticAssignLib` |
| `0x102878af8` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LyricAssignLib` | most functions of `LyricAssignLib` are here |  | `14LyricAssignLib` |
| `0x102878b09` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for AcciAlterLib` | most functions of `AcciAlterLib` are here |  | `12AcciAlterLib` |
| `0x102878b18` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for NoteAlterLib` | most functions of `NoteAlterLib` are here |  | `12NoteAlterLib` |
| `0x102878b27` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for BeamAltLib` | most functions of `BeamAltLib` are here |  | `10BeamAltLib` |
| `0x102878b34` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TupletDefLib` | most functions of `TupletDefLib` are here |  | `12TupletDefLib` |
| `0x102878b43` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for LyricEntryInfoLib` | most functions of `LyricEntryInfoLib` are here |  | `17LyricEntryInfoLib` |
| `0x102878b57` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PerfDataLib` | most functions of `PerfDataLib` are here |  | `11PerfDataLib` |
| `0x102878b65` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TempoDefLib` | most functions of `TempoDefLib` are here |  | `11TempoDefLib` |
| `0x102878b73` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MidiExprsLib` | most functions of `MidiExprsLib` are here |  | `12MidiExprsLib` |
| `0x102878b82` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FloatKeyTimeClip` | most functions of `FloatKeyTimeClip` are here |  | `16FloatKeyTimeClip` |
| `0x102878b95` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for RepeatBackLib` | most functions of `RepeatBackLib` are here |  | `13RepeatBackLib` |
| `0x102878ba5` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MeasNumbIndivPosLib` | most functions of `MeasNumbIndivPosLib` are here |  | `19MeasNumbIndivPosLib` |
| `0x102878bbb` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ChordAssignLib` | most functions of `ChordAssignLib` are here |  | `14ChordAssignLib` |
| `0x102878bcc` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PercussionNoteCodeLib` | most functions of `PercussionNoteCodeLib` are here |  | `21PercussionNoteCodeLib` |
| `0x102878be4` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ClefDefListLib` | most functions of `ClefDefListLib` are here |  | `14ClefDefListLib` |
| `0x102878bf5` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SmartShapeLib` | most functions of `SmartShapeLib` are here |  | `13SmartShapeLib` |
| `0x102878c05` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CenterShapeLib` | most functions of `CenterShapeLib` are here |  | `14CenterShapeLib` |
| `0x102878c16` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SmartShapeMeasMarkLib` | most functions of `SmartShapeMeasMarkLib` are here |  | `21SmartShapeMeasMarkLib` |
| `0x102878c2e` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SmartShapeEntryMarkLib` | most functions of `SmartShapeEntryMarkLib` are here |  | `22SmartShapeEntryMarkLib` |
| `0x102878c47` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSLINESTYLELIB` | most functions of `SSLINESTYLELIB` are here |  | `14SSLINESTYLELIB` |
| `0x102878c58` | 23 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for SSLINESTYLE_TEXT_LIB` | most functions of `SSLINESTYLE_TEXT_LIB` are here |  | `20SSLINESTYLE_TEXT_LIB` |
| `0x102878c6f` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EnclosureLib` | most functions of `EnclosureLib` are here |  | `12EnclosureLib` |
| `0x10290d068` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ftool::KeySignatureTool` | most functions of `ftool::KeySignatureTool` are here |  | single base: `ftool::EditSelectTool` (public) |
| `0x10290d080` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OthersMgr` | lies between data placed in this file | 2 functions (`ETFFILE::WhichOtherFormat`, `LIBPACKET::GetNextLibPacket`) | single base: `DatabaseClassMgr` (public) |
| `0x10290d098` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for InstrumentUUIDClip` | virtual functions of `InstrumentUUIDClip` are in this file | 7 functions (`ClipMeasures`, `PasteMeasures`, …) | 1 group, 6 slots; see Classes |
| `0x10290d0d8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SmartShapeEntryMarkLib` | virtual functions of `SmartShapeEntryMarkLib` are in this file | 8 functions (`FinVector<SmartShapeEntryMarkLib>::operator[]`, `PasteEntrySmartShape`, …) | 1 group, 6 slots; see Classes |
| `0x10290d118` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LAYOPTLIB` | used by code in this file only | 3 functions (`LIBPACKET::GetNextLibPacket`, `LAYOPTLIB::LAYOPTLIB`, …) | 1 group, 6 slots; see Classes |
| `0x10290d158` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TEXTBLOCKLIB` | virtual functions of `TEXTBLOCKLIB` are in this file | 10 functions (`WriteStaffStyleLibraryBranch`, `ReadStaffStyleLibraryRecord`, …) | 1 group, 6 slots; see Classes |
| `0x10290d198` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FONTNAMELIB` | virtual functions of `FONTNAMELIB` are in this file | 44 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 6 slots; see Classes |
| `0x10290d1d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LIBPACKET` | most functions of `LIBPACKET` are here | 82 functions (`ReadLibData`, `ReadKeySigLibraryBranch`, …) | no base |
| `0x10290d1e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OTLIB` | most functions of `OTLIB` are here | 25 functions (`ReadLibData`, `ReadKeySigLibraryBranch`, …) | single base: `LIBPACKET` (public) |
| `0x10290d200` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EXECSHAPELIB` | most functions of `EXECSHAPELIB` are here | 3 functions (`ReadLibData`, `SHAPEEXPRLIB::ReadExecShapeBlock`, …) | single base: `LIBPACKET` (public) |
| `0x10290d218` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextRepeatDefLib` | used by code in this file only | 4 functions (`LIBPACKET::GetNextLibPacket`, `TextRepeatDefLib::TextRepeatDefLib`, …) | 1 group, 6 slots; see Classes |
| `0x10290d258` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TEXTBLOCKLIB` | most functions of `TEXTBLOCKLIB` are here | 3 functions (`ReadStaffStyleLibraryRecord`, `PasteMeasureRecords`, …) | single base: `LIBPACKET` (public) |
| `0x10290d270` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LIBPACKET` | virtual functions of `LIBPACKET` are in this file | 18 functions (`FretStyleLib_Pre25_3::FretStyleLib_Pre25_3`, `DRUMMAPLIB::DRUMMAPLIB`, …) | 1 group, 6 slots; see Classes |
| `0x10290d2b0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NULLPACKET` | virtual functions of `NULLPACKET` are in this file | 4 functions (`MakeFinaleLibrary`, `ClipMeasures`, …) | 1 group, 6 slots; see Classes |
| `0x10290d2f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NULLPACKET` | lies between data placed in this file (other evidence, “most functions of `NULLPACKET` are here”, pointed to range 72) |  | single base: `LIBPACKET` (public) |
| `0x10290d308` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CCPIHEADER` | virtual functions of `CCPIHEADER` are in this file | 4 functions (`ClipMeasures`, `PasteMeasures`, …) | 1 group, 6 slots; see Classes |
| `0x10290d348` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CCPIHEADER` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d360` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OTLIB` | virtual functions of `OTLIB` are in this file | 17 functions (`MakeFinaleLibrary`, `WriteKeySigLibraryBranch`, …) | 1 group, 7 slots; see Classes |
| `0x10290d3a8` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DTLIB` | virtual functions of `DTLIB` are in this file | 9 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 7 slots; see Classes |
| `0x10290d3f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DTLIB` | most functions of `DTLIB` are here | 4 functions (`ReadLibData`, `ReadKeySigLibraryBranch`, …) | single base: `LIBPACKET` (public) |
| `0x10290d408` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GFHOLDCLIP` | virtual functions of `GFHOLDCLIP` are in this file | 3 functions (`ClipMeasures`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290d448` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GFHOLDCLIP` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d460` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FIRSTCLEFCLIP` | virtual functions of `FIRSTCLEFCLIP` are in this file | 9 functions (`ClipMeasures`, `PasteMeasures`, …) | 1 group, 6 slots; see Classes |
| `0x10290d4a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FIRSTCLEFCLIP` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d4b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for InstrumentUUIDClip` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d4d0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LAYERCLIP` | virtual functions of `LAYERCLIP` are in this file | 3 functions (`ClipMeasures`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290d510` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LAYERCLIP` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d528` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LYRCLIP` | virtual functions of `LYRCLIP` are in this file | 6 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290d568` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LYRCLIP` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290d580` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ENTRYDATA` | virtual functions of `ENTRYDATA` are in this file | 3 functions (`ClipMeasures`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290d5c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ENTRYDATA` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 2 functions (`PasteMeasures`, `ReadAndPasteEntriesForStack`) | single base: `LIBPACKET` (public) |
| `0x10290d5d8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FRAMEDURA` | virtual functions of `FRAMEDURA` are in this file | 3 functions (`ClipMeasures`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290d618` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FRAMEDURA` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d630` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MSPECLIB` | virtual functions of `MSPECLIB` are in this file | 4 functions (`ClipMeasures`, `PasteMeasures`, …) | 1 group, 6 slots; see Classes |
| `0x10290d670` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MSPECLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d688` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for INSTUSEDLIB` | virtual functions of `INSTUSEDLIB` are in this file | 3 functions (`ClipMeasures`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290d6c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for INSTUSEDLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d6e0` | 72 | `__DATA_CONST,__const` | vtable | hidden | `vtable for StaffStyleClipLib` | virtual functions of `StaffStyleClipLib` are in this file | 4 functions (`WriteStaffStyleLibraryBranch`, `ReadStaffStyleLibraryRecord`, …) | 1 group, 7 slots; see Classes |
| `0x10290d728` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for StaffStyleClipLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 217) | 1 function (`ReadStaffStyleLibraryRecord`) | single base: `LIBPACKET` (public) |
| `0x10290d740` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSASSIGNLIB` | virtual functions of `SSASSIGNLIB` are in this file | 3 functions (`ClipMeasures`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290d780` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSASSIGNLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d798` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NoteShapeStyleLib` | virtual functions of `NoteShapeStyleLib` are in this file | 4 functions (`WriteStaffStyleLibraryBranch`, `ReadStaffStyleLibraryRecord`, …) | 1 group, 6 slots; see Classes |
| `0x10290d7d8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteShapeStyleLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 217) | 1 function (`ReadStaffStyleLibraryRecord`) | single base: `LIBPACKET` (public) |
| `0x10290d7f0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NAMEPOSLIB` | virtual functions of `NAMEPOSLIB` are in this file | 6 functions (`WriteStaffStyleLibraryBranch`, `ReadStaffStyleLibraryRecord`, …) | 1 group, 6 slots; see Classes |
| `0x10290d830` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NAMEPOSLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 217) | 1 function (`ReadStaffStyleLibraryRecord`) | single base: `LIBPACKET` (public) |
| `0x10290d848` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DRUMSTAFFLIB` | virtual functions of `DRUMSTAFFLIB` are in this file | 5 functions (`WriteStaffStyleLibraryBranch`, `ReadStaffStyleLibraryRecord`, …) | 1 group, 6 slots; see Classes |
| `0x10290d888` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DRUMSTAFFLIB` | most functions of `DRUMSTAFFLIB` are here | 2 functions (`ReadStaffStyleLibraryRecord`, `PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290d8a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FONTNAMELIB` | most functions of `FONTNAMELIB` are here | 17 functions (`ReadLibData`, `ReadKeySigLibraryBranch`, …) | single base: `LIBPACKET` (public) |
| `0x10290d8b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LAYOPTLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 217) | 1 function (`ReadLibData`) | single base: `LIBPACKET` (public) |
| `0x10290d8d0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EXECSHAPELIB` | virtual functions of `EXECSHAPELIB` are in this file | 8 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 6 slots; see Classes |
| `0x10290d910` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MEASEXPRASSIGNLIB` | virtual functions of `MEASEXPRASSIGNLIB` are in this file | 4 functions (`ClipOthers`, `PasteMeasureExpressions`, …) | 1 group, 6 slots; see Classes |
| `0x10290d950` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MEASEXPRASSIGNLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureExpressions`) | single base: `LIBPACKET` (public) |
| `0x10290d968` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MEASTEXTASSIGNLIB` | virtual functions of `MEASTEXTASSIGNLIB` are in this file | 4 functions (`ClipMeasures`, `PasteMeasureRecords`, …) | 1 group, 6 slots; see Classes |
| `0x10290d9a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MEASTEXTASSIGNLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290d9c0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MEASGRAPHICASSIGNLIB` | virtual functions of `MEASGRAPHICASSIGNLIB` are in this file | 4 functions (`ClipMeasures`, `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB`, …) | 1 group, 6 slots; see Classes |
| `0x10290da00` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MEASGRAPHICASSIGNLIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290da18` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasOssiaClip` | virtual functions of `MeasOssiaClip` are in this file | 4 functions (`ClipMeasures`, `PasteMeasureRecords`, …) | 1 group, 6 slots; see Classes |
| `0x10290da58` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasOssiaClip` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290da70` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TEXTEXPRLIB` | virtual functions of `TEXTEXPRLIB` are in this file | 9 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 6 slots; see Classes |
| `0x10290dab0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TEXTEXPRLIB` | most functions of `TEXTEXPRLIB` are here | 3 functions (`ReadLibData`, `PasteMeasureExpressions`, …) | single base: `LIBPACKET` (public) |
| `0x10290dac8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SHAPEEXPRLIB` | virtual functions of `SHAPEEXPRLIB` are in this file | 6 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 6 slots; see Classes |
| `0x10290db08` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SHAPEEXPRLIB` | most functions of `SHAPEEXPRLIB` are here | 2 functions (`ReadLibData`, `PasteMeasureExpressions`) | single base: `LIBPACKET` (public) |
| `0x10290db20` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MARKINGCATEGORYLIB` | used by code in this file only | 3 functions (`LIBPACKET::GetNextLibPacket`, `MARKINGCATEGORYLIB::MARKINGCATEGORYLIB`, …) | 1 group, 6 slots; see Classes |
| `0x10290db60` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MARKINGCATEGORYLIB` | used by code in this file only | 1 function (`ReadCategoryLibBlock`) | single base: `LIBPACKET` (public) |
| `0x10290db78` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextRepeatDefLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 217) | 1 function (`ReadLibTextRepeatDef`) | single base: `LIBPACKET` (public) |
| `0x10290db90` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RepeatEndingStartLib` | virtual functions of `RepeatEndingStartLib` are in this file | 4 functions (`ClipOthers`, `PasteRepeats`, …) | 1 group, 6 slots; see Classes |
| `0x10290dbd0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RepeatEndingStartLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteRepeats`) | single base: `LIBPACKET` (public) |
| `0x10290dbe8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ArticAssignLib` | virtual functions of `ArticAssignLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290dc28` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ArticAssignLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290dc40` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LyricAssignLib` | virtual functions of `LyricAssignLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290dc80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LyricAssignLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290dc98` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for AcciAlterLib` | virtual functions of `AcciAlterLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290dcd8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for AcciAlterLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290dcf0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for NoteAlterLib` | virtual functions of `NoteAlterLib` are in this file | 5 functions (`ClipNoteAlters`, `PasteNoteAlters`, …) | 1 group, 6 slots; see Classes |
| `0x10290dd30` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for NoteAlterLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteNoteAlters`) | single base: `LIBPACKET` (public) |
| `0x10290dd48` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for BeamAltLib` | virtual functions of `BeamAltLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290dd88` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for BeamAltLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290dda0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TupletDefLib` | virtual functions of `TupletDefLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290dde0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TupletDefLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290ddf8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for LyricEntryInfoLib` | virtual functions of `LyricEntryInfoLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290de38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for LyricEntryInfoLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290de50` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PerfDataLib` | virtual functions of `PerfDataLib` are in this file | 4 functions (`ClipMeasures`, `PasteEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290de90` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PerfDataLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290dea8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TempoDefLib` | virtual functions of `TempoDefLib` are in this file | 4 functions (`PasteMeasures`, `ClipOthers`, …) | 1 group, 6 slots; see Classes |
| `0x10290dee8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TempoDefLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasures`) | single base: `LIBPACKET` (public) |
| `0x10290df00` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MidiExprsLib` | virtual functions of `MidiExprsLib` are in this file | 4 functions (`ClipMeasures`, `PasteMeasureRecords`, …) | 1 group, 6 slots; see Classes |
| `0x10290df40` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MidiExprsLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290df58` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FloatKeyTimeClip` | virtual functions of `FloatKeyTimeClip` are in this file | 4 functions (`ClipMeasures`, `PasteMeasureRecords`, …) | 1 group, 6 slots; see Classes |
| `0x10290df98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FloatKeyTimeClip` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290dfb0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for RepeatBackLib` | virtual functions of `RepeatBackLib` are in this file | 4 functions (`ClipOthers`, `PasteRepeats`, …) | 1 group, 6 slots; see Classes |
| `0x10290dff0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for RepeatBackLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteRepeats`) | single base: `LIBPACKET` (public) |
| `0x10290e008` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MeasNumbIndivPosLib` | virtual functions of `MeasNumbIndivPosLib` are in this file | 4 functions (`ClipMeasures`, `PasteMeasureRecords`, …) | 1 group, 6 slots; see Classes |
| `0x10290e048` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MeasNumbIndivPosLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290e060` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ChordAssignLib` | virtual functions of `ChordAssignLib` are in this file | 4 functions (`ClipMeasures`, `PasteMeasureRecords`, …) | 1 group, 6 slots; see Classes |
| `0x10290e0a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ChordAssignLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteMeasureRecords`) | single base: `LIBPACKET` (public) |
| `0x10290e0b8` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PercussionNoteCodeLib` | virtual functions of `PercussionNoteCodeLib` are in this file | 4 functions (`PercussionNoteCodeMgr::ClipEntryDetails`, `PasteNoteCodeEntryDetails`, …) | 1 group, 6 slots; see Classes |
| `0x10290e0f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PercussionNoteCodeLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteNoteCodeEntryDetails`) | single base: `LIBPACKET` (public) |
| `0x10290e110` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ClefDefListLib` | virtual functions of `ClefDefListLib` are in this file | 3 functions (`MakeFinaleLibrary`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290e150` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ClefDefListLib` | most functions of `ClefDefListLib` are here | 2 functions (`ReadLibData`, `ReadGlobalLibrary_Pre_26_2`) | single base: `LIBPACKET` (public) |
| `0x10290e168` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SmartShapeLib` | virtual functions of `SmartShapeLib` are in this file | 6 functions (`ClipOthers`, `ClipEntrySmartShape`, …) | 1 group, 6 slots; see Classes |
| `0x10290e1a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SmartShapeLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 2 functions (`PasteEntrySmartShape`, `PasteOther`) | single base: `LIBPACKET` (public) |
| `0x10290e1c0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CenterShapeLib` | virtual functions of `CenterShapeLib` are in this file | 6 functions (`ClipOthers`, `ClipEntrySmartShape`, …) | 1 group, 6 slots; see Classes |
| `0x10290e200` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CenterShapeLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 2 functions (`PasteEntrySmartShape`, `PasteOther`) | single base: `LIBPACKET` (public) |
| `0x10290e218` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SmartShapeMeasMarkLib` | virtual functions of `SmartShapeMeasMarkLib` are in this file | 6 functions (`ClipOthers`, `ClipEntrySmartShape`, …) | 1 group, 6 slots; see Classes |
| `0x10290e258` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SmartShapeMeasMarkLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 2 functions (`PasteEntrySmartShape`, `PasteOther`) | single base: `LIBPACKET` (public) |
| `0x10290e270` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SmartShapeEntryMarkLib` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 2 functions (`PasteMeasures`, `PasteEntrySmartShape`) | single base: `LIBPACKET` (public) |
| `0x10290e288` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSLINESTYLELIB` | virtual functions of `SSLINESTYLELIB` are in this file | 6 functions (`MakeFinaleLibrary`, `ReadLibData`, …) | 1 group, 6 slots; see Classes |
| `0x10290e2c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSLINESTYLELIB` | most functions of `SSLINESTYLELIB` are here | 2 functions (`ReadLibData`, `PasteSmartShapeLineStyle`) | single base: `LIBPACKET` (public) |
| `0x10290e2e0` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for SSLINESTYLE_TEXT_LIB` | virtual functions of `SSLINESTYLE_TEXT_LIB` are in this file | 7 functions (`MakeFinaleLibrary`, `PasteSmartShapeLineStyleText`, …) | 1 group, 6 slots; see Classes |
| `0x10290e320` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for SSLINESTYLE_TEXT_LIB` | lies between data placed in this file (other evidence, “used by code in this file only”, pointed to range 224) | 1 function (`PasteSmartShapeLineStyleText`) | single base: `LIBPACKET` (public) |
| `0x10290e338` | 64 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EnclosureLib` | virtual functions of `EnclosureLib` are in this file | 4 functions (`WriteLibTextRepeatDef`, `LIBPACKET::GetNextLibPacket`, …) | 1 group, 6 slots; see Classes |
| `0x10290e378` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EnclosureLib` | most functions of `EnclosureLib` are here | 2 functions (`ReadLibTextRepeatDef`, `TEXTEXPRLIB::ReadEnclosureBlock`) | single base: `LIBPACKET` (public) |
| `0x102b9a500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a5a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a5b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a5c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a5d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a5e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a5f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b9a640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b9a650` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_LibPacket.CPP`) | zero-filled |
| `0x102b9a668` | ≤ 8 | `__DATA,__bss` | function-local static | file-local | `OTLIB::ReadLibRecord(LIBFILE&)::beamSettings` | static in `OTLIB::ReadLibRecord(LIBFILE&)` | 1 function (`OTLIB::ReadLibRecord`): read 2 at +0x0; write 2 at +0x0 | zero-filled |
| `0x102b9a670` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for OTLIB::ReadLibRecord(LIBFILE&)::beamSettings` | static in `OTLIB::ReadLibRecord(LIBFILE&)` | 1 function (`OTLIB::ReadLibRecord`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `InstrumentUUIDClip`

Vtable `0x10290d098`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `InstrumentUUIDClip::~InstrumentUUIDClip()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `InstrumentUUIDClip::~InstrumentUUIDClip()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `InstrumentUUIDClip::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `InstrumentUUIDClip::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `InstrumentUUIDClip::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `InstrumentUUIDClip::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `SmartShapeEntryMarkLib`

Vtable `0x10290d0d8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SmartShapeEntryMarkLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SmartShapeEntryMarkLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SmartShapeEntryMarkLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SmartShapeEntryMarkLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `LAYOPTLIB`

Vtable `0x10290d118`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `LAYOPTLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `LAYOPTLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `LAYOPTLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `LAYOPTLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `TEXTBLOCKLIB`

Vtable `0x10290d158`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TEXTBLOCKLIB::~TEXTBLOCKLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `TEXTBLOCKLIB::~TEXTBLOCKLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `TEXTBLOCKLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `TEXTBLOCKLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `TEXTBLOCKLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `TEXTBLOCKLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `FONTNAMELIB`

Vtable `0x10290d198`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FONTNAMELIB::~FONTNAMELIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `FONTNAMELIB::~FONTNAMELIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `FONTNAMELIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `FONTNAMELIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `FONTNAMELIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `FONTNAMELIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `TextRepeatDefLib`

Vtable `0x10290d218`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TextRepeatDefLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `TextRepeatDefLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `TextRepeatDefLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `TextRepeatDefLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `LIBPACKET`

Vtable `0x10290d270`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 1 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 2 | function `LIBPACKET::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `LIBPACKET::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |

</details>
### `NULLPACKET`

Vtable `0x10290d2b0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `NULLPACKET::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `NULLPACKET::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `NULLPACKET::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `CCPIHEADER`

Vtable `0x10290d308`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CCPIHEADER::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `CCPIHEADER::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `CCPIHEADER::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `CCPIHEADER::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `OTLIB`

Vtable `0x10290d360`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `OTLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `OTLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `OTLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `OTLIB::ReverseBytes(FinVersion const&, FinVersion const&, short)` | [584](584-LibPacket.CPP.md) |

</details>
### `DTLIB`

Vtable `0x10290d3a8`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `DTLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `DTLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `DTLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `DTLIB::ReverseBytes(FinVersion const&, FinVersion const&)` | [584](584-LibPacket.CPP.md) |

</details>
### `GFHOLDCLIP`

Vtable `0x10290d408`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `GFHOLDCLIP::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `GFHOLDCLIP::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `GFHOLDCLIP::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `GFHOLDCLIP::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `FIRSTCLEFCLIP`

Vtable `0x10290d460`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `FIRSTCLEFCLIP::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `FIRSTCLEFCLIP::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `FIRSTCLEFCLIP::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `FIRSTCLEFCLIP::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `LAYERCLIP`

Vtable `0x10290d4d0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `LAYERCLIP::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `LAYERCLIP::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `LAYERCLIP::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `LAYERCLIP::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `LYRCLIP`

Vtable `0x10290d528`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `LYRCLIP::~LYRCLIP()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `LYRCLIP::~LYRCLIP()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `LYRCLIP::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `LYRCLIP::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `LYRCLIP::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `LYRCLIP::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `ENTRYDATA`

Vtable `0x10290d580`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ENTRYDATA::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `ENTRYDATA::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `ENTRYDATA::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `ENTRYDATA::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `FRAMEDURA`

Vtable `0x10290d5d8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `FRAMEDURA::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `FRAMEDURA::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `FRAMEDURA::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `FRAMEDURA::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MSPECLIB`

Vtable `0x10290d630`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MSPECLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MSPECLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MSPECLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MSPECLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `INSTUSEDLIB`

Vtable `0x10290d688`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `INSTUSEDLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `INSTUSEDLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `INSTUSEDLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `INSTUSEDLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `StaffStyleClipLib`

Vtable `0x10290d6e0`, 72 bytes, 1 group(s), 7 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `StaffStyleClipLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `StaffStyleClipLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `StaffStyleClipLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `StaffStyleClipLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 6 | function `StaffStyleClipLib::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` | [584](584-LibPacket.CPP.md) |

</details>
### `SSASSIGNLIB`

Vtable `0x10290d740`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SSASSIGNLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SSASSIGNLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SSASSIGNLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SSASSIGNLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `NoteShapeStyleLib`

Vtable `0x10290d798`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `NoteShapeStyleLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `NoteShapeStyleLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `NoteShapeStyleLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `NoteShapeStyleLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `NAMEPOSLIB`

Vtable `0x10290d7f0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NAMEPOSLIB::~NAMEPOSLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `NAMEPOSLIB::~NAMEPOSLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `NAMEPOSLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `NAMEPOSLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `NAMEPOSLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `NAMEPOSLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `DRUMSTAFFLIB`

Vtable `0x10290d848`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `DRUMSTAFFLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `DRUMSTAFFLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `DRUMSTAFFLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `DRUMSTAFFLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `EXECSHAPELIB`

Vtable `0x10290d8d0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `EXECSHAPELIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `EXECSHAPELIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `EXECSHAPELIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `EXECSHAPELIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MEASEXPRASSIGNLIB`

Vtable `0x10290d910`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MEASEXPRASSIGNLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MEASEXPRASSIGNLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MEASEXPRASSIGNLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MEASEXPRASSIGNLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MEASTEXTASSIGNLIB`

Vtable `0x10290d968`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MEASTEXTASSIGNLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MEASTEXTASSIGNLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MEASTEXTASSIGNLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MEASTEXTASSIGNLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MEASGRAPHICASSIGNLIB`

Vtable `0x10290d9c0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `MEASGRAPHICASSIGNLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MEASGRAPHICASSIGNLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MEASGRAPHICASSIGNLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MEASGRAPHICASSIGNLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MeasOssiaClip`

Vtable `0x10290da18`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MeasOssiaClip::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MeasOssiaClip::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MeasOssiaClip::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MeasOssiaClip::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `TEXTEXPRLIB`

Vtable `0x10290da70`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TEXTEXPRLIB::~TEXTEXPRLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `TEXTEXPRLIB::~TEXTEXPRLIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `TEXTEXPRLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `TEXTEXPRLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `TEXTEXPRLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `TEXTEXPRLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `SHAPEEXPRLIB`

Vtable `0x10290dac8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SHAPEEXPRLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SHAPEEXPRLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SHAPEEXPRLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SHAPEEXPRLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MARKINGCATEGORYLIB`

Vtable `0x10290db20`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MARKINGCATEGORYLIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MARKINGCATEGORYLIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MARKINGCATEGORYLIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MARKINGCATEGORYLIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `RepeatEndingStartLib`

Vtable `0x10290db90`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `RepeatEndingStartLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `RepeatEndingStartLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `RepeatEndingStartLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `RepeatEndingStartLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `ArticAssignLib`

Vtable `0x10290dbe8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ArticAssignLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `ArticAssignLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `ArticAssignLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `ArticAssignLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `LyricAssignLib`

Vtable `0x10290dc40`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `LyricAssignLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `LyricAssignLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `LyricAssignLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `LyricAssignLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `AcciAlterLib`

Vtable `0x10290dc98`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `AcciAlterLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `AcciAlterLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `AcciAlterLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `AcciAlterLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `NoteAlterLib`

Vtable `0x10290dcf0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `NoteAlterLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `NoteAlterLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `NoteAlterLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `NoteAlterLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `BeamAltLib`

Vtable `0x10290dd48`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `BeamAltLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `BeamAltLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `BeamAltLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `BeamAltLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `TupletDefLib`

Vtable `0x10290dda0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TupletDefLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `TupletDefLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `TupletDefLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `TupletDefLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `LyricEntryInfoLib`

Vtable `0x10290ddf8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `LyricEntryInfoLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `LyricEntryInfoLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `LyricEntryInfoLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `LyricEntryInfoLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `PerfDataLib`

Vtable `0x10290de50`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `PerfDataLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `PerfDataLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `PerfDataLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `PerfDataLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `TempoDefLib`

Vtable `0x10290dea8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `TempoDefLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `TempoDefLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `TempoDefLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `TempoDefLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MidiExprsLib`

Vtable `0x10290df00`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MidiExprsLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MidiExprsLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MidiExprsLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MidiExprsLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `FloatKeyTimeClip`

Vtable `0x10290df58`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `FloatKeyTimeClip::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `FloatKeyTimeClip::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `FloatKeyTimeClip::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `FloatKeyTimeClip::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `RepeatBackLib`

Vtable `0x10290dfb0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `RepeatBackLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `RepeatBackLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `RepeatBackLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `RepeatBackLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `MeasNumbIndivPosLib`

Vtable `0x10290e008`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `MeasNumbIndivPosLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `MeasNumbIndivPosLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `MeasNumbIndivPosLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `MeasNumbIndivPosLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `ChordAssignLib`

Vtable `0x10290e060`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ChordAssignLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `ChordAssignLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `ChordAssignLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `ChordAssignLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `PercussionNoteCodeLib`

Vtable `0x10290e0b8`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `PercussionNoteCodeLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `PercussionNoteCodeLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `PercussionNoteCodeLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `PercussionNoteCodeLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `ClefDefListLib`

Vtable `0x10290e110`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `ClefDefListLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `ClefDefListLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `ClefDefListLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `ClefDefListLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `SmartShapeLib`

Vtable `0x10290e168`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SmartShapeLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SmartShapeLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SmartShapeLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SmartShapeLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `CenterShapeLib`

Vtable `0x10290e1c0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `CenterShapeLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `CenterShapeLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `CenterShapeLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `CenterShapeLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `SmartShapeMeasMarkLib`

Vtable `0x10290e218`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SmartShapeMeasMarkLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SmartShapeMeasMarkLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SmartShapeMeasMarkLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SmartShapeMeasMarkLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `SSLINESTYLELIB`

Vtable `0x10290e288`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `SSLINESTYLELIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SSLINESTYLELIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SSLINESTYLELIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SSLINESTYLELIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `SSLINESTYLE_TEXT_LIB`

Vtable `0x10290e2e0`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 1 | function `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 2 | function `SSLINESTYLE_TEXT_LIB::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `SSLINESTYLE_TEXT_LIB::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `SSLINESTYLE_TEXT_LIB::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `SSLINESTYLE_TEXT_LIB::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
### `EnclosureLib`

Vtable `0x10290e338`, 64 bytes, 1 group(s), 6 slot(s). Typeinfo: single base: `LIBPACKET` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 2 | function `EnclosureLib::ReadLibRecord(LIBFILE&)` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 3 | function `EnclosureLib::WriteLibRecord(LIBFILE&) const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 4 | function `EnclosureLib::CloneLibPacket() const` | [584](584-LibPacket.CPP.md) |
| 0 (0) | 5 | function `EnclosureLib::ReverseBytes()` | [584](584-LibPacket.CPP.md) |

</details>
