# LibPacket.CPP

[Index](../SOURCE-FILES.md) · range 584 of 635 · previous: [PQUEUE.CPP](583-PQUEUE.CPP.md) · next: [ScoreManagerDlgMac.mm](585-ScoreManagerDlgMac.mm.md)

| Property | Value |
| --- | --- |
| Start | `0x1009b4d18` |
| End (exclusive) | `0x1009c6798` |
| Bytes | 72,320 |
| Functions | 353 (353 names) |
| Static initializer | `__GLOBAL__sub_I_LibPacket.CPP` at `0x1009c6548`, 592 bytes |
| Types | static initializer 1, constructor 18, destructor 16, method 302, operator 1, C++ function 11, C function 4 |
| Linkage | hidden 341, file-local 12 |
| Main owners | (unqualified) 16, `TEXTEXPRLIB` 16, `FONTNAMELIB` 12, `ftool::KeySignatureTool` 11, `SHAPEEXPRLIB` 10 |
| Cold parts at the end of the code | 4 (172 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1009b4d18` | 340 | C++ function | hidden | `DoDisplayconcertpitch()` |
| `0x1009b4e6c` | 48 | method | hidden | `ftool::KeySignatureTool::DoToolInitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1009b4e9c` | 704 | C++ function | file-local | `Ke_BuildHandles(bool)` |
| `0x1009b515c` | 32 | method | hidden | `ftool::KeySignatureTool::DoToolExitHandler(ftool::TOOL_INIT_MODE)` |
| `0x1009b517c` | 28 | method | hidden | `ftool::KeySignatureTool::DoUpdateBeginHandler()` |
| `0x1009b5198` | 28 | method | hidden | `ftool::KeySignatureTool::DoUpdateDoneHandler()` |
| `0x1009b51b4` | 256 | method | hidden | `ftool::KeySignatureTool::DoSelectItemHandler(edraw::HitList_Item const&)` |
| `0x1009b52b4` | 1,032 | C++ function | file-local | `Ke_SelectItemTask(DeprecatedSelectionHandle, unsigned short)` |
| `0x1009b56bc` | 64 | method | hidden | `ftool::KeySignatureTool::DoItemContextMenuDisplayHandler(TM_ITEM_CONTEXTMENU_DISPLAY_DATA&)` |
| `0x1009b56fc` | 192 | C++ function | file-local | `DoKeySigContextMenu(EWND, EHPOINT const&)` |
| `0x1009b57bc` | 192 | method | hidden | `ftool::KeySignatureTool::DoItemContextMenuCommandHandler(TM_ITEM_CONTEXTMENU_COMMAND_DATA const&)` |
| `0x1009b587c` | 1,520 | C++ function | hidden | `DoKe_ContextMenuCommand(int, edraw::IMTRACKER const&)` |
| `0x1009b5e6c` | 8 | method | hidden | `ftool::KeySignatureTool::DoPaletteClickHandler(unsigned int)` |
| `0x1009b5e74` | 1,160 | method | hidden | `ftool::KeySignatureTool::DoKeyDownHandler(TM_KEYDOWN_DATA const&)` |
| `0x1009b62fc` | 212 | method | hidden | `ftool::KeySignatureTool::DoMouseClickHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1009b63d0` | 184 | method | hidden | `ftool::KeySignatureTool::DoRightMouseUpHandler(TM_MOUSECLICK_DATA const&)` |
| `0x1009b6488` | 1,496 | C++ function | hidden | `SetKeySignature(KeySignature const&, short, short, bool, bool, KeyChangeMode, short)` |
| `0x1009b6a60` | 412 | C++ function | hidden | `SetMixedKeySignatures(KeySignature const&, short, short, bool, bool, KeyChangeMode, short)` |
| `0x1009b6bfc` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1009b6c0c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1009b6c1c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1009b6c24` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1009b6c2c` | 8,720 | method | hidden | `LIBPACKET::GetNextLibPacket(LIBFILE&, ENIGMA_ERROR&)` |
| `0x1009b8e3c` | 76 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB()` |
| `0x1009b8e88` | 68 | method | hidden | `NoteAlterMgr::CreateLibPacket()` |
| `0x1009b8ecc` | 60 | method | hidden | `PercussionNoteCodeMgr::CreateLibPacket()` |
| `0x1009b8f08` | 104 | method | hidden | `LIBPACKET::ReadLibRecord(LIBFILE&)` |
| `0x1009b8f70` | 28 | method | hidden | `LIBPACKET::WriteLibRecord(LIBFILE&) const` |
| `0x1009b8f8c` | 40 | method | hidden | `NULLPACKET::ReadLibRecord(LIBFILE&)` |
| `0x1009b8fb4` | 28 | method | hidden | `NULLPACKET::WriteLibRecord(LIBFILE&) const` |
| `0x1009b8fd0` | 52 | method | hidden | `NULLPACKET::CloneLibPacket() const` |
| `0x1009b9004` | 156 | method | hidden | `CCPIHEADER::ReadLibRecord(LIBFILE&)` |
| `0x1009b90a0` | 148 | method | hidden | `CCPIHEADER::WriteLibRecord(LIBFILE&) const` |
| `0x1009b9134` | 108 | method | hidden | `CCPIHEADER::CloneLibPacket() const` |
| `0x1009b91a0` | 48 | method | hidden | `CCPIHEADER::ReverseBytes()` |
| `0x1009b91d0` | 1,160 | method | hidden | `OTLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009b9658` | 120 | method | hidden | `OTLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009b96d0` | 76 | method | hidden | `OTLIB::CloneLibPacket() const` |
| `0x1009b971c` | 156 | method | hidden | `OTLIB::ReverseBytes(FinVersion const&, FinVersion const&, short)` |
| `0x1009b97b8` | 204 | method | hidden | `DTLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009b9884` | 148 | method | hidden | `DTLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009b9918` | 84 | method | hidden | `DTLIB::CloneLibPacket() const` |
| `0x1009b996c` | 168 | method | hidden | `DTLIB::ReverseBytes(FinVersion const&, FinVersion const&)` |
| `0x1009b9a14` | 252 | method | hidden | `GFHOLDCLIP::ReadLibRecord(LIBFILE&)` |
| `0x1009b9b10` | 232 | method | hidden | `GFHOLDCLIP::WriteLibRecord(LIBFILE&) const` |
| `0x1009b9bf8` | 76 | method | hidden | `GFHOLDCLIP::CloneLibPacket() const` |
| `0x1009b9c44` | 72 | method | hidden | `GFHOLDCLIP::ReverseBytes()` |
| `0x1009b9c8c` | 252 | method | hidden | `FIRSTCLEFCLIP::ReadLibRecord(LIBFILE&)` |
| `0x1009b9d88` | 232 | method | hidden | `FIRSTCLEFCLIP::WriteLibRecord(LIBFILE&) const` |
| `0x1009b9e70` | 76 | method | hidden | `FIRSTCLEFCLIP::CloneLibPacket() const` |
| `0x1009b9ebc` | 72 | method | hidden | `FIRSTCLEFCLIP::ReverseBytes()` |
| `0x1009b9f04` | 300 | constructor | hidden | `InstrumentUUIDClip::InstrumentUUIDClip(short, short)` |
| `0x1009ba030` | 4 | constructor | hidden | `InstrumentUUIDClip::InstrumentUUIDClip(short, short)` |
| `0x1009ba034` | 108 | method | hidden | `InstrumentUUIDClip::GetUuid() const` |
| `0x1009ba0a0` | 108 | method | hidden | `InstrumentUUIDClip::ReadLibRecord(LIBFILE&)` |
| `0x1009ba10c` | 108 | method | hidden | `InstrumentUUIDClip::WriteLibRecord(LIBFILE&) const` |
| `0x1009ba178` | 100 | method | hidden | `InstrumentUUIDClip::CloneLibPacket() const` |
| `0x1009ba1dc` | 8 | method | hidden | `InstrumentUUIDClip::ReverseBytes()` |
| `0x1009ba1e4` | 188 | method | hidden | `LAYERCLIP::ReadLibRecord(LIBFILE&)` |
| `0x1009ba2a0` | 176 | method | hidden | `LAYERCLIP::WriteLibRecord(LIBFILE&) const` |
| `0x1009ba350` | 60 | method | hidden | `LAYERCLIP::CloneLibPacket() const` |
| `0x1009ba38c` | 56 | method | hidden | `LAYERCLIP::ReverseBytes()` |
| `0x1009ba3c4` | 224 | method | hidden | `LYRCLIP::ReadLibRecord(LIBFILE&)` |
| `0x1009ba4a4` | 160 | method | hidden | `LYRCLIP::WriteLibRecord(LIBFILE&) const` |
| `0x1009ba544` | 120 | method | hidden | `LYRCLIP::SetString(unsigned char const*, short)` |
| `0x1009ba5bc` | 72 | method | hidden | `LYRCLIP::CloneLibPacket() const` |
| `0x1009ba604` | 40 | method | hidden | `LYRCLIP::ReverseBytes()` |
| `0x1009ba62c` | 464 | method | hidden | `ENTRYDATA::ReadLibRecord(LIBFILE&)` |
| `0x1009ba7fc` | 324 | method | hidden | `ENTRYDATA::WriteLibRecord(LIBFILE&) const` |
| `0x1009ba940` | 72 | method | hidden | `ENTRYDATA::CloneLibPacket() const` |
| `0x1009ba988` | 140 | method | hidden | `ENTRYDATA::ReverseBytes()` |
| `0x1009baa14` | 156 | method | hidden | `FRAMEDURA::ReadLibRecord(LIBFILE&)` |
| `0x1009baab0` | 148 | method | hidden | `FRAMEDURA::WriteLibRecord(LIBFILE&) const` |
| `0x1009bab44` | 76 | method | hidden | `FRAMEDURA::CloneLibPacket() const` |
| `0x1009bab90` | 48 | method | hidden | `FRAMEDURA::ReverseBytes()` |
| `0x1009babc0` | 124 | method | hidden | `MSPECLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bac3c` | 120 | method | hidden | `MSPECLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bacb4` | 108 | method | hidden | `MSPECLIB::CloneLibPacket() const` |
| `0x1009bad20` | 40 | method | hidden | `MSPECLIB::ReverseBytes()` |
| `0x1009bad48` | 156 | method | hidden | `INSTUSEDLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bade4` | 148 | method | hidden | `INSTUSEDLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bae78` | 116 | method | hidden | `INSTUSEDLIB::CloneLibPacket() const` |
| `0x1009baeec` | 48 | method | hidden | `INSTUSEDLIB::ReverseBytes()` |
| `0x1009baf1c` | 1,084 | method | hidden | `StaffStyleClipLib::ReadLibRecord(LIBFILE&)` |
| `0x1009bb358` | 120 | method | hidden | `StaffStyleClipLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009bb3d0` | 84 | method | hidden | `StaffStyleClipLib::CloneLibPacket() const` |
| `0x1009bb424` | 40 | method | hidden | `StaffStyleClipLib::ReverseBytes()` |
| `0x1009bb44c` | 8 | method | hidden | `StaffStyleClipLib::EncodeText(TEXT_ENCODING, ENCODETEXT_DATA&)` |
| `0x1009bb454` | 232 | method | hidden | `SSASSIGNLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bb53c` | 160 | method | hidden | `SSASSIGNLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bb5dc` | 108 | method | hidden | `SSASSIGNLIB::CloneLibPacket() const` |
| `0x1009bb648` | 40 | method | hidden | `SSASSIGNLIB::ReverseBytes()` |
| `0x1009bb670` | 156 | method | hidden | `SmartShapeLib::ReadLibRecord(LIBFILE&)` |
| `0x1009bb70c` | 264 | method | hidden | `SmartShapeLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009bb814` | 188 | method | hidden | `SmartShapeLib::CloneLibPacket() const` |
| `0x1009bb8d0` | 40 | method | hidden | `SmartShapeLib::ReverseBytes()` |
| `0x1009bb8f8` | 156 | method | hidden | `CenterShapeLib::ReadLibRecord(LIBFILE&)` |
| `0x1009bb994` | 148 | method | hidden | `CenterShapeLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009bba28` | 136 | method | hidden | `CenterShapeLib::CloneLibPacket() const` |
| `0x1009bbab0` | 48 | method | hidden | `CenterShapeLib::ReverseBytes()` |
| `0x1009bbae0` | 124 | method | hidden | `SmartShapeMeasMarkLib::ReadLibRecord(LIBFILE&)` |
| `0x1009bbb5c` | 120 | method | hidden | `SmartShapeMeasMarkLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009bbbd4` | 68 | method | hidden | `SmartShapeMeasMarkLib::CloneLibPacket() const` |
| `0x1009bbc18` | 40 | method | hidden | `SmartShapeMeasMarkLib::ReverseBytes()` |
| `0x1009bbc40` | 52 | constructor | hidden | `SmartShapeEntryMarkLib::SmartShapeEntryMarkLib(int)` |
| `0x1009bbc74` | 156 | method | hidden | `SmartShapeEntryMarkLib::ReadLibRecord(LIBFILE&)` |
| `0x1009bbd10` | 148 | method | hidden | `SmartShapeEntryMarkLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009bbda4` | 68 | method | hidden | `SmartShapeEntryMarkLib::CloneLibPacket() const` |
| `0x1009bbde8` | 48 | method | hidden | `SmartShapeEntryMarkLib::ReverseBytes()` |
| `0x1009bbe18` | 124 | method | hidden | `SSLINESTYLELIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bbe94` | 120 | method | hidden | `SSLINESTYLELIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bbf0c` | 116 | method | hidden | `SSLINESTYLELIB::CloneLibPacket() const` |
| `0x1009bbf80` | 40 | method | hidden | `SSLINESTYLELIB::ReverseBytes()` |
| `0x1009bbfa8` | 224 | method | hidden | `SSLINESTYLE_TEXT_LIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bc088` | 148 | method | hidden | `SSLINESTYLE_TEXT_LIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bc11c` | 88 | method | hidden | `SSLINESTYLE_TEXT_LIB::SetString(unsigned char const*, short)` |
| `0x1009bc174` | 72 | method | hidden | `SSLINESTYLE_TEXT_LIB::CloneLibPacket() const` |
| `0x1009bc1bc` | 40 | method | hidden | `SSLINESTYLE_TEXT_LIB::ReverseBytes()` |
| `0x1009bc1e4` | 48 | constructor | hidden | `LAYOPTLIB::LAYOPTLIB(LAYOUT_OPTIONS const&)` |
| `0x1009bc214` | 696 | method | hidden | `LAYOPTLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bc4cc` | 428 | method | hidden | `LAYOPTLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bc678` | 68 | method | hidden | `LAYOPTLIB::CloneLibPacket() const` |
| `0x1009bc6bc` | 128 | method | hidden | `LAYOPTLIB::ReverseBytes()` |
| `0x1009bc73c` | 20 | method | hidden | `LAYOPTLIB::GetLayoutOptions() const` |
| `0x1009bc750` | 296 | method | hidden | `NoteShapeStyleLib::ReadLibRecord(LIBFILE&)` |
| `0x1009bc878` | 120 | method | hidden | `NoteShapeStyleLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009bc8f0` | 68 | method | hidden | `NoteShapeStyleLib::CloneLibPacket() const` |
| `0x1009bc934` | 40 | method | hidden | `NoteShapeStyleLib::ReverseBytes()` |
| `0x1009bc95c` | 124 | method | hidden | `NAMEPOSLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bc9d8` | 120 | method | hidden | `NAMEPOSLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bca50` | 68 | method | hidden | `NAMEPOSLIB::CloneLibPacket() const` |
| `0x1009bca94` | 40 | method | hidden | `NAMEPOSLIB::ReverseBytes()` |
| `0x1009bcabc` | 288 | method | hidden | `DRUMSTAFFLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bcbdc` | 120 | method | hidden | `DRUMSTAFFLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bcc54` | 76 | method | hidden | `DRUMSTAFFLIB::CloneLibPacket() const` |
| `0x1009bcca0` | 40 | method | hidden | `DRUMSTAFFLIB::ReverseBytes()` |
| `0x1009bccc8` | 124 | constructor | hidden | `TEXTBLOCKLIB::TEXTBLOCKLIB(TEXTBLOCKLIB const&)` |
| `0x1009bcd44` | 4 | constructor | hidden | `TEXTBLOCKLIB::TEXTBLOCKLIB(TEXTBLOCKLIB const&)` |
| `0x1009bcd48` | 468 | method | hidden | `TEXTBLOCKLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bcf1c` | 604 | method | hidden | `ETextBlock::ReadLibRecord(LIBFILE&)` |
| `0x1009bd178` | 396 | method | hidden | `TEXTBLOCKLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bd304` | 428 | method | hidden | `ETextBlock::WriteLibRecord(LIBFILE&) const` |
| `0x1009bd4b0` | 72 | method | hidden | `TEXTBLOCKLIB::CloneLibPacket() const` |
| `0x1009bd4f8` | 40 | method | hidden | `TEXTBLOCKLIB::ReverseBytes()` |
| `0x1009bd520` | 96 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB(FONTNAMELIB const&)` |
| `0x1009bd580` | 92 | operator | hidden | `FONTNAMELIB::operator=(FONTNAMELIB const&)` |
| `0x1009bd5dc` | 116 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB(short)` |
| `0x1009bd650` | 152 | method | hidden | `FONTNAMELIB::LoadFontInfo()` |
| `0x1009bd6e8` | 4 | constructor | hidden | `FONTNAMELIB::FONTNAMELIB(short)` |
| `0x1009bd6ec` | 396 | method | hidden | `FONTNAMELIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bd878` | 136 | method | hidden | `FONTNAMELIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bd900` | 116 | method | hidden | `FONTNAMELIB::CloneLibPacket() const` |
| `0x1009bd974` | 40 | method | hidden | `FONTNAMELIB::ReverseBytes()` |
| `0x1009bd99c` | 112 | method | hidden | `EXECSHAPELIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bda0c` | 300 | method | hidden | `EXECSHAPE::WriteLibRecord(short, LIBFILE&) const` |
| `0x1009bdb38` | 108 | method | hidden | `EXECSHAPELIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bdba4` | 244 | method | hidden | `EXECSHAPE::ReadLibRecord(LIBFILE&)` |
| `0x1009bdc98` | 76 | method | hidden | `EXECSHAPELIB::CloneLibPacket() const` |
| `0x1009bdce4` | 8 | method | hidden | `EXECSHAPELIB::ReverseBytes()` |
| `0x1009bdcec` | 332 | method | hidden | `EXECSHAPE::ReadLibDependencies(LIBFILE&, bool)` |
| `0x1009bde38` | 112 | method | hidden | `SHAPEEXPRLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bdea8` | 896 | method | hidden | `ShapeExprDef::WriteLibBlock(unsigned short, LIBFILE&) const` |
| `0x1009be228` | 1,508 | method | hidden | `SHAPEEXPRLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009be80c` | 120 | method | hidden | `SHAPEEXPRLIB::ReadShapeDefBlock(LIBFILE&, bool)` |
| `0x1009be884` | 180 | method | hidden | `SHAPEEXPRLIB::ReadExecShapeBlock(LIBFILE&, bool)` |
| `0x1009be938` | 408 | method | hidden | `SHAPEEXPRLIB::ReadPercMapRefBlock(LIBFILE&, bool)` |
| `0x1009bead0` | 128 | method | hidden | `SHAPEEXPRLIB::ReadPlaydumpShapeBlock(LIBFILE&, bool, unsigned short)` |
| `0x1009beb50` | 304 | method | hidden | `SHAPEEXPRLIB::ReadCategoryBlock(LIBFILE&, bool)` |
| `0x1009bec80` | 340 | C++ function | file-local | `ReadCategoryLibBlock(LIBFILE&, short&, bool)` |
| `0x1009bedd4` | 348 | method | hidden | `SHAPEEXPRLIB::ReadLibDependencies(LIBFILE&, bool)` |
| `0x1009bef30` | 164 | C++ function | file-local | `WriteCategoryLibBlock(LIBFILE&, short)` |
| `0x1009befd4` | 204 | method | hidden | `SHAPEEXPRLIB::CloneLibPacket() const` |
| `0x1009bf0a0` | 40 | method | hidden | `SHAPEEXPRLIB::ReverseBytes()` |
| `0x1009bf0c8` | 564 | method | hidden | `MARKINGCATEGORYLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bf2fc` | 224 | method | hidden | `MARKINGCATEGORYLIB::SaveCategoryFromBlock() const` |
| `0x1009bf3dc` | 260 | method | hidden | `MARKINGCATEGORYLIB::FindEquivalentCategory() const` |
| `0x1009bf4e0` | 168 | method | hidden | `MARKINGCATEGORYLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bf588` | 72 | method | hidden | `MARKINGCATEGORYLIB::CloneLibPacket() const` |
| `0x1009bf5d0` | 48 | method | hidden | `MARKINGCATEGORYLIB::ReverseBytes()` |
| `0x1009bf600` | 156 | method | hidden | `MEASTEXTASSIGNLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bf69c` | 148 | method | hidden | `MEASTEXTASSIGNLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bf730` | 84 | method | hidden | `MEASTEXTASSIGNLIB::CloneLibPacket() const` |
| `0x1009bf784` | 48 | method | hidden | `MEASTEXTASSIGNLIB::ReverseBytes()` |
| `0x1009bf7b4` | 428 | method | hidden | `MEASGRAPHICASSIGNLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009bf960` | 320 | method | hidden | `MEASGRAPHICASSIGNLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009bfaa0` | 72 | method | hidden | `MEASGRAPHICASSIGNLIB::CloneLibPacket() const` |
| `0x1009bfae8` | 72 | method | hidden | `MEASGRAPHICASSIGNLIB::ReverseBytes()` |
| `0x1009bfb30` | 444 | method | hidden | `MEASGRAPHICASSIGNLIB::ClipEmbeddedGraphic(ENIGMAFILE&)` |
| `0x1009bfcec` | 236 | method | hidden | `MEASGRAPHICASSIGNLIB::EmbedClippedGraphic()` |
| `0x1009bfdd8` | 252 | method | hidden | `MeasOssiaClip::ReadLibRecord(LIBFILE&)` |
| `0x1009bfed4` | 232 | method | hidden | `MeasOssiaClip::WriteLibRecord(LIBFILE&) const` |
| `0x1009bffbc` | 156 | method | hidden | `MeasOssiaClip::CloneLibPacket() const` |
| `0x1009c0058` | 72 | method | hidden | `MeasOssiaClip::ReverseBytes()` |
| `0x1009c00a0` | 156 | method | hidden | `MEASEXPRASSIGNLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009c013c` | 148 | method | hidden | `MEASEXPRASSIGNLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009c01d0` | 84 | method | hidden | `MEASEXPRASSIGNLIB::CloneLibPacket() const` |
| `0x1009c0224` | 48 | method | hidden | `MEASEXPRASSIGNLIB::ReverseBytes()` |
| `0x1009c0254` | 72 | constructor | hidden | `TextRepeatDefLib::TextRepeatDefLib(short)` |
| `0x1009c029c` | 56 | constructor | hidden | `TextRepeatDefLib::TextRepeatDefLib(TextRepeatDefLib const&)` |
| `0x1009c02d4` | 108 | method | hidden | `TextRepeatDefLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c0340` | 108 | method | hidden | `TextRepeatDefLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c03ac` | 76 | method | hidden | `TextRepeatDefLib::CloneLibPacket() const` |
| `0x1009c03f8` | 40 | method | hidden | `TextRepeatDefLib::ReverseBytes()` |
| `0x1009c0420` | 108 | method | hidden | `RepeatEndingStartLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c048c` | 356 | method | hidden | `RepeatEndingStart::ReadLibRecord(LIBFILE&)` |
| `0x1009c05f0` | 108 | method | hidden | `RepeatEndingStartLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c065c` | 316 | method | hidden | `RepeatEndingStart::WriteLibRecord(LIBFILE&) const` |
| `0x1009c0798` | 112 | method | hidden | `RepeatEndingStartLib::CloneLibPacket() const` |
| `0x1009c0808` | 40 | method | hidden | `RepeatEndingStartLib::ReverseBytes()` |
| `0x1009c0830` | 104 | method | hidden | `RepeatEndingStart::ReverseBytes()` |
| `0x1009c0898` | 140 | method | hidden | `ArticAssignLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c0924` | 228 | method | hidden | `ArticAssign::ReadLibRecord(LIBFILE&)` |
| `0x1009c0a08` | 136 | method | hidden | `ArticAssignLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c0a90` | 204 | method | hidden | `ArticAssign::WriteLibRecord(LIBFILE&) const` |
| `0x1009c0b5c` | 84 | method | hidden | `ArticAssignLib::CloneLibPacket() const` |
| `0x1009c0bb0` | 48 | method | hidden | `ArticAssignLib::ReverseBytes()` |
| `0x1009c0be0` | 140 | method | hidden | `LyricAssignLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c0c6c` | 356 | method | hidden | `LYRDATA::ReadLibRecord(LIBFILE&)` |
| `0x1009c0dd0` | 136 | method | hidden | `LyricAssignLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c0e58` | 316 | method | hidden | `LYRDATA::WriteLibRecord(LIBFILE&) const` |
| `0x1009c0f94` | 84 | method | hidden | `LyricAssignLib::CloneLibPacket() const` |
| `0x1009c0fe8` | 48 | method | hidden | `LyricAssignLib::ReverseBytes()` |
| `0x1009c1018` | 100 | method | hidden | `LYRDATA::ReverseBytes()` |
| `0x1009c107c` | 140 | method | hidden | `AcciAlterLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c1108` | 480 | method | hidden | `eedit::AcciAlterEdit::ReadLibRecord(LIBFILE&)` |
| `0x1009c12e8` | 136 | method | hidden | `AcciAlterLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c1370` | 440 | method | hidden | `eedit::AcciAlterEdit::WriteLibRecord(LIBFILE&) const` |
| `0x1009c1528` | 72 | method | hidden | `AcciAlterLib::CloneLibPacket() const` |
| `0x1009c1570` | 48 | method | hidden | `AcciAlterLib::ReverseBytes()` |
| `0x1009c15a0` | 100 | method | hidden | `eedit::AcciAlterEdit::ReverseBytes()` |
| `0x1009c1604` | 140 | method | hidden | `NoteAlterLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c1690` | 480 | method | hidden | `eedit::NoteAlterEdit::ReadLibRecord(LIBFILE&)` |
| `0x1009c1870` | 136 | method | hidden | `NoteAlterLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c18f8` | 440 | method | hidden | `eedit::NoteAlterEdit::WriteLibRecord(LIBFILE&) const` |
| `0x1009c1ab0` | 72 | method | hidden | `NoteAlterLib::CloneLibPacket() const` |
| `0x1009c1af8` | 48 | method | hidden | `NoteAlterLib::ReverseBytes()` |
| `0x1009c1b28` | 100 | method | hidden | `eedit::NoteAlterEdit::ReverseBytes()` |
| `0x1009c1b8c` | 140 | method | hidden | `BeamAltLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c1c18` | 260 | method | hidden | `BeamAlt::ReadLibRecord(LIBFILE&)` |
| `0x1009c1d1c` | 136 | method | hidden | `BeamAltLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c1da4` | 232 | method | hidden | `BeamAlt::WriteLibRecord(LIBFILE&) const` |
| `0x1009c1e8c` | 84 | method | hidden | `BeamAltLib::CloneLibPacket() const` |
| `0x1009c1ee0` | 48 | method | hidden | `BeamAltLib::ReverseBytes()` |
| `0x1009c1f10` | 76 | method | hidden | `BeamAlt::ReverseBytes()` |
| `0x1009c1f5c` | 140 | method | hidden | `TupletDefLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c1fe8` | 516 | method | hidden | `TupletDef::ReadLibRecord(LIBFILE&)` |
| `0x1009c21ec` | 136 | method | hidden | `TupletDefLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c2274` | 456 | method | hidden | `TupletDef::WriteLibRecord(LIBFILE&) const` |
| `0x1009c243c` | 84 | method | hidden | `TupletDefLib::CloneLibPacket() const` |
| `0x1009c2490` | 48 | method | hidden | `TupletDefLib::ReverseBytes()` |
| `0x1009c24c0` | 140 | method | hidden | `TupletDef::ReverseBytes()` |
| `0x1009c254c` | 156 | method | hidden | `LyricEntryInfoLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c25e8` | 148 | method | hidden | `LyricEntryInfoLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c267c` | 84 | method | hidden | `LyricEntryInfoLib::CloneLibPacket() const` |
| `0x1009c26d0` | 48 | method | hidden | `LyricEntryInfoLib::ReverseBytes()` |
| `0x1009c2700` | 140 | method | hidden | `PerfDataLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c278c` | 196 | method | hidden | `PERFDATA::ReadLibRecord(LIBFILE&)` |
| `0x1009c2850` | 136 | method | hidden | `PerfDataLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c28d8` | 176 | method | hidden | `PERFDATA::WriteLibRecord(LIBFILE&) const` |
| `0x1009c2988` | 84 | method | hidden | `PerfDataLib::CloneLibPacket() const` |
| `0x1009c29dc` | 48 | method | hidden | `PerfDataLib::ReverseBytes()` |
| `0x1009c2a0c` | 60 | method | hidden | `PERFDATA::ReverseBytes()` |
| `0x1009c2a48` | 108 | method | hidden | `TempoDefLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c2ab4` | 164 | method | hidden | `TempoDef::ReadLibRecord(LIBFILE&)` |
| `0x1009c2b58` | 108 | method | hidden | `TempoDefLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c2bc4` | 148 | method | hidden | `TempoDef::WriteLibRecord(LIBFILE&) const` |
| `0x1009c2c58` | 76 | method | hidden | `TempoDefLib::CloneLibPacket() const` |
| `0x1009c2ca4` | 40 | method | hidden | `TempoDefLib::ReverseBytes()` |
| `0x1009c2ccc` | 52 | method | hidden | `TempoDef::ReverseBytes()` |
| `0x1009c2d00` | 156 | method | hidden | `MidiExprsLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c2d9c` | 148 | method | hidden | `MidiExprsLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c2e30` | 84 | method | hidden | `MidiExprsLib::CloneLibPacket() const` |
| `0x1009c2e84` | 48 | method | hidden | `MidiExprsLib::ReverseBytes()` |
| `0x1009c2eb4` | 156 | method | hidden | `FloatKeyTimeClip::ReadLibRecord(LIBFILE&)` |
| `0x1009c2f50` | 148 | method | hidden | `FloatKeyTimeClip::WriteLibRecord(LIBFILE&) const` |
| `0x1009c2fe4` | 108 | method | hidden | `FloatKeyTimeClip::CloneLibPacket() const` |
| `0x1009c3050` | 48 | method | hidden | `FloatKeyTimeClip::ReverseBytes()` |
| `0x1009c3080` | 112 | method | hidden | `TEXTEXPRLIB::WriteLibRecord(LIBFILE&) const` |
| `0x1009c30f0` | 1,048 | method | hidden | `TextExpression::WriteLibBlock(unsigned short, LIBFILE&) const` |
| `0x1009c3508` | 220 | method | hidden | `TEXTEXPRLIB::CloneLibPacket() const` |
| `0x1009c35e4` | 48 | method | hidden | `TEXTEXPRLIB::ReverseBytes()` |
| `0x1009c3614` | 304 | method | hidden | `TEXTEXPRLIB::ReadCategoryBlock(LIBFILE&, bool)` |
| `0x1009c3744` | 264 | method | hidden | `TEXTEXPRLIB::ReadOldTextExprBlock(LIBFILE&, unsigned short)` |
| `0x1009c384c` | 1,076 | method | hidden | `TEXTEXPRLIB::ReadTextBlock(LIBFILE&, bool)` |
| `0x1009c3c80` | 56 | destructor | hidden | `TEXTBLOCKLIB::~TEXTBLOCKLIB()` |
| `0x1009c3cb8` | 168 | method | hidden | `TEXTEXPRLIB::ReadEnclosureBlock(LIBFILE&, bool, unsigned short)` |
| `0x1009c3d60` | 20 | method | hidden | `EnclosureLib::SaveEnclosure(short) const` |
| `0x1009c3d74` | 280 | method | hidden | `TEXTEXPRLIB::ReadPlaydumpTextBlock(LIBFILE&, bool, unsigned short)` |
| `0x1009c3e8c` | 328 | method | hidden | `TEXTEXPRLIB::ReadExecShapeBlock(LIBFILE&, bool)` |
| `0x1009c3fd4` | 408 | method | hidden | `TEXTEXPRLIB::ReadPercMapRefBlock(LIBFILE&, bool)` |
| `0x1009c416c` | 92 | method | hidden | `TEXTEXPRLIB::ConvertExpressionFont(LIBFILE&, bool)` |
| `0x1009c41c8` | 384 | method | hidden | `TEXTEXPRLIB::ReadLibDependencies(LIBFILE&, bool)` |
| `0x1009c4348` | 1,864 | method | hidden | `TEXTEXPRLIB::ReadLibRecord(LIBFILE&)` |
| `0x1009c4a90` | 20 | method | hidden | `EnclosureLib::LoadEnclosure()` |
| `0x1009c4aa4` | 108 | method | hidden | `EnclosureLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c4b10` | 108 | method | hidden | `RepeatBackLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c4b7c` | 292 | method | hidden | `RepeatBack::ReadLibRecord(LIBFILE&)` |
| `0x1009c4ca0` | 108 | method | hidden | `RepeatBackLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c4d0c` | 260 | method | hidden | `RepeatBack::WriteLibRecord(LIBFILE&) const` |
| `0x1009c4e10` | 92 | method | hidden | `RepeatBackLib::CloneLibPacket() const` |
| `0x1009c4e6c` | 40 | method | hidden | `RepeatBackLib::ReverseBytes()` |
| `0x1009c4e94` | 88 | method | hidden | `RepeatBack::ReverseBytes()` |
| `0x1009c4eec` | 140 | method | hidden | `MeasNumbIndivPosLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c4f78` | 212 | method | hidden | `MeasNumbIndivPos::ReadLibRecord(LIBFILE&)` |
| `0x1009c504c` | 384 | method | hidden | `EnclosureSpec::ReadLibRecord(LIBFILE&)` |
| `0x1009c51cc` | 136 | method | hidden | `MeasNumbIndivPosLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c5254` | 192 | method | hidden | `MeasNumbIndivPos::WriteLibRecord(LIBFILE&) const` |
| `0x1009c5314` | 232 | method | hidden | `EnclosureSpec::WriteLibRecord(LIBFILE&) const` |
| `0x1009c53fc` | 92 | method | hidden | `MeasNumbIndivPosLib::CloneLibPacket() const` |
| `0x1009c5458` | 48 | method | hidden | `MeasNumbIndivPosLib::ReverseBytes()` |
| `0x1009c5488` | 68 | method | hidden | `MeasNumbIndivPos::ReverseBytes()` |
| `0x1009c54cc` | 188 | method | hidden | `PercussionNoteCodeLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c5588` | 176 | method | hidden | `PercussionNoteCodeLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c5638` | 68 | method | hidden | `PercussionNoteCodeLib::CloneLibPacket() const` |
| `0x1009c567c` | 48 | method | hidden | `PercussionNoteCodeLib::ReverseBytes()` |
| `0x1009c56ac` | 60 | method | hidden | `PercussionNoteCode::ReverseBytes()` |
| `0x1009c56e8` | 188 | method | hidden | `ChordAssignLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c57a4` | 176 | method | hidden | `ChordAssignLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c5854` | 116 | method | hidden | `ChordAssignLib::CloneLibPacket() const` |
| `0x1009c58c8` | 56 | method | hidden | `ChordAssignLib::ReverseBytes()` |
| `0x1009c5900` | 12 | method | hidden | `ClefDefListLib::LoadClefDefList()` |
| `0x1009c590c` | 12 | method | hidden | `ClefDefListLib::SaveClefDefList() const` |
| `0x1009c5918` | 552 | method | hidden | `ClefDefListLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c5b40` | 104 | method | hidden | `ClefDefListLib::WriteLibRecord(LIBFILE&) const` |
| `0x1009c5ba8` | 152 | method | hidden | `ClefDefListLib::CloneLibPacket() const` |
| `0x1009c5c40` | 52 | method | hidden | `ClefDefListLib::ReverseBytes()` |
| `0x1009c5c74` | 108 | method | hidden | `EnclosureLib::ReadLibRecord(LIBFILE&)` |
| `0x1009c5ce0` | 68 | method | hidden | `EnclosureLib::CloneLibPacket() const` |
| `0x1009c5d24` | 40 | method | hidden | `EnclosureLib::ReverseBytes()` |
| `0x1009c5d4c` | 48 | destructor | hidden | `InstrumentUUIDClip::~InstrumentUUIDClip()` |
| `0x1009c5d7c` | 48 | destructor | hidden | `InstrumentUUIDClip::~InstrumentUUIDClip()` |
| `0x1009c5dac` | 60 | destructor | hidden | `LYRCLIP::~LYRCLIP()` |
| `0x1009c5de8` | 56 | destructor | hidden | `LYRCLIP::~LYRCLIP()` |
| `0x1009c5e20` | 56 | destructor | hidden | `TEXTBLOCKLIB::~TEXTBLOCKLIB()` |
| `0x1009c5e58` | 48 | destructor | hidden | `NAMEPOSLIB::~NAMEPOSLIB()` |
| `0x1009c5e88` | 48 | destructor | hidden | `NAMEPOSLIB::~NAMEPOSLIB()` |
| `0x1009c5eb8` | 48 | destructor | hidden | `FONTNAMELIB::~FONTNAMELIB()` |
| `0x1009c5ee8` | 48 | destructor | hidden | `FONTNAMELIB::~FONTNAMELIB()` |
| `0x1009c5f18` | 4 | destructor | hidden | `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` |
| `0x1009c5f1c` | 20 | destructor | hidden | `MEASGRAPHICASSIGNLIB::~MEASGRAPHICASSIGNLIB()` |
| `0x1009c5f30` | 76 | destructor | hidden | `TEXTEXPRLIB::~TEXTEXPRLIB()` |
| `0x1009c5f7c` | 76 | destructor | hidden | `TEXTEXPRLIB::~TEXTEXPRLIB()` |
| `0x1009c5fc8` | 60 | destructor | hidden | `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` |
| `0x1009c6004` | 56 | destructor | hidden | `SSLINESTYLE_TEXT_LIB::~SSLINESTYLE_TEXT_LIB()` |
| `0x1009c603c` | 124 | constructor | hidden | `TEXTEXPRLIB::TEXTEXPRLIB()` |
| `0x1009c60b8` | 168 | constructor | hidden | `ENTRYDATA::ENTRYDATA(ENTRYDATA const&)` |
| `0x1009c6160` | 292 | C++ function | file-local | `ReadCategoryLibFont(LIBFILE&, short&)` |
| `0x1009c6284` | 160 | C++ function | file-local | `WriteFontLibBlock(LIBFILE&, short)` |
| `0x1009c6324` | 296 | constructor | hidden | `MARKINGCATEGORYLIB::MARKINGCATEGORYLIB(short)` |
| `0x1009c644c` | 156 | constructor | hidden | `MARKINGCATEGORYLIB::MARKINGCATEGORYLIB(MARKINGCATEGORYLIB const&)` |
| `0x1009c64e8` | 48 | constructor | hidden | `AcciAlterLib::AcciAlterLib(AcciAlterLib const&)` |
| `0x1009c6518` | 48 | constructor | hidden | `NoteAlterLib::NoteAlterLib(NoteAlterLib const&)` |
| `0x1009c6548` | 592 | static initializer | file-local | `__GLOBAL__sub_I_LibPacket.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1e450` | 36 | cold clone | file-local | `DoDisplayconcertpitch() (.cold.1)`<br>part of `0x1009b4d18` |
| `0x100b1e474` | 36 | cold clone | file-local | `DoDisplayconcertpitch() (.cold.2)`<br>part of `0x1009b4d18` |
| `0x100b1e498` | 36 | cold clone | file-local | `SetKeySignature(KeySignature const&, short, short, bool, bool, KeyChangeMode, short) (.cold.1)`<br>part of `0x1009b6488` |
| `0x100b1e4bc` | 64 | cold clone | file-local | `OTLIB::ReadLibRecord(LIBFILE&) (.cold.1)`<br>part of `0x1009b91d0` |
