# EXDATA.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 530 of 635 · previous: [timesignature.cpp](529-timesignature.cpp.md) · next: [accidentals.cpp](531-accidentals.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10088e83c` |
| End (exclusive) | `0x1008a8804` |
| Bytes | 106,440 |
| Functions | 333 (341 names) |
| Static initializer | `__GLOBAL__sub_I_EXDATA.CPP` at `0x1008a858c`, 632 bytes |
| Types | static initializer 1, constructor 14, destructor 12, method 265, operator 4, qualified function 3, C++ function 10, C function 10, template instantiation 4, library 10 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 337 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | exported 6, hidden 317, file-local 10 |
| Main owners | (unqualified) 21, `StaffSpec` 14, `EData` 11, `VirtualInstrumentSetupState` 9, `GroupSpecData` 9 |
| Cold parts at the end of the code | 4 (144 bytes) |
| Signatures | parameter types for 323, return types for 27; see [record layouts](record-layouts.md) |
| Data placed here | 108 objects: file-local static 22, function-local static 8, global 1, guard variable 8, typeinfo 25, typeinfo name 21, vtable 23 |
| Data bytes | 3,475 exact, plus at most 766 more |
| Exception tables | 70 (2,828 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10088e83c` | 480 | method | hidden | `RepeatTextBase::splitRepeatTextAtFirstSinglePound()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ea1c` | 84 | constructor | hidden | `RepeatEndingText::RepeatEndingText(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ea70` | 136 | method | hidden | `RepeatEndingText::LoadRepeatEndingText(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eaf8` | 4 | constructor | hidden | `RepeatEndingText::RepeatEndingText(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eafc` | 20 | method | hidden | `RepeatEndingText::SaveRepeatEndingText(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eb10` | 84 | constructor | hidden | `TextRepeatText::TextRepeatText(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eb64` | 136 | method | hidden | `TextRepeatText::LoadTextRepeatText(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ebec` | 4 | constructor | hidden | `TextRepeatText::TextRepeatText(short)` | none (constructor) | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ebf0` | 20 | method | hidden | `TextRepeatText::SaveTextRepeatText(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ec04` | 376 | C++ function | hidden | `UpdateTextRepeatTargetsAfterDelete(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ed7c` | 360 | C++ function | hidden | `UpdateTextRepeatTargetsAfterInsert(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eee4` | 16 | method | hidden | `BankInfo::GetPluginName() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088eef4` | 116 | method | hidden | `BankInfo::SetPluginName(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ef68` | 612 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f1cc` | 4 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f1d0` | 108 | destructor | hidden | `VirtualInstrumentSetupState::~VirtualInstrumentSetupState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f23c` | 4 | destructor | hidden | `VirtualInstrumentSetupState::~VirtualInstrumentSetupState()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f240` | 836 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState(VirtualInstrumentSetupState const&)` | none (constructor) | 1. `VirtualInstrumentSetupState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f584` | 4 | constructor | hidden | `VirtualInstrumentSetupState::VirtualInstrumentSetupState(VirtualInstrumentSetupState const&)` | none (constructor) | 1. `VirtualInstrumentSetupState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f588` | 512 | operator | hidden | `VirtualInstrumentSetupState::operator=(VirtualInstrumentSetupState const&)` | — | 1. `VirtualInstrumentSetupState const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f788` | 200 | method | hidden | `VirtualInstrumentSetupState::LoadFromDatabase()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f850` | 32 | method | hidden | `VirtualInstrumentSetupState::GetFxInfoSet()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f870` | 20 | library | hidden | `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10088f884` | 36 | library | hidden | `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10088f8a8` | 76 | C++ function | hidden | `IsOtherTagType(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f8f4` | 80 | C++ function | hidden | `GetOtherDataTag(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f944` | 92 | C++ function | hidden | `IsDetailTagType(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f9a0` | 56 | C++ function | hidden | `GetDetailDataTag(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f9d8` | 32 | C++ function | hidden | `GetTextDataTag(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088f9f8` | 76 | destructor | hidden | `EDataBuf::~EDataBuf()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fa44` | 4 | destructor | hidden | `EDataBuf::~EDataBuf()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fa48` | 20 | destructor | hidden | `EDataBuf::~EDataBuf()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fa5c` | 72 | method | hidden | `EDataBuf::CopyTo(EDataBuf&) const` | — | 1. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088faa4` | 96 | method | hidden | `EDataBuf::Alloc(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fb04` | 160 | operator | hidden | `EDataBuf::operator=(EDataBuf const&)` | — | 1. `EDataBuf const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fba4` | 292 | method | hidden | `EData::Sweep(EDataBuf&, EDataID&, bool)` | — | 1. `EDataBuf&`<br>2. `EDataID&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fcc8` | 444 | method | hidden | `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fe84` | 4 | destructor | hidden | `EData::~EData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fe88` | 4 | destructor | hidden | `EData::~EData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fe8c` | 4 | destructor | hidden | `EData::~EData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088fe90` | 316 | method | hidden | `EData::Load(EDataBuf&)` | — | 1. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10088ffcc` | 244 | method | hidden | `EData::Save(EDataBuf&) const` | — | 1. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008900c0` | 268 | method | hidden | `EData::Create(EDataBuf&, EDataID&)` | — | 1. `EDataBuf&`<br>2. `EDataID&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008901cc` | 8 | method | hidden | `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | — | 1. `EDataBuf&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008901d4` | 12 | method | hidden | `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008901e0` | 76 | method | hidden | `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089022c` | 4 | method | hidden | `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | — | 1. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890230` | 12 | method | hidden | `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089023c` | 292 | method | hidden | `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890360` | 80 | constructor | hidden | `FixedSizeEData::FixedSizeEData(EDataID const&, short, unsigned short, int, void*, FinVersion const&)` | none (constructor) | 1. `EDataID const&`<br>2. `short`<br>3. `unsigned short`<br>4. `int`<br>5. `void*`<br>6. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008903b0` | 44 | method | hidden | `DynamicBufEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008903dc` | 60 | method | hidden | `DynamicBufEData::ReleaseDataBuf(EDataBuf&) const` | — | 1. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890418` | 64 | method | hidden | `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890458` | 28 | method | hidden | `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890474` | 60 | method | hidden | `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | — | 1. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008904b0` | 44 | method | hidden | `VariableSizeEData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008904dc` | 316 | method | hidden | `EntryDetailData::flagEntry(EDataSpec const&, bool)` | — | 1. `EDataSpec const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890618` | 1,692 | method | hidden | `EGraphicsPath::UnrollShape(EDataBuf&, FinVersion) const` | — | 1. `EDataBuf&`<br>2. `FinVersion` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890cb4` | 160 | operator | hidden | `FinVector<PATHINST>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890d54` | 148 | operator | hidden | `FinVector<PATHDATA>::operator[](int) const` | — | 1. `int`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100890de8` | 740 | method | hidden | `EGraphicsPath::RollShape(EDataBuf const&, FinVersion)` | — | 1. `EDataBuf const&`<br>2. `FinVersion` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008910cc` | 396 | template instantiation | hidden | `FinVector<PATHINST>::AddItem(PATHINST const&)` | — | 1. `PATHINST const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100891258` | 268 | template instantiation | hidden | `FinVector<PATHDATA>::AddItem(PATHDATA const&)` | — | 1. `PATHDATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100891364` | 248 | method | hidden | `FinaleCreateEDataTest::run(TestResult&)` | — | 1. `TestResult&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089145c` | 2,000 | method | hidden | `EData::CreateEData(unsigned int, EDataID const&, FinVersion const&)` | — | 1. `unsigned int`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100891c2c` | 5,212 | C function | exported | `_FX_LoadEData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100893088` | 568 | method | hidden | `MeasExprAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008932c0` | 400 | method | hidden | `GFHOLD::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100893450` | 556 | method | hidden | `ETextBlock::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089367c` | 1,644 | method | hidden | `TextExpression::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100893ce8` | 616 | method | hidden | `ShapeExprDef::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100893f50` | 536 | method | hidden | `RepeatBack::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100894168` | 780 | method | hidden | `RepeatEndingStart::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100894474` | 564 | method | hidden | `TextRepeatAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008946a8` | 840 | method | hidden | `MSPEC::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008949f0` | 1,572 | method | hidden | `StaffSystemSpec::FX_LoadEData(bool, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100895014` | 288 | method | hidden | `TupletDef::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100895134` | 112 | method | hidden | `PERFDATA::FX_LoadEData(EDataID const&, EDTPerformanceData*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `EDTPerformanceData*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008951a4` | 136 | method | hidden | `MidiExprs::FX_LoadEData(EDataID const&, EDTMidiExpression*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `EDTMidiExpression*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089522c` | 1,400 | method | hidden | `StaffSpec::FX_LoadEData(EDataID const&, short, int, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `short`<br>3. `int`<br>4. `void*`<br>5. `int&`<br>6. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008957a4` | 152 | method | hidden | `INSTUSED::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089583c` | 640 | method | hidden | `MarkingCategory::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100895abc` | 476 | method | hidden | `ChordAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100895c98` | 188 | method | hidden | `PageTextAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100895d54` | 164 | method | hidden | `PlaybackRoute::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100895df8` | 640 | method | hidden | `EnigmaFileHeader::FX_LoadEData(bool, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100896078` | 136 | method | hidden | `KEYSATTRIB::FX_LoadEData(EDataID const&, KEYSATTRIB*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `KEYSATTRIB*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100896100` | 320 | method | hidden | `SmartShape::FX_LoadEData(EDataID const&, SmartShape::SmartShapeData*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `SmartShape::SmartShapeData*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100896240` | 164 | method | hidden | `FC_ChannelPlaySpec::FX_LoadEData(EDataID const&, FC_ChannelPlayData*, int&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FC_ChannelPlayData*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008962e4` | 596 | method | hidden | `FC_PlaySpec::FX_LoadEData(EDataID const&, FC_PlayData*, int&, FinVersion const&, short)` | — | 1. `EDataID const&`<br>2. `FC_PlayData*`<br>3. `int&`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100896538` | 288 | method | hidden | `LYRDATA::FX_LoadEData(short, EDataID const&, void*, int&, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `void*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100896658` | 128 | method | hidden | `CLEFOCTV::FX_LoadEData(short, EDataID const&, CLEFOCTV*, int&, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `CLEFOCTV*`<br>4. `int&`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008966d8` | 5,232 | C function | exported | `_FX_SaveEData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100897b48` | 780 | method | hidden | `MeasExprAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100897e54` | 296 | method | hidden | `GFHOLD::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100897f7c` | 484 | method | hidden | `ETextBlock::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898160` | 452 | method | hidden | `ShapeExprDef::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898324` | 1,504 | method | hidden | `TextExpression::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898904` | 440 | method | hidden | `RepeatBack::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898abc` | 620 | method | hidden | `RepeatEndingStart::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898d28` | 312 | method | hidden | `TextRepeatAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898e60` | 756 | method | hidden | `MSPEC::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899154` | 1,408 | method | hidden | `StaffSystemSpec::FX_SaveEData(bool, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008996d4` | 232 | method | hidden | `TupletDef::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008997bc` | 72 | method | hidden | `PERFDATA::FX_SaveEData(EDataID const&, EDTPerformanceData const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `EDTPerformanceData const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899804` | 92 | method | hidden | `MidiExprs::FX_SaveEData(EDataID const&, EDTMidiExpression const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `EDTMidiExpression const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899860` | 996 | method | hidden | `StaffSpec::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899c44` | 392 | method | hidden | `INSTUSED::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100899dcc` | 620 | method | hidden | `MarkingCategory::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a038` | 548 | method | hidden | `ChordAssign::FX_SaveEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a25c` | 176 | method | hidden | `PageTextAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a30c` | 400 | method | hidden | `PlaybackRoute::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a49c` | 328 | method | hidden | `EnigmaFileHeader::FX_SaveEData(bool, EDataID const&, void const*, int, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID const&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a5e4` | 220 | method | hidden | `KEYSATTRIB::FX_SaveEData(EDataID const&, KEYSATTRIB const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `KEYSATTRIB const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a6c0` | 288 | method | hidden | `SmartShape::FX_SaveEData(EDataID const&, SmartShape::SmartShapeData const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `SmartShape::SmartShapeData const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a7e0` | 148 | method | hidden | `FC_ChannelPlaySpec::FX_SaveEData(EDataID const&, FC_ChannelPlayData const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FC_ChannelPlayData const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a874` | 628 | method | hidden | `FC_PlaySpec::FX_SaveEData(EDataID const&, FC_PlayData const*, int, FinVersion const&, short)` | — | 1. `EDataID const&`<br>2. `FC_PlayData const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089aae8` | 424 | method | hidden | `LYRDATA::FX_SaveEData(short, EDataID&, void const*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ac90` | 240 | method | hidden | `CLEFOCTV::FX_SaveEData(short, EDataID const&, CLEFOCTV const*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `CLEFOCTV const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ad80` | 4,108 | C function | exported | `_FX_CreateEData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bd8c` | 124 | method | hidden | `MeasExprAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089be08` | 104 | method | hidden | `ETextBlock::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089be70` | 104 | method | hidden | `ShapeExprDef::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bed8` | 104 | method | hidden | `TextExpression::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bf40` | 112 | method | hidden | `TextRepeatAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bfb0` | 128 | method | hidden | `MSPEC::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c030` | 132 | method | hidden | `StaffSystemSpec::FX_CreateEData(bool, EDataID&, void const*, int, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID&`<br>3. `void const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c0b4` | 240 | method | hidden | `TupletDef::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c1a4` | 104 | method | hidden | `PERFDATA::FX_CreateEData(EDataID&, EDTPerformanceData const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `EDTPerformanceData const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c20c` | 172 | method | hidden | `MidiExprs::FX_CreateEData(EDataID&, EDTMidiExpression const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `EDTMidiExpression const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c2b8` | 392 | method | hidden | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c440` | 512 | qualified function | hidden | `NoteExprAssign_Pre2k9::FX_CreateEData(EDataID const&, EDTStaffExpression const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `EDTStaffExpression const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c640` | 464 | method | hidden | `MarkingCategory::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c810` | 196 | method | hidden | `ChordAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c8d4` | 180 | method | hidden | `PageTextAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c988` | 88 | method | hidden | `PlaybackRoute::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c9e0` | 220 | method | hidden | `KEYSATTRIB::FX_CreateEData(EDataID const&, KEYSATTRIB const*, int, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `KEYSATTRIB const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089cabc` | 104 | method | hidden | `SmartShape::FX_CreateEData(EDataID&, SmartShape::SmartShapeData const*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `SmartShape::SmartShapeData const*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089cb24` | 136 | method | hidden | `CLEFOCTV::FX_CreateEData(short, EDataID&, CLEFOCTV const*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID&`<br>3. `CLEFOCTV const*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089cbac` | 3,368 | C function | exported | `_FX_DeleteEData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089d8d4` | 108 | method | hidden | `StaffSpec::FX_DeleteEData(EDataID const&, FinVersion const&)` | — | 1. `EDataID const&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089d940` | 172 | method | hidden | `LYRDATA::FX_DeleteEData(short, EDataID const&, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089d9ec` | 172 | method | hidden | `CLEFOCTV::FX_DeleteEData(short, EDataID const&, FinVersion const&)` | — | 1. `short`<br>2. `EDataID const&`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089da98` | 4,012 | C function | exported | `_FX_PreviousEData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ea44` | 140 | method | hidden | `MeasExprAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ead0` | 140 | method | hidden | `GFHOLD::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089eb5c` | 108 | method | hidden | `ETextBlock::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ebc8` | 120 | method | hidden | `ShapeExprDef::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ec40` | 120 | method | hidden | `TextExpression::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ecb8` | 120 | method | hidden | `RepeatBack::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ed30` | 120 | method | hidden | `RepeatEndingStart::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089eda8` | 140 | method | hidden | `TextRepeatAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ee34` | 136 | method | hidden | `StaffSystemSpec::FX_PreviousEData(bool, EDataID&, void*, int, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089eebc` | 140 | method | hidden | `TupletDef::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ef48` | 164 | method | hidden | `PERFDATA::FX_PreviousEData(EDataID&, EDTPerformanceData*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `EDTPerformanceData*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089efec` | 180 | method | hidden | `MidiExprs::FX_PreviousEData(EDataID&, EDTMidiExpression*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `EDTMidiExpression*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f0a0` | 156 | method | hidden | `StaffSpec::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f13c` | 92 | method | hidden | `INSTUSED::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f198` | 100 | method | hidden | `MarkingCategory::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f1fc` | 160 | method | hidden | `ChordAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f29c` | 128 | method | hidden | `PageTextAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f31c` | 148 | method | hidden | `PlaybackRoute::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f3b0` | 172 | method | hidden | `KEYSATTRIB::FX_PreviousEData(EDataID&, KEYSATTRIB*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `KEYSATTRIB*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f45c` | 120 | method | hidden | `SmartShape::FX_PreviousEData(EDataID&, SmartShape::SmartShapeData*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `SmartShape::SmartShapeData*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f4d4` | 168 | method | hidden | `FC_PlaySpec::FX_PreviousEData(EDataID&, FC_PlayData*, int, FinVersion const&, short)` | — | 1. `EDataID&`<br>2. `FC_PlayData*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f57c` | 268 | method | hidden | `LYRDATA::FX_PreviousEData(short, EDataID&, void*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f688` | 184 | method | hidden | `CLEFOCTV::FX_PreviousEData(short, EDataID&, CLEFOCTV*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID&`<br>3. `CLEFOCTV*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f740` | 3,984 | C function | exported | `_FX_NextEData` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a06d0` | 140 | method | hidden | `MeasExprAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a075c` | 140 | method | hidden | `GFHOLD::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a07e8` | 108 | method | hidden | `ETextBlock::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0854` | 120 | method | hidden | `TextExpression::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a08cc` | 120 | method | hidden | `ShapeExprDef::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0944` | 120 | method | hidden | `RepeatBack::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a09bc` | 120 | method | hidden | `RepeatEndingStart::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0a34` | 140 | method | hidden | `TextRepeatAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0ac0` | 124 | method | hidden | `MSPEC::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0b3c` | 136 | method | hidden | `StaffSystemSpec::FX_NextEData(bool, EDataID&, void*, int, FinVersion const&)` | — | 1. `bool`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0bc4` | 140 | method | hidden | `TupletDef::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0c50` | 164 | method | hidden | `PERFDATA::FX_NextEData(EDataID&, EDTPerformanceData*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `EDTPerformanceData*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0cf4` | 180 | method | hidden | `MidiExprs::FX_NextEData(EDataID&, EDTMidiExpression*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `EDTMidiExpression*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0da8` | 156 | method | hidden | `StaffSpec::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0e44` | 92 | method | hidden | `INSTUSED::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0ea0` | 100 | method | hidden | `MarkingCategory::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0f04` | 160 | method | hidden | `ChordAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0fa4` | 128 | method | hidden | `PageTextAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1024` | 144 | method | hidden | `PlaybackRoute::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `void*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a10b4` | 172 | method | hidden | `KEYSATTRIB::FX_NextEData(EDataID&, KEYSATTRIB*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `KEYSATTRIB*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1160` | 120 | method | hidden | `SmartShape::FX_NextEData(EDataID&, SmartShape::SmartShapeData*, int, FinVersion const&)` | — | 1. `EDataID&`<br>2. `SmartShape::SmartShapeData*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a11d8` | 164 | method | hidden | `FC_PlaySpec::FX_NextEData(EDataID&, FC_PlayData*, int, FinVersion const&, short)` | — | 1. `EDataID&`<br>2. `FC_PlayData*`<br>3. `int`<br>4. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion))<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a127c` | 268 | method | hidden | `LYRDATA::FX_NextEData(short, EDataID&, void*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID&`<br>3. `void*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1388` | 184 | method | hidden | `CLEFOCTV::FX_NextEData(short, EDataID&, CLEFOCTV*, int, FinVersion const&)` | — | 1. `short`<br>2. `EDataID&`<br>3. `CLEFOCTV*`<br>4. `int`<br>5. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1440` | 44 | method | hidden | `TupletDef::TupletDef_to_EDTTuplet2005(EDTTuplet2005&) const` | — | 1. `EDTTuplet2005&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a146c` | 92 | method | hidden | `TupletDef::EDTTuplet_to_TupletDef(EDTTuplet const&)` | — | 1. `EDTTuplet const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a14c8` | 72 | method | hidden | `TupletDef::EDTTuplet2005_to_TupletDef(EDTTuplet2005 const&)` | — | 1. `EDTTuplet2005 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1510` | 572 | C++ function | file-local | `FindMatchingEntryData(int, EntryLocationData&)` | — | 1. `int`<br>2. `EntryLocationData&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a174c` | 348 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec2003(EDTStaffSpec2003&)` | — | 1. `EDTStaffSpec2003&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a18a8` | 372 | qualified function | hidden | `EDTStaffSpec::ConvertEDTStaffSpec2003(EDTStaffSpec2003 const&)` | — | 1. `EDTStaffSpec2003 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1a1c` | 468 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec2010(EDTStaffSpec2010&, FinVersion const&)` | — | 1. `EDTStaffSpec2010&`<br>2. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1bf0` | 104 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec2014(EDTStaffSpec2014&)` | — | 1. `EDTStaffSpec2014&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1c58` | 100 | method | hidden | `StaffSpec::ConvertToEDTStaffSpec25(EDTStaffSpec2014&)` | — | 1. `EDTStaffSpec2014&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1cbc` | 488 | qualified function | hidden | `EDTStaffSpec2003::ConvertEDTStaffSpec(short, EDTStaffSpec const&)` | — | 1. `short`<br>2. `EDTStaffSpec const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a1ea4` | 488 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2003(EDTStaffSpec2003 const&, short)` | — | 1. `EDTStaffSpec2003 const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a208c` | 744 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2010(EDTStaffSpec2010 const&, short, FinVersion const&)` | — | 1. `EDTStaffSpec2010 const&`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a2374` | 304 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2012(EDTStaffSpec2012 const&, short, FinVersion const&)` | — | 1. `EDTStaffSpec2012 const&`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a24a4` | 184 | method | hidden | `StaffSpec::ConvertFromEDTStaffSpec2014(EDTStaffSpec2014 const&, short, FinVersion const&)` | — | 1. `EDTStaffSpec2014 const&`<br>2. `short`<br>3. `FinVersion const&` (layout: [FinVersion](record-layouts.md#layout-FinVersion)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a255c` | 480 | C++ function | file-local | `FindMatching2010Chord(short, EntryLocationData const&)` | — | 1. `short`<br>2. `EntryLocationData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a273c` | 32 | method | hidden | `LYRDATA::ConvertPre2011Tag(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a275c` | 768 | method | hidden | `EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)` | — | 1. `EDTFileHeader25_3&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a2a5c` | 968 | method | hidden | `EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)` | — | 1. `EDTFileHeader2014&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a2e24` | 1,068 | method | hidden | `EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)` | — | 1. `EDTFileHeader2001&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3250` | 512 | method | hidden | `EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)` | — | 1. `EDTFileHeader25_3 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3450` | 632 | method | hidden | `EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)` | — | 1. `EDTFileHeader2014 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a36c8` | 776 | method | hidden | `EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)` | — | 1. `EDTFileHeader2001 const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a39d0` | 60 | method | hidden | `FinVersion::ConvertFromEFinVersion(EFinVersion const&)` | — | 1. `EFinVersion const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3a0c` | 108 | method | hidden | `FinVersion::ConvertToEFinVersion(EFinVersion&) const` | — | 1. `EFinVersion&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3a78` | 108 | constructor | hidden | `FinaleCreateEDataTest::FinaleCreateEDataTest()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3ae4` | 32 | method | hidden | `OtherData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3b04` | 48 | method | hidden | `OtherData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3b34` | 20 | method | hidden | `OtherData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3b48` | 176 | method | hidden | `OtherData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3bf8` | 164 | method | hidden | `OtherData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3c9c` | 20 | method | hidden | `OtherData::ExistsData(EDataSpec const&) const`<br>also `OtherStringData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3cb0` | 308 | method | hidden | `DetailData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3de4` | 296 | method | hidden | `DetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3f0c` | 240 | method | hidden | `DetailData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3ffc` | 444 | method | hidden | `DetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a41b8` | 180 | method | hidden | `DetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a426c` | 236 | method | hidden | `DetailData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4358` | 16 | method | hidden | `EntryData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4368` | 36 | method | hidden | `EntryData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a438c` | 104 | method | hidden | `EntryData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a43f4` | 72 | method | hidden | `EntryData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a443c` | 100 | method | hidden | `EntryData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a44a0` | 8 | method | hidden | `EntryData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a44a8` | 32 | method | hidden | `EntryDetailData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a44c8` | 48 | method | hidden | `EntryDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a44f8` | 100 | method | hidden | `EntryDetailData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a455c` | 176 | method | hidden | `EntryDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a460c` | 176 | method | hidden | `EntryDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a46bc` | 20 | method | hidden | `EntryDetailData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a46d0` | 564 | method | hidden | `TextData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4904` | 532 | method | hidden | `TextData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4b18` | 16 | method | hidden | `TextData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4b28` | 424 | method | hidden | `TextData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4cd0` | 640 | method | hidden | `TextData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a4f50` | 332 | method | hidden | `TextData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a509c` | 624 | C++ function | file-local | `GetTextString(EDataSpec const&, FinUString&, FinString&)` | — | 1. `EDataSpec const&`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinString&` (layout: [FinString](record-layouts.md#layout-FinString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a530c` | 404 | method | hidden | `TextData::ConvertPre2012Text(FinString, FinUString&) const` | — | 1. `FinString` (layout: [FinString](record-layouts.md#layout-FinString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a54a0` | 356 | method | hidden | `TextData::saveText(short, short, unsigned short const*)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5604` | 92 | constructor | hidden | `TEXT_STYLE_MASK::TEXT_STYLE_MASK()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5660` | 228 | method | hidden | `ShapeData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5744` | 216 | method | hidden | `ShapeData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a581c` | 268 | method | hidden | `ShapeData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5928` | 12 | method | hidden | `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `GroupSpecData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `OtherNullTermArrayData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `OtherStringData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `ShapeData::SweepData(EDataSpec&, EDataBuf&, bool)`<br>also `TextRepeatStyleData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5934` | 356 | method | hidden | `ShapeData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5a98` | 8 | method | hidden | `ShapeData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5aa0` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a5ae8` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a5b14` | 256 | method | hidden | `TextRepeatStyleData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5c14` | 200 | method | hidden | `TextRepeatStyleData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5cdc` | 40 | method | hidden | `OtherNullTermArrayData::DeleteData(EDataSpec const&) const`<br>also `OtherStringData::DeleteData(EDataSpec const&) const`<br>also `TextRepeatStyleData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5d04` | 140 | method | hidden | `TextRepeatStyleData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5d90` | 168 | method | hidden | `TextRepeatStyleData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5e38` | 124 | method | hidden | `PageSpecData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5eb4` | 120 | method | hidden | `PageSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5f2c` | 20 | method | hidden | `PageSpecData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5f40` | 128 | method | hidden | `PageSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a5fc0` | 172 | method | hidden | `PageSpecData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a606c` | 16 | method | hidden | `PageSpecData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a607c` | 88 | method | hidden | `PageSpecData::DataIsZeroed()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a60d4` | 204 | method | hidden | `PageSpecData::SetDataToDefault()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a61a0` | 32 | method | hidden | `GroupSpecData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a61c0` | 284 | method | hidden | `GroupSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a62dc` | 48 | method | hidden | `GroupSpecData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a630c` | 392 | method | hidden | `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6494` | 268 | method | hidden | `GroupSpecData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | — | 1. `EDataBuf&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a65a0` | 68 | method | hidden | `GroupSpecData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a65e4` | 36 | method | hidden | `GroupSpecData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6608` | 52 | destructor | hidden | `GroupSpecData::~GroupSpecData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a663c` | 52 | destructor | hidden | `GroupSpecData::~GroupSpecData()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6670` | 704 | method | hidden | `OtherStringData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6930` | 356 | method | hidden | `OtherStringData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6a94` | 436 | method | hidden | `OtherStringData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6c48` | 460 | method | hidden | `OtherStringData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6e14` | 76 | method | hidden | `OtherNullTermArrayData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6e60` | 64 | method | hidden | `OtherNullTermArrayData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6ea0` | 136 | method | hidden | `OtherNullTermArrayData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6f28` | 208 | method | hidden | `OtherNullTermArrayData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a6ff8` | 140 | method | hidden | `DetailStringData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7084` | 52 | method | hidden | `DetailStringData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a70b8` | 48 | method | hidden | `DetailStringData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a70e8` | 156 | method | hidden | `DetailStringData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7184` | 72 | method | hidden | `DetailStringData::SizeData(EDataSpec const&, int&) const` | — | 1. `EDataSpec const&`<br>2. `int&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a71cc` | 24 | method | hidden | `DetailStringData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a71e4` | 188 | method | hidden | `MultiInciOtherData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a72a0` | 308 | method | hidden | `MultiInciOtherData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a73d4` | 400 | method | hidden | `MultiInciOtherData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7564` | 364 | method | hidden | `MultiInciOtherData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a76d0` | 340 | method | hidden | `MultiInciOtherData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7824` | 60 | method | hidden | `MultiInciOtherData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7860` | 12 | template instantiation | hidden | `FinVector<StaffStyleAssignRec>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a786c` | 68 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a78b0` | 512 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a7ab0` | 148 | library | hidden | `std::__1::vector<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>>::__swap_out_circular_buffer(std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>&)` | — | 1. `std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a7b44` | 124 | library | hidden | `std::__1::__split_buffer<StaffStyleAssignRec, std::__1::allocator<StaffStyleAssignRec>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<StaffStyleAssignRec>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<StaffStyleAssignRec>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a7bc0` | 192 | method | hidden | `MultiInciDetailData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7c80` | 184 | method | hidden | `MultiInciDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7d38` | 168 | method | hidden | `MultiInciDetailData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7de0` | 272 | method | hidden | `MultiInciDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a7ef0` | 344 | method | hidden | `MultiInciDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8048` | 64 | method | hidden | `MultiInciDetailData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8088` | 64 | method | hidden | `MultiInciEntryDetailData::LoadData(EDataSpec const&, EDataBuf&)` | — | 1. `EDataSpec const&`<br>2. `EDataBuf&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a80c8` | 100 | method | hidden | `MultiInciEntryDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | — | 1. `EDataSpec const&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a812c` | 64 | method | hidden | `MultiInciEntryDetailData::DeleteData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a816c` | 136 | method | hidden | `MultiInciEntryDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a81f4` | 116 | method | hidden | `MultiInciEntryDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | — | 1. `EDataSpec&`<br>2. `EDataBuf&`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8268` | 8 | method | hidden | `MultiInciEntryDetailData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | — | 1. `EDataBuf&`<br>2. `EDataBuf const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8270` | 12 | method | hidden | `MultiInciEntryDetailData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | — | 1. `EDataBuf const&`<br>2. `EDataBuf&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a827c` | 68 | method | hidden | `MultiInciEntryDetailData::ExistsData(EDataSpec const&) const` | — | 1. `EDataSpec const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a82c0` | 64 | destructor | hidden | `FinVector<FCStringData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8300` | 64 | destructor | hidden | `FinVector<FCStringData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8340` | 12 | template instantiation | hidden | `FinVector<FCStringData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a834c` | 44 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a8378` | 272 | library | hidden | `std::__1::vector<FCStringData, std::__1::allocator<FCStringData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1008a8488` | 104 | constructor | hidden | `FC_ChannelPlaySpec::FC_ChannelPlaySpec()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a84f0` | 16 | constructor | hidden | `FC_PlayData::FC_PlayData()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8500` | 92 | constructor | hidden | `MarkingCategory::MarkingCategory()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a855c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a856c` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a857c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a8584` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a858c` | 632 | static initializer | file-local | `__GLOBAL__sub_I_EXDATA.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:530` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b1ba14` | 36 | cold clone | file-local | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&) (.cold.1)`<br>part of `0x10089c2b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10089c2b8; range-inference:530` |
| `0x100b1ba38` | 36 | cold clone | file-local | `StaffSpec::FX_CreateEData(EDataID&, void const*, int, FinVersion const&) (.cold.2)`<br>part of `0x10089c2b8` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x10089c2b8; range-inference:530` |
| `0x100b1ba5c` | 36 | cold clone | file-local | `PageSpecData::SetDataToDefault() (.cold.1)`<br>part of `0x1008a60d4` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a60d4; range-inference:530` |
| `0x100b1ba80` | 36 | cold clone | file-local | `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool) (.cold.1)`<br>part of `0x1008a630c` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1008a630c; range-inference:530` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102874895` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FixedSizeEData` | most functions of `FixedSizeEData` are here |  | `14FixedSizeEData` |
| `0x1028748a6` | 7 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EData` | most functions of `EData` are here |  | `5EData` |
| `0x1028748ad` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DynamicBufEData` | most functions of `DynamicBufEData` are here |  | `15DynamicBufEData` |
| `0x1028748bf` | 20 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for VariableSizeEData` | most functions of `VariableSizeEData` are here |  | `17VariableSizeEData` |
| `0x1028748d3` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EDataBuf` | most functions of `EDataBuf` are here |  | `8EDataBuf` |
| `0x1028748dd` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinaleCreateEDataTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCreateEDataTest` are here”, pointed to range 78) |  | `21FinaleCreateEDataTest` |
| `0x1028748f5` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OtherData` | most functions of `OtherData` are here |  | `9OtherData` |
| `0x102874900` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DetailData` | most functions of `DetailData` are here |  | `10DetailData` |
| `0x10287490d` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EntryData` | most functions of `EntryData` are here |  | `9EntryData` |
| `0x102874918` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for EntryDetailData` | most functions of `EntryDetailData` are here |  | `15EntryDetailData` |
| `0x10287492a` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextData` | most functions of `TextData` are here |  | `8TextData` |
| `0x102874934` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for ShapeData` | most functions of `ShapeData` are here |  | `9ShapeData` |
| `0x10287493f` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TextRepeatStyleData` | most functions of `TextRepeatStyleData` are here |  | `19TextRepeatStyleData` |
| `0x102874955` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for PageSpecData` | most functions of `PageSpecData` are here |  | `12PageSpecData` |
| `0x102874964` | 16 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for GroupSpecData` | most functions of `GroupSpecData` are here |  | `13GroupSpecData` |
| `0x102874974` | 18 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OtherStringData` | most functions of `OtherStringData` are here |  | `15OtherStringData` |
| `0x102874994` | 25 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for OtherNullTermArrayData` | most functions of `OtherNullTermArrayData` are here |  | `22OtherNullTermArrayData` |
| `0x1028749ad` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for DetailStringData` | most functions of `DetailStringData` are here |  | `16DetailStringData` |
| `0x1028749c0` | 21 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MultiInciOtherData` | most functions of `MultiInciOtherData` are here |  | `18MultiInciOtherData` |
| `0x1028749d5` | 22 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MultiInciDetailData` | most functions of `MultiInciDetailData` are here |  | `19MultiInciDetailData` |
| `0x1028749eb` | 27 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for MultiInciEntryDetailData` | most functions of `MultiInciEntryDetailData` are here |  | `24MultiInciEntryDetailData` |
| `0x102905158` | 56 | `__DATA_CONST,__const` | vtable | hidden | `vtable for std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>` | used by code in this file only | 3 functions (`VirtualInstrumentSetupState::VirtualInstrumentSetupState`, `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace`, …) | 1 group, 5 slots; see Classes |
| `0x102905190` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>` | lies between data placed in this file (other evidence, “most functions of `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>` are here”, pointed to range 72) |  | single base: `std::__1::__shared_weak_count` (external) (public) |
| `0x1029051a8` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EDataBuf` | used by code in this file only | 11 functions (`EDataBuf::~EDataBuf`, `EData::Sweep`, …) | 1 group, 2 slots; see Classes |
| `0x1029051c8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EData` | used by code in this file only | 1 function (`FixedSizeEData::FixedSizeEData`) | 1 group, 15 slots; see Classes |
| `0x102905250` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FixedSizeEData` | used by code in this file only | 1 function (`FixedSizeEData::FixedSizeEData`) | 1 group, 15 slots; see Classes |
| `0x1029052d8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EData` | most functions of `EData` are here |  | no base |
| `0x1029052e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FixedSizeEData` | most functions of `FixedSizeEData` are here |  | single base: `EData` (public) |
| `0x102905300` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DynamicBufEData` | most functions of `DynamicBufEData` are here |  | single base: `FixedSizeEData` (public) |
| `0x102905318` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for VariableSizeEData` | most functions of `VariableSizeEData` are here |  | single base: `EData` (public) |
| `0x102905330` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EDataBuf` | most functions of `EDataBuf` are here |  | no base |
| `0x102905340` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinaleCreateEDataTest` | used by code in this file only | 1 function (`FinaleCreateEDataTest::FinaleCreateEDataTest`) | 1 group, 3 slots; see Classes |
| `0x102905368` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinaleCreateEDataTest` | lies between data placed in this file (other evidence, “most functions of `FinaleCreateEDataTest` are here”, pointed to range 78) |  | single base: `Test` (public) |
| `0x102905380` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OtherData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905408` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OtherData` | most functions of `OtherData` are here |  | single base: `FixedSizeEData` (public) |
| `0x102905420` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DetailData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x1029054a8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DetailData` | most functions of `DetailData` are here |  | single base: `FixedSizeEData` (public) |
| `0x1029054c0` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EntryData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905548` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EntryData` | most functions of `EntryData` are here |  | single base: `FixedSizeEData` (public) |
| `0x102905560` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for EntryDetailData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x1029055e8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for EntryDetailData` | most functions of `EntryDetailData` are here |  | single base: `FixedSizeEData` (public) |
| `0x102905600` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905688` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextData` | most functions of `TextData` are here |  | single base: `VariableSizeEData` (public) |
| `0x1029056a0` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TEXT_STYLE_MASK` | lies between data placed in this file (other evidence, “most functions of `TEXT_STYLE_MASK` are here”, pointed to range 292) | 7 functions (`fcdlg::FontUtilitiesDlg::OnSearchFontButtonPressed`, `fcdlg::FontUtilitiesDlg::OnReplaceFontButtonPressed`, …) | 1 group, 2 slots; see Classes |
| `0x1029056c0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TEXT_STYLE_MASK` | lies between data placed in this file (other evidence, “most functions of `TEXT_STYLE_MASK` are here”, pointed to range 292) |  | single base: `BitVector` (public) |
| `0x1029056d8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for ShapeData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905760` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for ShapeData` | most functions of `ShapeData` are here |  | single base: `VariableSizeEData` (public) |
| `0x102905778` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TextRepeatStyleData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905800` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TextRepeatStyleData` | most functions of `TextRepeatStyleData` are here |  | single base: `VariableSizeEData` (public) |
| `0x102905818` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for PageSpecData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x1029058a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for PageSpecData` | most functions of `PageSpecData` are here |  | single base: `FixedSizeEData` (public) |
| `0x1029058b8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for GroupSpecData` | used by code in this file only | 3 functions (`EData::CreateEData`, `GroupSpecData::~GroupSpecData`, …) | 1 group, 15 slots; see Classes |
| `0x102905940` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for GroupSpecData` | most functions of `GroupSpecData` are here |  | single base: `FixedSizeEData` (public) |
| `0x102905958` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OtherStringData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x1029059e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OtherStringData` | most functions of `OtherStringData` are here |  | single base: `VariableSizeEData` (public) |
| `0x1029059f8` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for OtherNullTermArrayData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905a80` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for OtherNullTermArrayData` | most functions of `OtherNullTermArrayData` are here |  | single base: `VariableSizeEData` (public) |
| `0x102905a98` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for DetailStringData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905b20` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for DetailStringData` | most functions of `DetailStringData` are here |  | single base: `VariableSizeEData` (public) |
| `0x102905b38` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MultiInciOtherData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905bc0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MultiInciOtherData` | most functions of `MultiInciOtherData` are here |  | single base: `DynamicBufEData` (public) |
| `0x102905bd8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<StaffStyleAssignRec>` | lies between data placed in this file (other evidence, “most functions of `FinVector<StaffStyleAssignRec>` are here”, pointed to range 224) | 50 functions (`ScoreManagerInstrumentsView::AddStaffToInstrumentNode`, `ENCODETEXT_SMUFL::EncodePercussionLayouts`, …) | 1 group, 3 slots; see Classes |
| `0x102905c00` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<StaffStyleAssignRec>` | lies between data placed in this file (other evidence, “most functions of `FinVector<StaffStyleAssignRec>` are here”, pointed to range 224) |  | no base |
| `0x102905c10` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MultiInciDetailData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905c98` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MultiInciDetailData` | most functions of `MultiInciDetailData` are here |  | single base: `DynamicBufEData` (public) |
| `0x102905cb0` | 136 | `__DATA_CONST,__const` | vtable | hidden | `vtable for MultiInciEntryDetailData` | used by code in this file only | 1 function (`EData::CreateEData`) | 1 group, 15 slots; see Classes |
| `0x102905d38` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for MultiInciEntryDetailData` | most functions of `MultiInciEntryDetailData` are here |  | single base: `MultiInciDetailData` (public) |
| `0x102905d50` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<FCStringData>` | virtual functions of `FinVector<FCStringData>` are in this file | 58 functions (`FCMidiHandler::MIDIToEntry`, `LTGRAF::SetupTablature`, …) | 1 group, 3 slots; see Classes |
| `0x102905d78` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<FCStringData>` | most functions of `FinVector<FCStringData>` are here |  | no base |
| `0x102959a3a` | ≤ 14 | `__DATA,__data` | function-local static | hidden | `FinVector<PATHINST>::operator[](int) const::dummy` | static in `FinVector<PATHINST>::operator[](int) const` | 1 function (`FinVector<PATHINST>::operator[]`): write 8 at +0x0 |  |
| `0x102959a48` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PATHINST>::operator[](int) const::dummy` | static in `FinVector<PATHINST>::operator[](int) const` | 1 function (`FinVector<PATHINST>::operator[]`) |  |
| `0x102959a50` | ≤ 16 | `__DATA,__data` | function-local static | hidden | `FinVector<PATHDATA>::operator[](int) const::dummy` | static in `FinVector<PATHDATA>::operator[](int) const` | 1 function (`FinVector<PATHDATA>::operator[]`): write 8 at +0x0; write 4 at +0x8; write 1 at +0xc |  |
| `0x102959a60` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PATHDATA>::operator[](int) const::dummy` | static in `FinVector<PATHDATA>::operator[](int) const` | 1 function (`FinVector<PATHDATA>::operator[]`) |  |
| `0x102b955b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b955c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b955d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b955e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b955f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95600` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95610` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95620` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95630` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95640` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95650` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95660` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95670` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95680` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b95690` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b956a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b956b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b956c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b956d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b956e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b956f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b95700` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`) | zero-filled |
| `0x102b95718` | ≤ 48 | `__DATA,__bss` | function-local static | file-local | `EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)::dstExtDummy` | static in `EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)` | 1 function (`EnigmaFileHeader::ConvertFromEDTFileHeader25_3`) | zero-filled |
| `0x102b95748` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)::dstExtDummy` | static in `EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)` | 1 function (`EnigmaFileHeader::ConvertFromEDTFileHeader25_3`) | zero-filled |
| `0x102b95750` | ≤ 48 | `__DATA,__bss` | function-local static | file-local | `EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)::srcExtDummy` | static in `EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)` | 1 function (`EnigmaFileHeader::ConvertToEDTFileHeader25_3`) | zero-filled |
| `0x102b95780` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)::srcExtDummy` | static in `EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)` | 1 function (`EnigmaFileHeader::ConvertToEDTFileHeader25_3`) | zero-filled |
| `0x102b95788` | ≤ 48 | `__DATA,__bss` | function-local static | file-local | `EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)::dstExtDummy` | static in `EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)` | 1 function (`EnigmaFileHeader::ConvertFromEDTFileHeader2014`) | zero-filled |
| `0x102b957b8` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)::dstExtDummy` | static in `EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)` | 1 function (`EnigmaFileHeader::ConvertFromEDTFileHeader2014`) | zero-filled |
| `0x102b957c0` | ≤ 48 | `__DATA,__bss` | function-local static | file-local | `EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)::srcExtDummy` | static in `EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)` | 1 function (`EnigmaFileHeader::ConvertToEDTFileHeader2014`) | zero-filled |
| `0x102b957f0` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)::srcExtDummy` | static in `EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)` | 1 function (`EnigmaFileHeader::ConvertToEDTFileHeader2014`) | zero-filled |
| `0x102b957f8` | ≤ 48 | `__DATA,__bss` | function-local static | file-local | `EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)::dstExtDummy` | static in `EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)` | 1 function (`EnigmaFileHeader::ConvertFromEDTFileHeader2001`) | zero-filled |
| `0x102b95828` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)::dstExtDummy` | static in `EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)` | 1 function (`EnigmaFileHeader::ConvertFromEDTFileHeader2001`) | zero-filled |
| `0x102b95830` | ≤ 48 | `__DATA,__bss` | function-local static | file-local | `EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)::srcExtDummy` | static in `EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)` | 1 function (`EnigmaFileHeader::ConvertToEDTFileHeader2001`) | zero-filled |
| `0x102b95860` | ≤ 8 | `__DATA,__bss` | guard variable | file-local | `guard variable for EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)::srcExtDummy` | static in `EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)` | 1 function (`EnigmaFileHeader::ConvertToEDTFileHeader2001`) | zero-filled |
| `0x102bc5c70` | ≤ 24 | `__DATA,__common` | global | hidden | `_FinaleCreateEDataInstance` | used by code in this file only | 1 function (`__GLOBAL__sub_I_EXDATA.CPP`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>`

Vtable `0x102905158`, 56 bytes, 1 group(s), 5 slot(s). Typeinfo: single base: `std::__1::__shared_weak_count` (external) (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `std::__1::__shared_ptr_emplace<FxInfoSet, std::__1::allocator<FxInfoSet>>::~__shared_ptr_emplace()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 3 | external `__ZNKSt3__119__shared_weak_count13__get_deleterERKSt9type_info` |  |
| 0 (0) | 4 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `EDataBuf`

Vtable `0x1029051a8`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `EDataBuf::~EDataBuf()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `EDataBuf::~EDataBuf()` | [530](530-EXDATA.CPP.md) |

</details>
### `EData`

Vtable `0x1029051c8`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | external `___cxa_pure_virtual` |  |
| 0 (0) | 1 | external `___cxa_pure_virtual` |  |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | external `___cxa_pure_virtual` |  |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | external `___cxa_pure_virtual` |  |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `EData::~EData()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 14 | function `EData::~EData()` | [530](530-EXDATA.CPP.md) |

</details>
### `FixedSizeEData`

Vtable `0x102905250`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `EData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | external `___cxa_pure_virtual` |  |
| 0 (0) | 5 | external `___cxa_pure_virtual` |  |
| 0 (0) | 6 | external `___cxa_pure_virtual` |  |
| 0 (0) | 7 | external `___cxa_pure_virtual` |  |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | external `___cxa_pure_virtual` |  |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |
| 0 (0) | 14 | function `CommandOptionInterface<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::~CommandOptionInterface()` | [635](635-after-last-initializer.md) |

</details>
### `FinaleCreateEDataTest`

Vtable `0x102905340`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: single base: `Test` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 1 | function `FinaleAddStavesToIUListTest::~FinaleAddStavesToIUListTest()` | [78](078-IMRKROTS.CPP.md) |
| 0 (0) | 2 | function `FinaleCreateEDataTest::run(TestResult&)` | [530](530-EXDATA.CPP.md) |

</details>
### `OtherData`

Vtable `0x102905380`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `FixedSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `OtherData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `OtherData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `OtherData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `OtherData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `OtherData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `OtherData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `DetailData`

Vtable `0x102905420`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `FixedSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `DetailData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `DetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `DetailData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `DetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `DetailData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `EntryData`

Vtable `0x1029054c0`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `FixedSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `EntryData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `EntryData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `EntryData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `EntryData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `EntryData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `EntryData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `EntryDetailData`

Vtable `0x102905560`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `FixedSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `EntryDetailData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `EntryDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `EntryDetailData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `EntryDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `EntryDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `EntryDetailData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `TextData`

Vtable `0x102905600`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `VariableSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `TextData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `TextData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `TextData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `TextData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `TextData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `TextData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `VariableSizeEData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `TEXT_STYLE_MASK`

Vtable `0x1029056a0`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: single base: `BitVector` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()` | [275](275-MMROTS.CPP.md) |
| 0 (0) | 1 | function `NOTATIONSTYLE_FLAGS::~NOTATIONSTYLE_FLAGS()` | [275](275-MMROTS.CPP.md) |

</details>
### `ShapeData`

Vtable `0x1029056d8`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `VariableSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `ShapeData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `ShapeData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `Attacher::IsRightPage(short, short) const` | [82](082-PartFormatting.cpp.md) |
| 0 (0) | 6 | function `ShapeData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `ShapeData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `ShapeData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `TextRepeatStyleData`

Vtable `0x102905778`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `VariableSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `TextRepeatStyleData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `TextRepeatStyleData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `OtherNullTermArrayData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `TextRepeatStyleData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `TextRepeatStyleData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `VariableSizeEData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `PageSpecData`

Vtable `0x102905818`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `FixedSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `PageSpecData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `PageSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `PageSpecData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `PageSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `PageSpecData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `PageSpecData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `GroupSpecData`

Vtable `0x1029058b8`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `FixedSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FixedSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FixedSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `GroupSpecData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `GroupSpecData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `GroupSpecData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `GroupSpecData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `GroupSpecData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `GroupSpecData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `GroupSpecData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `GroupSpecData::~GroupSpecData()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 14 | function `GroupSpecData::~GroupSpecData()` | [530](530-EXDATA.CPP.md) |

</details>
### `OtherStringData`

Vtable `0x102905958`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `VariableSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `OtherStringData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `OtherStringData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `OtherNullTermArrayData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `OtherStringData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `OtherStringData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `OtherData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `OtherNullTermArrayData`

Vtable `0x1029059f8`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `VariableSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `OtherNullTermArrayData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `OtherNullTermArrayData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `OtherNullTermArrayData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `OtherNullTermArrayData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `OtherNullTermArrayData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `VariableSizeEData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `DetailStringData`

Vtable `0x102905a98`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `VariableSizeEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `VariableSizeEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `VariableSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `VariableSizeEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `DetailStringData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `DetailStringData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `DetailStringData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `DetailStringData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `DetailStringData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `DetailStringData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `DetailStringData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `MultiInciOtherData`

Vtable `0x102905b38`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `DynamicBufEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicBufEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `DynamicBufEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `MultiInciOtherData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `MultiInciOtherData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `MultiInciOtherData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `MultiInciOtherData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `MultiInciOtherData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `MultiInciOtherData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<StaffStyleAssignRec>`

Vtable `0x102905bd8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<StaffStyleAssignRec>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 1 | function `FinVector<StaffStyleAssignRec>::~FinVector()` | [224](224-CCPIROTS.CPP.md) |
| 0 (0) | 2 | function `FinVector<StaffStyleAssignRec>::SetSize(int)` | [530](530-EXDATA.CPP.md) |

</details>
### `MultiInciDetailData`

Vtable `0x102905c10`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `DynamicBufEData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicBufEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `DynamicBufEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `MultiInciDetailData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `MultiInciDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `MultiInciDetailData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `MultiInciDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `MultiInciDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `EData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `EData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `MultiInciDetailData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `MultiInciEntryDetailData`

Vtable `0x102905cb0`, 136 bytes, 1 group(s), 15 slot(s). Typeinfo: single base: `MultiInciDetailData` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `DynamicBufEData::GetLoadDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FixedSizeEData::GetSaveDataBuf(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `DynamicBufEData::ReleaseDataBuf(EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 3 | function `MultiInciEntryDetailData::LoadData(EDataSpec const&, EDataBuf&)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 4 | function `MultiInciEntryDetailData::SaveData(EDataSpec const&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 5 | function `MultiInciEntryDetailData::DeleteData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 6 | function `MultiInciEntryDetailData::CreateData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 7 | function `MultiInciEntryDetailData::SweepData(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 8 | function `MultiInciEntryDetailData::CopyToFinApp(EDataBuf&, EDataBuf const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 9 | function `MultiInciEntryDetailData::CopyToFinExt(EDataBuf const&, EDataBuf&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 10 | function `FixedSizeEData::SizeData(EDataSpec const&, int&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 11 | function `MultiInciEntryDetailData::ExistsData(EDataSpec const&) const` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 12 | function `EData::SweepMultiple(EDataSpec&, EDataBuf&, bool)` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<FCStringData>`

Vtable `0x102905d50`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<FCStringData>::~FinVector()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 1 | function `FinVector<FCStringData>::~FinVector()` | [530](530-EXDATA.CPP.md) |
| 0 (0) | 2 | function `FinVector<FCStringData>::SetSize(int)` | [530](530-EXDATA.CPP.md) |

</details>
