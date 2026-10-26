# EXDATA.CPP

[Index](../SOURCE-FILES.md) · range 530 of 635 · previous: [timesignature.cpp](529-timesignature.cpp.md) · next: [accidentals.cpp](531-accidentals.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10088e83c` |
| End (exclusive) | `0x1008a8804` |
| Bytes | 106,440 |
| Functions | 333 (341 names) |
| Static initializer | `__GLOBAL__sub_I_EXDATA.CPP` at `0x1008a858c`, 632 bytes |
| Types | static initializer 1, constructor 14, destructor 12, method 265, operator 4, qualified function 3, C++ function 10, C function 10, template instantiation 4, library 10 |
| Linkage | exported 6, hidden 317, file-local 10 |
| Main owners | (unqualified) 21, `StaffSpec` 14, `EData` 11, `VirtualInstrumentSetupState` 9, `GroupSpecData` 9 |
| Cold parts at the end of the code | 4 (144 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x10088e83c` | 480 | method | hidden | `RepeatTextBase::splitRepeatTextAtFirstSinglePound()` |
| `0x10088ea1c` | 84 | constructor | hidden | `RepeatEndingText::RepeatEndingText(short)` |
| `0x10088ea70` | 136 | method | hidden | `RepeatEndingText::LoadRepeatEndingText(short)` |
| `0x10088eaf8` | 4 | constructor | hidden | `RepeatEndingText::RepeatEndingText(short)` |
| `0x10088eafc` | 20 | method | hidden | `RepeatEndingText::SaveRepeatEndingText(short) const` |
| `0x10088eb10` | 84 | constructor | hidden | `TextRepeatText::TextRepeatText(short)` |
| `0x10088eb64` | 136 | method | hidden | `TextRepeatText::LoadTextRepeatText(short)` |
| `0x10088ebec` | 4 | constructor | hidden | `TextRepeatText::TextRepeatText(short)` |
| `0x10088ebf0` | 20 | method | hidden | `TextRepeatText::SaveTextRepeatText(short) const` |
| `0x10088ec04` | 376 | C++ function | hidden | `UpdateTextRepeatTargetsAfterDelete(short, short)` |
| `0x10088ed7c` | 360 | C++ function | hidden | `UpdateTextRepeatTargetsAfterInsert(short, short)` |
| `0x10088eee4` | 16 | method | hidden | `BankInfo::GetPluginName() const` |
| `0x10088eef4` | 116 | method | hidden | `BankInfo::SetPluginName(FinUString const&)` |
| `0x10088ef68` | 612 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState()` |
| `0x10088f1cc` | 4 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState()` |
| `0x10088f1d0` | 108 | destructor | hidden | `VirtualInstrumentSetupState::~VirtualInstrumentSetupState()` |
| `0x10088f23c` | 4 | destructor | hidden | `VirtualInstrumentSetupState::~VirtualInstrumentSetupState()` |
| `0x10088f240` | 836 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState(VirtualInstrumentSetupState const&)` |
| `0x10088f584` | 4 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState(VirtualInstrumentSetupState const&)` |
| `0x10088f588` | 512 | operator | hidden | `VirtualInstrumentSetupState::operator=(VirtualInstrumentSetupState const&)` |
| `0x10088f788` | 200 | method | hidden | `VirtualInstrumentSetupState::LoadFromDatabase()` |
| `0x10088f850` | 32 | method | hidden | `VirtualInstrumentSetupState::GetFxInfoSet()` |
| `0x10088f870` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace()` |
| `0x10088f884` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace()` |
| `0x10088f8a8` | 76 | C++ function | hidden | `IsOtherTagType(unsigned int)` |
| `0x10088f8f4` | 80 | C++ function | hidden | `GetOtherDataTag(unsigned int)` |
| `0x10088f944` | 92 | C++ function | hidden | `IsDetailTagType(unsigned int)` |
| `0x10088f9a0` | 56 | C++ function | hidden | `GetDetailDataTag(unsigned int)` |
| `0x10088f9d8` | 32 | C++ function | hidden | `GetTextDataTag(unsigned int)` |
| `0x10088f9f8` | 76 | destructor | hidden | `EDataBuf::~EDataBuf()` |
| `0x10088fa44` | 4 | destructor | hidden | `EDataBuf::~EDataBuf()` |
| `0x10088fa48` | 20 | destructor | hidden | `EDataBuf::~EDataBuf()` |
| `0x10088fa5c` | 72 | method | hidden | `EDataBuf::CopyTo(EDataBuf&) const` |
| `0x10088faa4` | 96 | method | hidden | `EDataBuf::Alloc(int)` |
| `0x10088fb04` | 160 | operator | hidden | `EDataBuf::operator=(EDataBuf const&)` |
| `0x10088fba4` | 292 | method | hidden | `EData::Sweep(EDataBuf&, EDataID&, bool)` |
| `0x10088fcc8` | 444 | method | hidden | `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` |
| `0x10088fe84` | 4 | destructor | hidden | `EData::~EData()` |
| `0x10088fe88` | 4 | destructor | hidden | `EData::~EData()` |
| `0x10088fe8c` | 4 | destructor | hidden | `EData::~EData()` |
| `0x10088fe90` | 316 | method | hidden | `EData::Load(EDataBuf&)` |
| `0x10088ffcc` | 244 | method | hidden | `EData::Save(EDataBuf&) const` |
| `0x1008900c0` | 268 | method | hidden | `EData::Create(EDataBuf&, EDataID&)` |
| `0x1008901cc` | 8 | method | hidden | `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` |
| `0x1008901d4` | 12 | method | hidden | `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` |
| `0x1008901e0` | 76 | method | hidden | `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` |
| `0x10089022c` | 4 | method | hidden | `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` |
| `0x100890230` | 12 | method | hidden | `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` |
| `0x10089023c` | 292 | method | hidden | `FixedSizeEData::SizeData(EDataSpec const&, int&) const` |
| `0x100890360` | 80 | constructor | hidden | `FixedSizeEData::FixedSizeEData(EDataID const&, short, unsigned short, int, void*, FinVersion const&)` |
| `0x1008903b0` | 44 | method | hidden | `DynamicBufEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` |
| `0x1008903dc` | 60 | method | hidden | `DynamicBufEData::ReleaseDataBuf(EDataBuf&) const` |
| `0x100890418` | 64 | method | hidden | `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` |
| `0x100890458` | 28 | method | hidden | `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` |
| `0x100890474` | 60 | method | hidden | `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` |
| `0x1008904b0` | 44 | method | hidden | `VariableSizeEData::ExistsData(EDataSpec const&) const` |
| `0x1008904dc` | 316 | method | hidden | `EntryDetailData::flagEntry(EDataSpec const&, bool)` |
| `0x100890618` | 1,692 | method | hidden | `EGraphicsPath::UnrollShape(EDataBuf&, FinVersion) const` |
| `0x100890cb4` | 160 | operator | hidden | `FinVector<PATHINST>::operator[](int) const` |
| `0x100890d54` | 148 | operator | hidden | `FinVector<PATHDATA>::operator[](int) const` |
| `0x100890de8` | 740 | method | hidden | `EGraphicsPath::RollShape(EDataBuf const&, FinVersion)` |
| `0x1008910cc` | 396 | template instantiation | hidden | `FinVector<PATHINST>::AddItem(PATHINST const&)` |
| `0x100891258` | 268 | template instantiation | hidden | `FinVector<PATHDATA>::AddItem(PATHDATA const&)` |
| `0x100891364` | 248 | method | hidden | `FinaleCreateEDataTest::run(TestResult&)` |
| `0x10089145c` | 2,000 | method | hidden | `EData::CreateEData(unsigned int, EDataID const&, FinVersion const&)` |
| `0x100891c2c` | 5,212 | C function | exported | `_FX_LoadEData` |
| `0x100893088` | 568 | method | hidden | `MeasExprAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1008932c0` | 400 | method | hidden | `GFHOLD::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100893450` | 556 | method | hidden | `ETextBlock::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10089367c` | 1,644 | method | hidden | `TextExpression::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100893ce8` | 616 | method | hidden | `ShapeExprDef::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100893f50` | 536 | method | hidden | `RepeatBack::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100894168` | 780 | method | hidden | `RepeatEndingStart::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100894474` | 564 | method | hidden | `TextRepeatAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1008946a8` | 840 | method | hidden | `MSPEC::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x1008949f0` | 1,572 | method | hidden | `StaffSystemSpec::FX_LoadEData(bool, EDataID const&, void*, int&, FinVersion const&)` |
| `0x100895014` | 288 | method | hidden | `TupletDef::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100895134` | 112 | method | hidden | `PERFDATA::FX_LoadEData(EDataID const&, EDTPerformanceData*, int&, FinVersion const&)` |
| `0x1008951a4` | 136 | method | hidden | `MidiExprs::FX_LoadEData(EDataID const&, EDTMidiExpression*, int&, FinVersion const&)` |
| `0x10089522c` | 1,400 | method | hidden | `StaffSpec::FX_LoadEData(EDataID const&, short, int, void*, int&, FinVersion const&)` |
| `0x1008957a4` | 152 | method | hidden | `INSTUSED::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x10089583c` | 640 | method | hidden | `MarkingCategory::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100895abc` | 476 | method | hidden | `ChordAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100895c98` | 188 | method | hidden | `PageTextAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100895d54` | 164 | method | hidden | `PlaybackRoute::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` |
| `0x100895df8` | 640 | method | hidden | `EnigmaFileHeader::FX_LoadEData(bool, EDataID const&, void*, int&, FinVersion const&)` |
| `0x100896078` | 136 | method | hidden | `KEYSATTRIB::FX_LoadEData(EDataID const&, KEYSATTRIB*, int&, FinVersion const&)` |
| `0x100896100` | 320 | method | hidden | `SmartShape::FX_LoadEData(EDataID const&, SmartShape::SmartShapeData*, int&, FinVersion const&)` |
| `0x100896240` | 164 | method | hidden | `FC_ChannelPlaySpec::FX_LoadEData(EDataID const&, FC_ChannelPlayData*, int&, FinVersion const&)` |
| `0x1008962e4` | 596 | method | hidden | `FC_PlaySpec::FX_LoadEData(EDataID const&, FC_PlayData*, int&, FinVersion const&, short)` |
| `0x100896538` | 288 | method | hidden | `LYRDATA::FX_LoadEData(short, EDataID const&, void*, int&, FinVersion const&)` |
| `0x100896658` | 128 | method | hidden | `CLEFOCTV::FX_LoadEData(short, EDataID const&, CLEFOCTV*, int&, FinVersion const&)` |
| `0x1008966d8` | 5,232 | C function | exported | `_FX_SaveEData` |
| `0x100897b48` | 780 | method | hidden | `MeasExprAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100897e54` | 296 | method | hidden | `GFHOLD::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100897f7c` | 484 | method | hidden | `ETextBlock::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100898160` | 452 | method | hidden | `ShapeExprDef::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100898324` | 1,504 | method | hidden | `TextExpression::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100898904` | 440 | method | hidden | `RepeatBack::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100898abc` | 620 | method | hidden | `RepeatEndingStart::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100898d28` | 312 | method | hidden | `TextRepeatAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100898e60` | 756 | method | hidden | `MSPEC::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100899154` | 1,408 | method | hidden | `StaffSystemSpec::FX_SaveEData(bool, EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008996d4` | 232 | method | hidden | `TupletDef::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x1008997bc` | 72 | method | hidden | `PERFDATA::FX_SaveEData(EDataID const&, EDTPerformanceData const*, int, FinVersion const&)` |
| `0x100899804` | 92 | method | hidden | `MidiExprs::FX_SaveEData(EDataID const&, EDTMidiExpression const*, int, FinVersion const&)` |
| `0x100899860` | 996 | method | hidden | `StaffSpec::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100899c44` | 392 | method | hidden | `INSTUSED::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x100899dcc` | 620 | method | hidden | `MarkingCategory::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10089a038` | 548 | method | hidden | `ChordAssign::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089a25c` | 176 | method | hidden | `PageTextAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10089a30c` | 400 | method | hidden | `PlaybackRoute::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` |
| `0x10089a49c` | 328 | method | hidden | `EnigmaFileHeader::FX_SaveEData(bool, EDataID const&, void const*, int, FinVersion const&)` |
| `0x10089a5e4` | 220 | method | hidden | `KEYSATTRIB::FX_SaveEData(EDataID const&, KEYSATTRIB const*, int, FinVersion const&)` |
| `0x10089a6c0` | 288 | method | hidden | `SmartShape::FX_SaveEData(EDataID const&, SmartShape::SmartShapeData const*, int, FinVersion const&)` |
| `0x10089a7e0` | 148 | method | hidden | `FC_ChannelPlaySpec::FX_SaveEData(EDataID const&, FC_ChannelPlayData const*, int, FinVersion const&)` |
| `0x10089a874` | 628 | method | hidden | `FC_PlaySpec::FX_SaveEData(EDataID const&, FC_PlayData const*, int, FinVersion const&, short)` |
| `0x10089aae8` | 424 | method | hidden | `LYRDATA::FX_SaveEData(short, EDataID&, void const*, int, FinVersion const&)` |
| `0x10089ac90` | 240 | method | hidden | `CLEFOCTV::FX_SaveEData(short, EDataID const&, CLEFOCTV const*, int, FinVersion const&)` |
| `0x10089ad80` | 4,108 | C function | exported | `_FX_CreateEData` |
| `0x10089bd8c` | 124 | method | hidden | `MeasExprAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089be08` | 104 | method | hidden | `ETextBlock::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089be70` | 104 | method | hidden | `ShapeExprDef::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089bed8` | 104 | method | hidden | `TextExpression::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089bf40` | 112 | method | hidden | `TextRepeatAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089bfb0` | 128 | method | hidden | `MSPEC::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c030` | 132 | method | hidden | `StaffSystemSpec::FX_CreateEData(bool, EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c0b4` | 240 | method | hidden | `TupletDef::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c1a4` | 104 | method | hidden | `PERFDATA::FX_CreateEData(EDataID&, EDTPerformanceData const*, int, FinVersion const&)` |
| `0x10089c20c` | 172 | method | hidden | `MidiExprs::FX_CreateEData(EDataID&, EDTMidiExpression const*, int, FinVersion const&)` |
| `0x10089c2b8` | 392 | method | hidden | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c440` | 512 | qualified function | hidden | `NoteExprAssign_Pre2k9::FX_CreateEData(EDataID const&, EDTStaffExpression const*, int, FinVersion const&)` |
| `0x10089c640` | 464 | method | hidden | `MarkingCategory::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c810` | 196 | method | hidden | `ChordAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c8d4` | 180 | method | hidden | `PageTextAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c988` | 88 | method | hidden | `PlaybackRoute::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` |
| `0x10089c9e0` | 220 | method | hidden | `KEYSATTRIB::FX_CreateEData(EDataID const&, KEYSATTRIB const*, int, FinVersion const&)` |
| `0x10089cabc` | 104 | method | hidden | `SmartShape::FX_CreateEData(EDataID&, SmartShape::SmartShapeData const*, int, FinVersion const&)` |
| `0x10089cb24` | 136 | method | hidden | `CLEFOCTV::FX_CreateEData(short, EDataID&, CLEFOCTV const*, int, FinVersion const&)` |
| `0x10089cbac` | 3,368 | C function | exported | `_FX_DeleteEData` |
| `0x10089d8d4` | 108 | method | hidden | `StaffSpec::FX_DeleteEData(EDataID const&, FinVersion const&)` |
| `0x10089d940` | 172 | method | hidden | `LYRDATA::FX_DeleteEData(short, EDataID const&, FinVersion const&)` |
| `0x10089d9ec` | 172 | method | hidden | `CLEFOCTV::FX_DeleteEData(short, EDataID const&, FinVersion const&)` |
| `0x10089da98` | 4,012 | C function | exported | `_FX_PreviousEData` |
| `0x10089ea44` | 140 | method | hidden | `MeasExprAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ead0` | 140 | method | hidden | `GFHOLD::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089eb5c` | 108 | method | hidden | `ETextBlock::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ebc8` | 120 | method | hidden | `ShapeExprDef::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ec40` | 120 | method | hidden | `TextExpression::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ecb8` | 120 | method | hidden | `RepeatBack::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ed30` | 120 | method | hidden | `RepeatEndingStart::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089eda8` | 140 | method | hidden | `TextRepeatAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ee34` | 136 | method | hidden | `StaffSystemSpec::FX_PreviousEData(bool, EDataID&, void*, int, FinVersion const&)` |
| `0x10089eebc` | 140 | method | hidden | `TupletDef::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089ef48` | 164 | method | hidden | `PERFDATA::FX_PreviousEData(EDataID&, EDTPerformanceData*, int, FinVersion const&)` |
| `0x10089efec` | 180 | method | hidden | `MidiExprs::FX_PreviousEData(EDataID&, EDTMidiExpression*, int, FinVersion const&)` |
| `0x10089f0a0` | 156 | method | hidden | `StaffSpec::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089f13c` | 92 | method | hidden | `INSTUSED::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089f198` | 100 | method | hidden | `MarkingCategory::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089f1fc` | 160 | method | hidden | `ChordAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089f29c` | 128 | method | hidden | `PageTextAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089f31c` | 148 | method | hidden | `PlaybackRoute::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` |
| `0x10089f3b0` | 172 | method | hidden | `KEYSATTRIB::FX_PreviousEData(EDataID&, KEYSATTRIB*, int, FinVersion const&)` |
| `0x10089f45c` | 120 | method | hidden | `SmartShape::FX_PreviousEData(EDataID&, SmartShape::SmartShapeData*, int, FinVersion const&)` |
| `0x10089f4d4` | 168 | method | hidden | `FC_PlaySpec::FX_PreviousEData(EDataID&, FC_PlayData*, int, FinVersion const&, short)` |
| `0x10089f57c` | 268 | method | hidden | `LYRDATA::FX_PreviousEData(short, EDataID&, void*, int, FinVersion const&)` |
| `0x10089f688` | 184 | method | hidden | `CLEFOCTV::FX_PreviousEData(short, EDataID&, CLEFOCTV*, int, FinVersion const&)` |
| `0x10089f740` | 3,984 | C function | exported | `_FX_NextEData` |
| `0x1008a06d0` | 140 | method | hidden | `MeasExprAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a075c` | 140 | method | hidden | `GFHOLD::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a07e8` | 108 | method | hidden | `ETextBlock::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0854` | 120 | method | hidden | `TextExpression::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a08cc` | 120 | method | hidden | `ShapeExprDef::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0944` | 120 | method | hidden | `RepeatBack::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a09bc` | 120 | method | hidden | `RepeatEndingStart::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0a34` | 140 | method | hidden | `TextRepeatAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0ac0` | 124 | method | hidden | `MSPEC::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0b3c` | 136 | method | hidden | `StaffSystemSpec::FX_NextEData(bool, EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0bc4` | 140 | method | hidden | `TupletDef::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0c50` | 164 | method | hidden | `PERFDATA::FX_NextEData(EDataID&, EDTPerformanceData*, int, FinVersion const&)` |
| `0x1008a0cf4` | 180 | method | hidden | `MidiExprs::FX_NextEData(EDataID&, EDTMidiExpression*, int, FinVersion const&)` |
| `0x1008a0da8` | 156 | method | hidden | `StaffSpec::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0e44` | 92 | method | hidden | `INSTUSED::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0ea0` | 100 | method | hidden | `MarkingCategory::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0f04` | 160 | method | hidden | `ChordAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a0fa4` | 128 | method | hidden | `PageTextAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a1024` | 144 | method | hidden | `PlaybackRoute::FX_NextEData(EDataID&, void*, int, FinVersion const&)` |
| `0x1008a10b4` | 172 | method | hidden | `KEYSATTRIB::FX_NextEData(EDataID&, KEYSATTRIB*, int, FinVersion const&)` |
| `0x1008a1160` | 120 | method | hidden | `SmartShape::FX_NextEData(EDataID&, SmartShape::SmartShapeData*, int, FinVersion const&)` |
| `0x1008a11d8` | 164 | method | hidden | `FC_PlaySpec::FX_NextEData(EDataID&, FC_PlayData*, int, FinVersion const&, short)` |
| `0x1008a127c` | 268 | method | hidden | `LYRDATA::FX_NextEData(short, EDataID&, void*, int, FinVersion const&)` |
| `0x1008a1388` | 184 | method | hidden | `CLEFOCTV::FX_NextEData(short, EDataID&, CLEFOCTV*, int, FinVersion const&)` |
| `0x1008a1440` | 44 | method | hidden | `TupletDef::TupletDef_to_EDTTuplet2005(EDTTuplet2005&) const` |
| `0x1008a146c` | 92 | method | hidden | `TupletDef::EDTTuplet_to_TupletDef(EDTTuplet const&)` |
| `0x1008a14c8` | 72 | method | hidden | `TupletDef::EDTTuplet2005_to_TupletDef(EDTTuplet2005 const&)` |
| `0x1008a1510` | 572 | C++ function | file-local | `FindMatchingEntryData(int, EntryLocationData&)` |
| `0x1008a174c` | 348 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec2003(EDTStaffSpec2003&)` |
| `0x1008a18a8` | 372 | qualified function | hidden | `EDTStaffSpec::ConvertEDTStaffSpec2003(EDTStaffSpec2003 const&)` |
| `0x1008a1a1c` | 468 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec2010(EDTStaffSpec2010&, FinVersion const&)` |
| `0x1008a1bf0` | 104 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec2014(EDTStaffSpec2014&)` |
| `0x1008a1c58` | 100 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec25(EDTStaffSpec2014&)` |
| `0x1008a1cbc` | 488 | qualified function | hidden | `EDTStaffSpec2003::ConvertEDTStaffSpec(short, EDTStaffSpec const&)` |
| `0x1008a1ea4` | 488 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2003(EDTStaffSpec2003 const&, short)` |
| `0x1008a208c` | 744 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2010(EDTStaffSpec2010 const&, short, FinVersion const&)` |
| `0x1008a2374` | 304 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2012(EDTStaffSpec2012 const&, short, FinVersion const&)` |
| `0x1008a24a4` | 184 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2014(EDTStaffSpec2014 const&, short, FinVersion const&)` |
| `0x1008a255c` | 480 | C++ function | file-local | `FindMatching2010Chord(short, EntryLocationData const&)` |
| `0x1008a273c` | 32 | method | hidden | `LYRDATA::ConvertPre2011Tag(short)` |
| `0x1008a275c` | 768 | method | hidden | `EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)` |
| `0x1008a2a5c` | 968 | method | hidden | `EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)` |
| `0x1008a2e24` | 1,068 | method | hidden | `EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)` |
| `0x1008a3250` | 512 | method | hidden | `EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)` |
| `0x1008a3450` | 632 | method | hidden | `EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)` |
| `0x1008a36c8` | 776 | method | hidden | `EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)` |
| `0x1008a39d0` | 60 | method | hidden | `FinVersion::ConvertFromEFinVersion(EFinVersion const&)` |
| `0x1008a3a0c` | 108 | method | hidden | `FinVersion::ConvertToEFinVersion(EFinVersion&) const` |
| `0x1008a3a78` | 108 | constructor | hidden | `FinaleCreateEDataTest::FinaleCreateEDataTest()` |
| `0x1008a3ae4` | 32 | method | hidden | `OtherData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a3b04` | 48 | method | hidden | `OtherData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a3b34` | 20 | method | hidden | `OtherData::DeleteData(EDataSpec const&) const` |
| `0x1008a3b48` | 176 | method | hidden | `OtherData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a3bf8` | 164 | method | hidden | `OtherData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a3c9c` | 20 | method | hidden | `OtherData::ExistsData(EDataSpec const&) const`<br>also `OtherStringData::ExistsData(EDataSpec const&) const` |
| `0x1008a3cb0` | 308 | method | hidden | `DetailData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a3de4` | 296 | method | hidden | `DetailData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a3f0c` | 240 | method | hidden | `DetailData::DeleteData(EDataSpec const&) const` |
| `0x1008a3ffc` | 444 | method | hidden | `DetailData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a41b8` | 180 | method | hidden | `DetailData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a426c` | 236 | method | hidden | `DetailData::ExistsData(EDataSpec const&) const` |
| `0x1008a4358` | 16 | method | hidden | `EntryData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a4368` | 36 | method | hidden | `EntryData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a438c` | 104 | method | hidden | `EntryData::DeleteData(EDataSpec const&) const` |
| `0x1008a43f4` | 72 | method | hidden | `EntryData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a443c` | 100 | method | hidden | `EntryData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a44a0` | 8 | method | hidden | `EntryData::ExistsData(EDataSpec const&) const` |
| `0x1008a44a8` | 32 | method | hidden | `EntryDetailData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a44c8` | 48 | method | hidden | `EntryDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a44f8` | 100 | method | hidden | `EntryDetailData::DeleteData(EDataSpec const&) const` |
| `0x1008a455c` | 176 | method | hidden | `EntryDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a460c` | 176 | method | hidden | `EntryDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a46bc` | 20 | method | hidden | `EntryDetailData::ExistsData(EDataSpec const&) const` |
| `0x1008a46d0` | 564 | method | hidden | `TextData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a4904` | 532 | method | hidden | `TextData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a4b18` | 16 | method | hidden | `TextData::DeleteData(EDataSpec const&) const` |
| `0x1008a4b28` | 424 | method | hidden | `TextData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a4cd0` | 640 | method | hidden | `TextData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a4f50` | 332 | method | hidden | `TextData::SizeData(EDataSpec const&, int&) const` |
| `0x1008a509c` | 624 | C++ function | file-local | `GetTextString(EDataSpec const&, FinUString&, FinString&)` |
| `0x1008a530c` | 404 | method | hidden | `TextData::ConvertPre2012Text(FinString, FinUString&) const` |
| `0x1008a54a0` | 356 | method | hidden | `TextData::saveText(short, short, unsigned short const*)` |
| `0x1008a5604` | 92 | constructor | hidden | `TEXT_STYLE_MASK::TEXT_STYLE_MASK()` |
| `0x1008a5660` | 228 | method | hidden | `ShapeData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a5744` | 216 | method | hidden | `ShapeData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a581c` | 268 | method | hidden | `ShapeData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a5928` | 12 | method | hidden | `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `GroupSpecData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `OtherNullTermArrayData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `OtherStringData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `ShapeData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `TextRepeatStyleData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a5934` | 356 | method | hidden | `ShapeData::SizeData(EDataSpec const&, int&) const` |
| `0x1008a5a98` | 8 | method | hidden | `ShapeData::ExistsData(EDataSpec const&) const` |
| `0x1008a5aa0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` |
| `0x1008a5ae8` | 44 | library | file-local | `std::length_error::length_error(char const*)` |
| `0x1008a5b14` | 256 | method | hidden | `TextRepeatStyleData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a5c14` | 200 | method | hidden | `TextRepeatStyleData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a5cdc` | 40 | method | hidden | `OtherNullTermArrayData::DeleteData(EDataSpec const&) const`<br>also `OtherStringData::DeleteData(EDataSpec const&) const`<br>also `TextRepeatStyleData::DeleteData(EDataSpec const&) const` |
| `0x1008a5d04` | 140 | method | hidden | `TextRepeatStyleData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a5d90` | 168 | method | hidden | `TextRepeatStyleData::SizeData(EDataSpec const&, int&) const` |
| `0x1008a5e38` | 124 | method | hidden | `PageSpecData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a5eb4` | 120 | method | hidden | `PageSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a5f2c` | 20 | method | hidden | `PageSpecData::DeleteData(EDataSpec const&) const` |
| `0x1008a5f40` | 128 | method | hidden | `PageSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a5fc0` | 172 | method | hidden | `PageSpecData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a606c` | 16 | method | hidden | `PageSpecData::ExistsData(EDataSpec const&) const` |
| `0x1008a607c` | 88 | method | hidden | `PageSpecData::DataIsZeroed()` |
| `0x1008a60d4` | 204 | method | hidden | `PageSpecData::SetDataToDefault()` |
| `0x1008a61a0` | 32 | method | hidden | `GroupSpecData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a61c0` | 284 | method | hidden | `GroupSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a62dc` | 48 | method | hidden | `GroupSpecData::DeleteData(EDataSpec const&) const` |
| `0x1008a630c` | 392 | method | hidden | `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a6494` | 268 | method | hidden | `GroupSpecData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` |
| `0x1008a65a0` | 68 | method | hidden | `GroupSpecData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` |
| `0x1008a65e4` | 36 | method | hidden | `GroupSpecData::ExistsData(EDataSpec const&) const` |
| `0x1008a6608` | 52 | destructor | hidden | `GroupSpecData::~GroupSpecData()` |
| `0x1008a663c` | 52 | destructor | hidden | `GroupSpecData::~GroupSpecData()` |
| `0x1008a6670` | 704 | method | hidden | `OtherStringData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a6930` | 356 | method | hidden | `OtherStringData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a6a94` | 436 | method | hidden | `OtherStringData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a6c48` | 460 | method | hidden | `OtherStringData::SizeData(EDataSpec const&, int&) const` |
| `0x1008a6e14` | 76 | method | hidden | `OtherNullTermArrayData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a6e60` | 64 | method | hidden | `OtherNullTermArrayData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a6ea0` | 136 | method | hidden | `OtherNullTermArrayData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a6f28` | 208 | method | hidden | `OtherNullTermArrayData::SizeData(EDataSpec const&, int&) const` |
| `0x1008a6ff8` | 140 | method | hidden | `DetailStringData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a7084` | 52 | method | hidden | `DetailStringData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a70b8` | 48 | method | hidden | `DetailStringData::DeleteData(EDataSpec const&) const` |
| `0x1008a70e8` | 156 | method | hidden | `DetailStringData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a7184` | 72 | method | hidden | `DetailStringData::SizeData(EDataSpec const&, int&) const` |
| `0x1008a71cc` | 24 | method | hidden | `DetailStringData::ExistsData(EDataSpec const&) const` |
| `0x1008a71e4` | 188 | method | hidden | `MultiInciOtherData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a72a0` | 308 | method | hidden | `MultiInciOtherData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a73d4` | 400 | method | hidden | `MultiInciOtherData::DeleteData(EDataSpec const&) const` |
| `0x1008a7564` | 364 | method | hidden | `MultiInciOtherData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a76d0` | 340 | method | hidden | `MultiInciOtherData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a7824` | 60 | method | hidden | `MultiInciOtherData::ExistsData(EDataSpec const&) const` |
| `0x1008a7860` | 12 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::SetSize(int)` |
| `0x1008a786c` | 68 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::resize(unsigned long)` |
| `0x1008a78b0` | 512 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__append(unsigned long)` |
| `0x1008a7ab0` | 148 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>&)` |
| `0x1008a7b44` | 124 | library | hidden | `std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<StaffStyleAssignRec>&)` |
| `0x1008a7bc0` | 192 | method | hidden | `MultiInciDetailData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a7c80` | 184 | method | hidden | `MultiInciDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a7d38` | 168 | method | hidden | `MultiInciDetailData::DeleteData(EDataSpec const&) const` |
| `0x1008a7de0` | 272 | method | hidden | `MultiInciDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a7ef0` | 344 | method | hidden | `MultiInciDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a8048` | 64 | method | hidden | `MultiInciDetailData::ExistsData(EDataSpec const&) const` |
| `0x1008a8088` | 64 | method | hidden | `MultiInciEntryDetailData::LoadData(EDataSpec const&, EDataBuf&)` |
| `0x1008a80c8` | 100 | method | hidden | `MultiInciEntryDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` |
| `0x1008a812c` | 64 | method | hidden | `MultiInciEntryDetailData::DeleteData(EDataSpec const&) const` |
| `0x1008a816c` | 136 | method | hidden | `MultiInciEntryDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a81f4` | 116 | method | hidden | `MultiInciEntryDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` |
| `0x1008a8268` | 8 | method | hidden | `MultiInciEntryDetailData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` |
| `0x1008a8270` | 12 | method | hidden | `MultiInciEntryDetailData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` |
| `0x1008a827c` | 68 | method | hidden | `MultiInciEntryDetailData::ExistsData(EDataSpec const&) const` |
| `0x1008a82c0` | 64 | destructor | hidden | `FinVector<FCStringData>::~FinVector()` |
| `0x1008a8300` | 64 | destructor | hidden | `FinVector<FCStringData>::~FinVector()` |
| `0x1008a8340` | 12 | template instantiation | hidden | `FinVector<FCStringData>::SetSize(int)` |
| `0x1008a834c` | 44 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::resize(unsigned long)` |
| `0x1008a8378` | 272 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::__append(unsigned long)` |
| `0x1008a8488` | 104 | constructor | hidden | `FC_ChannelPlaySpec::FC_ChannelPlaySpec()` |
| `0x1008a84f0` | 16 | constructor | hidden | `FC_PlayData::FC_PlayData()` |
| `0x1008a8500` | 92 | constructor | hidden | `MarkingCategory::MarkingCategory()` |
| `0x1008a855c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1008a856c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1008a857c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1008a8584` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1008a858c` | 632 | static initializer | file-local | `__GLOBAL__sub_I_EXDATA.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b1ba14` | 36 | cold clone | file-local | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10089c2b8` |
| `0x100b1ba38` | 36 | cold clone | file-local | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x10089c2b8` |
| `0x100b1ba5c` | 36 | cold clone | file-local | `PageSpecData::SetDataToDefault() (.cold.1)`<br>part of `0x1008a60d4` |
| `0x100b1ba80` | 36 | cold clone | file-local | `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool) (.cold.1)`<br>part of `0x1008a630c` |
