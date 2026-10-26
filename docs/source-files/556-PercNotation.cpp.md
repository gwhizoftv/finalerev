# PercNotation.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 556 of 635 · previous: [DotOffset.cpp](555-DotOffset.cpp.md) · next: [TupletDefMarkup.cpp](557-TupletDefMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x10091c854` |
| End (exclusive) | `0x100922c58` |
| Bytes | 25,604 |
| Functions | 123 (124 names) |
| Static initializer | `__GLOBAL__sub_I_PercNotation.cpp` at `0x1009228a0`, 952 bytes |
| Types | static initializer 1, constructor 1, destructor 8, method 17, operator 3, namespace function 4, C++ function 47, template instantiation 8, library 34 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 123 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 110, file-local 13 |
| Main owners | (unqualified) 48, `PercMapRef` 11, `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>` 9, `FinVector<PercNoteTypeData>` 6, `FinVector<PercGroupData>` 6 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 123, return types for 17; see [record layouts](record-layouts.md) |
| Data placed here | 54 objects: file-local static 34, function-local static 4, guard variable 3, qualified variable 1, typeinfo 4, typeinfo name 4, vtable 4 |
| Data bytes | 318 exact, plus at most 841 more |
| Exception tables | 45 (1,692 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x10091c854` | 232 | namespace function | hidden | `edlg::ArrayDialog(EWND, short*, short, int, short)` | — | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND))<br>2. `short*`<br>3. `short`<br>4. `int`<br>5. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091c93c` | 1,100 | namespace function | file-local | `edlg::ArrayBoxProc(EDLG, unsigned int, long, long, void*)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091cd88` | 152 | method | hidden | `edlg::ARRAYSTUFF::CheckDependencies(EDLG) const` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ce20` | 228 | namespace function | file-local | `edlg::SetDlgItemsArray(EDLG, short const*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short const*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091cf04` | 160 | namespace function | file-local | `edlg::GetDlgItemsArray(EDLG, short*, short)` | — | 1. `EDLG` (layout: [EDLG](record-layouts.md#layout-EDLG))<br>2. `short*`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091cfa4` | 52 | destructor | hidden | `FinVector<PercNoteTypeData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091cfd8` | 52 | destructor | hidden | `FinVector<PercGroupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091d00c` | 52 | destructor | hidden | `FinVector<PercGroupNode>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091d040` | 2,364 | C++ function | hidden | `InitializePercNoteTypes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091d97c` | 32 | C++ function | hidden | `GetPercGroupNodes()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091d99c` | 1,116 | C++ function | hidden | `GetPercNoteTypeName(unsigned short, short, bool, FinUString*, FinUString*, int)` | — | 1. `unsigned short`<br>2. `short`<br>3. `bool`<br>4. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `FinUString*` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>6. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ddf8` | 308 | operator | hidden | `FinVector<PercNoteTypeData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091df2c` | 36 | C++ function | hidden | `GetMIDINoteForNoteTypeByPMMIndex(int, unsigned short)` | — | 1. `int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091df50` | 536 | C++ function | hidden | `CreatePercNoteTypeDetailedName(unsigned short, FinUString const&, FinUString const&, FinUString const&, FinUString&)` | — | 1. `unsigned short`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>4. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>5. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e168` | 16 | C++ function | hidden | `IsCustomPercNoteType(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e178` | 220 | C++ function | hidden | `GetPercNoteTypeFromString(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e254` | 384 | C++ function | hidden | `GetPercGroupName(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e3d4` | 256 | operator | hidden | `FinVector<PercGroupData>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e4d4` | 36 | C++ function | hidden | `IncrementPercNoteTypeDupNum(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e4f8` | 8 | C++ function | hidden | `GetMaxBasePercNoteType()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e500` | 4 | library | file-local | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::~vector()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10091e504` | 40 | library | file-local | `std::__1::map<unsigned short, int, std::__1::less<unsigned short>, std::__1::allocator<std::__1::pair<unsigned short const, int>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10091e52c` | 24 | C++ function | hidden | `SetInputPortPMMIndex(int, int)` | — | 1. `int`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e544` | 32 | C++ function | hidden | `GetInputPortPMMIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e564` | 200 | C++ function | hidden | `SetInputPortPMMIndexFromData(int, FinUString const&, FinUString const&)` | — | 1. `int`<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e62c` | 236 | C++ function | hidden | `FindPMMIndex(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e718` | 304 | C++ function | hidden | `GetInputPortDataByPMMIndex(int, FinUString&, FinUString&)` | — | 1. `int`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>3. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e848` | 376 | C++ function | hidden | `PMMFullToPartialPath(FinUString const&, FinUString&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091e9c0` | 172 | C++ function | hidden | `InitializePercMIDIMaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ea6c` | 740 | C++ function | hidden | `InitDefaultMIDIMap(std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&)` | — | 1. `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ed50` | 188 | C++ function | hidden | `RemapPercMapRefsToMIDIMaps()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ee0c` | 92 | method | hidden | `PercMapRef::Sweep(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ee68` | 384 | method | hidden | `PercMapRef::Load(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091efe8` | 488 | C++ function | hidden | `MatchPercMapRefToMIDIMap(PercMapRef const&, unsigned short)` | — | 1. `PercMapRef const&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f1d0` | 84 | C++ function | hidden | `GetPercMapIndexForMapRef(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f224` | 392 | C++ function | hidden | `UpdatePercMapRefFromPMMIndex(unsigned short, int)` | — | 1. `unsigned short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f3ac` | 92 | C++ function | file-local | `FoundInMap(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f408` | 128 | method | hidden | `PercMapRef::Delete(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f488` | 120 | method | hidden | `PercMapRef::CreateFromPMMIndex(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f500` | 212 | method | hidden | `PercMapRef::UpdateFromPMMIndex(unsigned short, int)` | — | 1. `unsigned short`<br>2. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f5d4` | 80 | C++ function | hidden | `FindPercMapRefID(FinUString const&, FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f624` | 108 | C++ function | hidden | `GetMIDIMapDisplayName(int, FinUString&)` | — | 1. `int`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f690` | 112 | C++ function | hidden | `GetPMMIndexFromDeviceAndMapIndices(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f700` | 96 | C++ function | hidden | `GetDeviceAndMapIndicesFromPMMIndex(int, short&, short&)` | — | 1. `int`<br>2. `short&`<br>3. `short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f760` | 352 | C++ function | hidden | `GetNoteTypeForInputMIDINote(short, short, unsigned char)` | — | 1. `short`<br>2. `short`<br>3. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f8c0` | 96 | C++ function | hidden | `GetNoteTypeForMIDINoteByPMMIndex(int, unsigned char)` | — | 1. `int`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091f920` | 292 | C++ function | hidden | `GetInputMIDINoteForNoteType(short, short, unsigned short)` | — | 1. `short`<br>2. `short`<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fa44` | 36 | method | hidden | `PercussionMIDIMap::GetMIDINoteForPercNoteType(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fa68` | 188 | C++ function | hidden | `GetNoteTypeForOutputMIDINote(int, unsigned char)` | — | 1. `int`<br>2. `unsigned char` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fb24` | 204 | C++ function | hidden | `GetOutputMIDINoteForNoteType(int, unsigned short)` | — | 1. `int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fbf0` | 84 | C++ function | hidden | `GetMIDINoteForNoteTypeByPMMIndex(int, unsigned short, bool&)` | — | 1. `int`<br>2. `unsigned short`<br>3. `bool&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fc44` | 472 | method | hidden | `PercussionMIDIMap::GetMIDINoteForPercNoteType(unsigned short, bool, bool&) const` | — | 1. `unsigned short`<br>2. `bool`<br>3. `bool&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fe1c` | 136 | C++ function | hidden | `IsNoteTypeInPercMap(int, unsigned short)` | — | 1. `int`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091fea4` | 112 | method | hidden | `PercussionMIDIMap::Clear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10091ff14` | 348 | method | hidden | `PercussionMIDIMap::AddMIDIMapItem(PercussionMIDIMapItem, bool)` | — | 1. `PercussionMIDIMapItem`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920070` | 152 | method | hidden | `PercussionMIDIMap::GetNoteNameForPercNoteType(unsigned short, FinUString&) const` | — | 1. `unsigned short`<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920108` | 12 | C++ function | hidden | `GetPercToPitchCopyMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920114` | 12 | C++ function | hidden | `SetPercToPitchCopyMode(PERC_COPY_MODE)` | — | 1. `PERC_COPY_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920120` | 12 | C++ function | hidden | `GetPitchToPercCopyMode()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10092012c` | 12 | C++ function | hidden | `SetPitchToPercCopyMode(PERC_COPY_MODE)` | — | 1. `PERC_COPY_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920138` | 212 | method | hidden | `PercMapRef::Save(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10092020c` | 20 | method | hidden | `PercMapRef::GetNewCmper()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920220` | 104 | method | hidden | `PercMapRef::SetupFileDescID(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920288` | 60 | method | hidden | `PercMapRef::DeleteAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009202c4` | 228 | method | hidden | `PercMapRef::Duplicate(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009203a8` | 92 | method | hidden | `PercMapRef::SetupFileDescID(ENIGMAFILE&)` | — | 1. `ENIGMAFILE&` (layout: [ENIGMAFILE](record-layouts.md#layout-ENIGMAFILE)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920404` | 304 | C++ function | hidden | `operator==(PercMapRef const&, PercMapRef const&)` | — | 1. `PercMapRef const&`<br>2. `PercMapRef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920534` | 24 | C++ function | hidden | `operator!=(PercMapRef const&, PercMapRef const&)` | — | 1. `PercMapRef const&`<br>2. `PercMapRef const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10092054c` | 120 | C++ function | hidden | `CopyPercNoteTypesCFURL()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009205c4` | 168 | C++ function | hidden | `GetGroupNodeIndex(unsigned short, int&)` | — | 1. `unsigned short`<br>2. `int&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x10092066c` | 312 | operator | hidden | `FinVector<PercGroupNode>::operator[](int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009207a4` | 196 | C++ function | hidden | `UsesSamePMM(short, int*)` | — | 1. `short`<br>2. `int*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920868` | 392 | C++ function | hidden | `PMMPartialToFullPath(FinUString const&, FinUString&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString))<br>2. `FinUString&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x1009209f0` | 144 | C++ function | hidden | `FindPMMIndex(FinUString const&)` | — | 1. `FinUString const&` (layout: [FinUString](record-layouts.md#layout-FinUString)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920a80` | 16 | C++ function | hidden | `GetPercussionMIDIMapList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920a90` | 36 | C++ function | hidden | `SavePercussionMIDIMapList(std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>> const&)` | — | 1. `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>> const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920ab4` | 4 | destructor | hidden | `PercGroupNode::~PercGroupNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920ab8` | 136 | constructor | hidden | `PercGroupNode::PercGroupNode(PercGroupNode const&)` | none (constructor) | 1. `PercGroupNode const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920b40` | 72 | library | file-local | `std::__1::__throw_length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100920b88` | 44 | library | file-local | `std::length_error::length_error(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100920bb4` | 84 | destructor | hidden | `PercGroupNode::~PercGroupNode()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920c08` | 160 | template instantiation | hidden | `FinVector<PercGroupData>::InsertItem(int, PercGroupData const&)` | — | 1. `int`<br>2. `PercGroupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920ca8` | 84 | template instantiation | hidden | `FinVector<PercGroupData>::PutItem(int, PercGroupData const&)` | — | 1. `int`<br>2. `PercGroupData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920cfc` | 296 | template instantiation | hidden | `FinVector<PercGroupNode>::AddItem(PercGroupNode const&)` | — | 1. `PercGroupNode const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920e24` | 184 | template instantiation | hidden | `FinVector<PercNoteTypeData>::InsertItem(int, PercNoteTypeData const&)` | — | 1. `int`<br>2. `PercNoteTypeData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920edc` | 140 | template instantiation | hidden | `FinVector<PercNoteTypeData>::PutItem(int, PercNoteTypeData const&)` | — | 1. `int`<br>2. `PercNoteTypeData const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100920f68` | 292 | library | file-local | `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::push_back(PercGroupData const&)` | — | 1. `PercGroupData const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10092108c` | 124 | library | hidden | `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921108` | 572 | library | hidden | `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::insert(std::__1::__wrap_iter<PercGroupData const*>, PercGroupData const&)` | — | 1. `std::__1::__wrap_iter<PercGroupData const*>`<br>2. `PercGroupData const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921344` | 332 | library | hidden | `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921490` | 204 | library | hidden | `std::__1::vector<PercGroupData, std::__1::allocator<PercGroupData>>::__move_range(PercGroupData*, PercGroupData*, PercGroupData*)` | — | 1. `PercGroupData*`<br>2. `PercGroupData*`<br>3. `PercGroupData*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10092155c` | 144 | library | hidden | `std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercGroupNode, std::__1::allocator<PercGroupNode>&>&)` | — | 1. `std::__1::__split_buffer<PercGroupNode, std::__1::allocator<PercGroupNode>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009215ec` | 124 | library | hidden | `std::__1::__split_buffer<PercGroupNode, std::__1::allocator<PercGroupNode>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PercGroupNode>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PercGroupNode>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921668` | 76 | library | hidden | `std::__1::__split_buffer<PercGroupNode, std::__1::allocator<PercGroupNode>&>::~__split_buffer()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009216b4` | 272 | library | file-local | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::push_back(PercNoteTypeData const&)` | — | 1. `PercNoteTypeData const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009217c4` | 140 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921850` | 712 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::insert(std::__1::__wrap_iter<PercNoteTypeData const*>, PercNoteTypeData const&)` | — | 1. `std::__1::__wrap_iter<PercNoteTypeData const*>`<br>2. `PercNoteTypeData const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921b18` | 92 | library | file-local | `void std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::__construct_one_at_end<PercNoteTypeData const&>(PercNoteTypeData const&)` | `void` | 1. `PercNoteTypeData const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921b74` | 104 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>&)` | — | 1. `std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921bdc` | 120 | library | hidden | `std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>::__split_buffer(unsigned long, unsigned long, std::__1::allocator<PercNoteTypeData>&)` | — | 1. `unsigned long`<br>2. `unsigned long`<br>3. `std::__1::allocator<PercNoteTypeData>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921c54` | 112 | library | file-local | `void std::__1::__construct_backward_with_exception_guarantees<std::__1::allocator<PercNoteTypeData>, PercNoteTypeData*>(std::__1::allocator<PercNoteTypeData>&, PercNoteTypeData*, PercNoteTypeData*, PercNoteTypeData*&)` | `void` | 1. `std::__1::allocator<PercNoteTypeData>&`<br>2. `PercNoteTypeData*`<br>3. `PercNoteTypeData*`<br>4. `PercNoteTypeData*&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921cc4` | 316 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921e00` | 104 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::__construct_at_end(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921e68` | 276 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::__move_range(PercNoteTypeData*, PercNoteTypeData*, PercNoteTypeData*)` | — | 1. `PercNoteTypeData*`<br>2. `PercNoteTypeData*`<br>3. `PercNoteTypeData*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100921f7c` | 216 | library | hidden | `std::__1::vector<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>&, PercNoteTypeData*)` | — | 1. `std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>&`<br>2. `PercNoteTypeData*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922054` | 124 | library | hidden | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<PercNoteTypeData*>>::value, void>::type std::__1::__split_buffer<PercNoteTypeData, std::__1::allocator<PercNoteTypeData>&>::__construct_at_end<std::__1::move_iterator<PercNoteTypeData*>>(std::__1::move_iterator<PercNoteTypeData*>, std::__1::move_iterator<PercNoteTypeData*>)` | `std::__1::enable_if<__is_cpp17_forward_iterator<std::__1::move_iterator<PercNoteTypeData*>>::value, void>::type` | 1. `std::__1::move_iterator<PercNoteTypeData*>`<br>2. `std::__1::move_iterator<PercNoteTypeData*>` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009220d0` | 52 | destructor | hidden | `FinVector<PercNoteTypeData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100922104` | 12 | template instantiation | hidden | `FinVector<PercNoteTypeData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100922110` | 52 | destructor | hidden | `FinVector<PercGroupData>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100922144` | 12 | template instantiation | hidden | `FinVector<PercGroupData>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100922150` | 52 | destructor | hidden | `FinVector<PercGroupNode>::~FinVector()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100922184` | 12 | template instantiation | hidden | `FinVector<PercGroupNode>::SetSize(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |
| `0x100922190` | 132 | library | hidden | `std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>>::resize(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922214` | 376 | library | hidden | `std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>>::__append(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x10092238c` | 88 | library | hidden | `std::__1::__vector_base<PercGroupNode, std::__1::allocator<PercGroupNode>>::~__vector_base()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009223e4` | 176 | library | hidden | `std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>>::vector(std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>> const&)` | — | 1. `std::__1::vector<PercGroupNode, std::__1::allocator<PercGroupNode>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922494` | 192 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::__emplace_unique_impl<std::__1::pair<int, int>>(std::__1::pair<int, int>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool>` | 1. `std::__1::pair<int, int>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922554` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short const&>&&, std::__1::tuple<>&&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::__emplace_unique_key_args<unsigned short, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short&&>, std::__1::tuple<>>(unsigned short const&, std::__1::piecewise_construct_t const&, std::__1::tuple<unsigned short&&>&&, std::__1::tuple<>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool>` | 1. `unsigned short const&`<br>2. `std::__1::piecewise_construct_t const&`<br>3. `std::__1::tuple<unsigned short const&>&&`<br>4. `std::__1::tuple<>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922624` | 96 | library | hidden | `unsigned long std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::__erase_unique<unsigned short>(unsigned short const&)` | `unsigned long` | 1. `unsigned short const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922684` | 208 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned short, int>, std::__1::__map_value_compare<unsigned short, std::__1::__value_type<unsigned short, int>, std::__1::less<unsigned short>, true>, std::__1::allocator<std::__1::__value_type<unsigned short, int>>>::__emplace_unique_key_args<unsigned short, std::__1::pair<unsigned short, int>>(unsigned short const&, std::__1::pair<unsigned short, int>&&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned short, int>, std::__1::__tree_node<std::__1::__value_type<unsigned short, int>, void*>*, long>, bool>` | 1. `unsigned short const&`<br>2. `std::__1::pair<unsigned short, int>&&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x100922754` | 156 | library | hidden | `std::__1::vector<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>>::__swap_out_circular_buffer(std::__1::__split_buffer<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>&>&)` | — | 1. `std::__1::__split_buffer<PercussionMIDIMapItem, std::__1::allocator<PercussionMIDIMapItem>&>&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009227f0` | 176 | library | hidden | `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>>::vector(std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>> const&)` | — | 1. `std::__1::vector<PercussionMIDIMap, std::__1::allocator<PercussionMIDIMap>> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1009228a0` | 952 | static initializer | file-local | `__GLOBAL__sub_I_PercNotation.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:556` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102876391` | ≤ 7 | `__TEXT,__const` | file-local static | file-local | `kGroup` | used only by code in this file | 1 function (`InitializePercNoteTypes`) |  |
| `0x102876398` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for CRCGenerator` | lies between data placed in this file (other evidence, “most functions of `CRCGenerator` are here”, pointed to range 72) |  | `12CRCGenerator` |
| `0x1028763a7` | 31 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PercNoteTypeData>` | most functions of `FinVector<PercNoteTypeData>` are here |  | `9FinVectorI16PercNoteTypeDataE` |
| `0x1028763c6` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PercGroupData>` | most functions of `FinVector<PercGroupData>` are here |  | `9FinVectorI13PercGroupDataE` |
| `0x1028763e2` | 28 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for FinVector<PercGroupNode>` | most functions of `FinVector<PercGroupNode>` are here |  | `9FinVectorI13PercGroupNodeE` |
| `0x1028763fe` | ≤ 18 | `__TEXT,__const` | qualified variable | file-local | `std::__1::piecewise_construct` | used only by code in this file | 4 functions (`InitializePercMIDIMaps`, `UpdatePercMapRefFromPMMIndex`, …) |  |
| `0x102908660` | 32 | `__DATA_CONST,__const` | vtable | hidden | `vtable for CRCGenerator` | used by code in this file only | 1 function (`InitializePercNoteTypes`) | 1 group, 2 slots; see Classes |
| `0x102908680` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for CRCGenerator` | lies between data placed in this file (other evidence, “most functions of `CRCGenerator` are here”, pointed to range 72) |  | no base |
| `0x102908690` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PercNoteTypeData>` | used by code in this file only | 3 functions (`FinVector<PercNoteTypeData>::~FinVector`, `FinVector<PercNoteTypeData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029086b8` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PercNoteTypeData>` | most functions of `FinVector<PercNoteTypeData>` are here |  | no base |
| `0x1029086c8` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PercGroupData>` | used by code in this file only | 3 functions (`FinVector<PercGroupData>::~FinVector`, `FinVector<PercGroupData>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x1029086f0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PercGroupData>` | most functions of `FinVector<PercGroupData>` are here |  | no base |
| `0x102908700` | 40 | `__DATA_CONST,__const` | vtable | hidden | `vtable for FinVector<PercGroupNode>` | virtual functions of `FinVector<PercGroupNode>` are in this file | 5 functions (`GetPercNoteTypesMenu`, `FinVector<PercGroupNode>::~FinVector`, …) | 1 group, 3 slots; see Classes |
| `0x102908728` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for FinVector<PercGroupNode>` | most functions of `FinVector<PercGroupNode>` are here |  | no base |
| `0x102959c70` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `PercToPitchCopyMode` | used only by code in this file | 2 functions (`GetPercToPitchCopyMode`, `SetPercToPitchCopyMode`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959c74` | ≤ 4 | `__DATA,__data` | file-local static | file-local | `PitchToPercCopyMode` | used only by code in this file | 2 functions (`GetPitchToPercCopyMode`, `SetPitchToPercCopyMode`): read 4 at +0x0; write 4 at +0x0 |  |
| `0x102959c78` | ≤ 8 | `__DATA,__data` | function-local static | hidden | `FinUString::operator[](int) const::dummy` | lies between data placed in this file | 15 functions (`FCFondInfo::GetFondPSFontFileName`, `egraf::EGraphicsContextHard::DoString`, …) |  |
| `0x102959c80` | ≤ 40 | `__DATA,__data` | function-local static | hidden | `FinVector<PercNoteTypeData>::operator[](int)::dummy` | static in `FinVector<PercNoteTypeData>::operator[](int)` | 1 function (`FinVector<PercNoteTypeData>::operator[]`): write 1 at +0x20; write 2 at +0x22 |  |
| `0x102959ca8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PercNoteTypeData>::operator[](int)::dummy` | static in `FinVector<PercNoteTypeData>::operator[](int)` | 1 function (`FinVector<PercNoteTypeData>::operator[]`) |  |
| `0x102959cb0` | ≤ 72 | `__DATA,__data` | function-local static | hidden | `FinVector<PercGroupNode>::operator[](int)::dummy` | static in `FinVector<PercGroupNode>::operator[](int)` | 1 function (`FinVector<PercGroupNode>::operator[]`) |  |
| `0x102959cf8` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PercGroupNode>::operator[](int)::dummy` | static in `FinVector<PercGroupNode>::operator[](int)` | 1 function (`FinVector<PercGroupNode>::operator[]`) |  |
| `0x102959d00` | ≤ 32 | `__DATA,__data` | function-local static | hidden | `FinVector<PercGroupData>::operator[](int)::dummy` | static in `FinVector<PercGroupData>::operator[](int)` | 1 function (`FinVector<PercGroupData>::operator[]`): write 2 at +0x0 |  |
| `0x102959d20` | ≤ 8 | `__DATA,__data` | guard variable | hidden | `guard variable for FinVector<PercGroupData>::operator[](int)::dummy` | static in `FinVector<PercGroupData>::operator[](int)` | 1 function (`FinVector<PercGroupData>::operator[]`) |  |
| `0x102b98480` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98490` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b984a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b984b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b984c0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b984d0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b984e0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b984f0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98500` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98510` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98520` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98530` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98540` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98550` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98560` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98570` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98580` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b98590` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b985a0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b985b0` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b985c0` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_PercNotation.cpp`) | zero-filled |
| `0x102b985d8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gPercNoteTypeData` | used only by code in this file | 6 functions (`InitializePercNoteTypes`, `GetPercNoteTypeName`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b985f8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gPercGroups` | used only by code in this file | 3 functions (`InitializePercNoteTypes`, `GetPercGroupName`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b98618` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gPercGroupNodes` | used only by code in this file | 5 functions (`InitializePercNoteTypes`, `GetPercGroupNodes`, …): read 8 at +0x0; write 16 at +0x0; read 16 at +0x8; write 16 at +0x10 | zero-filled |
| `0x102b98638` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kInstDupNumWildCard` | used only by code in this file | 2 functions (`GetPercNoteTypeName`, `__GLOBAL__sub_I_PercNotation.cpp`) | zero-filled |
| `0x102b98650` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kGroupDupNumWildCard` | used only by code in this file | 3 functions (`GetPercNoteTypeName`, `GetPercGroupName`, …) | zero-filled |
| `0x102b98668` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gPercussionMIDIMaps` | used only by code in this file | 23 functions (`GetPercNoteTypeName`, `FindPMMIndex`, …): read 8 at +0x0; read 16 at +0x0; write 8 at +0x0; write 16 at +0x8 | zero-filled |
| `0x102b98680` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `gPercMapRefToPMMIndex` | used only by code in this file | 11 functions (`InitializePercMIDIMaps`, `RemapPercMapRefsToMIDIMaps`, …): write 8 at +0x0; read 8 at +0x8; write 8 at +0x10 | zero-filled |
| `0x102b98698` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `gInputPortToPMMIndex` | used only by code in this file | 7 functions (`SetInputPortPMMIndex`, `GetInputPortPMMIndex`, …) | zero-filled |
| `0x102b986b8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `PercNoteTypesFileNameNoExt` | used only by code in this file | 2 functions (`CopyPercNoteTypesCFURL`, `__GLOBAL__sub_I_PercNotation.cpp`) | zero-filled |
| `0x102b986d8` | ≤ 32 | `__DATA,__bss` | file-local static | file-local | `PercNoteTypesFileNameExt` | used only by code in this file | 2 functions (`CopyPercNoteTypesCFURL`, `__GLOBAL__sub_I_PercNotation.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `CRCGenerator`

Vtable `0x102908660`, 32 bytes, 1 group(s), 2 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |

</details>
### `FinVector<PercNoteTypeData>`

Vtable `0x102908690`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PercNoteTypeData>::~FinVector()` | [556](556-PercNotation.cpp.md) |
| 0 (0) | 1 | function `FinVector<PercNoteTypeData>::~FinVector()` | [556](556-PercNotation.cpp.md) |
| 0 (0) | 2 | function `FinVector<PercNoteTypeData>::SetSize(int)` | [556](556-PercNotation.cpp.md) |

</details>
### `FinVector<PercGroupData>`

Vtable `0x1029086c8`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PercGroupData>::~FinVector()` | [556](556-PercNotation.cpp.md) |
| 0 (0) | 1 | function `FinVector<PercGroupData>::~FinVector()` | [556](556-PercNotation.cpp.md) |
| 0 (0) | 2 | function `FinVector<PercGroupData>::SetSize(int)` | [556](556-PercNotation.cpp.md) |

</details>
### `FinVector<PercGroupNode>`

Vtable `0x102908700`, 40 bytes, 1 group(s), 3 slot(s). Typeinfo: no base.

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `FinVector<PercGroupNode>::~FinVector()` | [556](556-PercNotation.cpp.md) |
| 0 (0) | 1 | function `FinVector<PercGroupNode>::~FinVector()` | [556](556-PercNotation.cpp.md) |
| 0 (0) | 2 | function `FinVector<PercGroupNode>::SetSize(int)` | [556](556-PercNotation.cpp.md) |

</details>
