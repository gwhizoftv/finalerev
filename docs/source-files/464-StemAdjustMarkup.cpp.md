# StemAdjustMarkup.cpp

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 464 of 635 · previous: [LyricOptions.cpp](463-LyricOptions.cpp.md) · next: [WordExtensions.cpp](465-WordExtensions.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1007ae2c4` |
| End (exclusive) | `0x1007b13b0` |
| Bytes | 12,524 |
| Functions | 111 (111 names) |
| Static initializer | `__GLOBAL__sub_I_StemAdjustMarkup.cpp` at `0x1007b12a0`, 272 bytes |
| Types | static initializer 1, constructor 15, destructor 20, method 64, C++ function 5, library 6 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 111 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 106, file-local 5 |
| Main owners | `StemAdjust` 12, `METACHORD` 11, `METASHAPE` 11, `METADYNAM` 9, `METATIMESIG` 9 |
| Cold parts at the end of the code | 0 (0 bytes) |
| Signatures | parameter types for 107, return types for 36; see [record layouts](record-layouts.md) |
| Data placed here | 34 objects: qualified variable 1, static member 1, typeinfo 11, typeinfo name 11, vtable 10 |
| Data bytes | 870 exact, plus at most 32 more |
| Exception tables | 9 (320 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1007ae2c4` | 20 | constructor | hidden | `METADYNAM::METADYNAM()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2d8` | 28 | constructor | hidden | `METADYNAM::METADYNAM(unsigned short, bool)` | none (constructor) | 1. `unsigned short`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2f4` | 4 | destructor | hidden | `METADYNAM::~METADYNAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2f8` | 4 | destructor | hidden | `METADYNAM::~METADYNAM()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae2fc` | 20 | method | hidden | `METADYNAM::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae310` | 140 | method | hidden | `METADYNAM::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae39c` | 96 | method | hidden | `METADYNAM::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae3fc` | 232 | method | hidden | `METADYNAM::SearchForMetaTool(unsigned short, bool, unsigned short, bool)` | — | 1. `unsigned short`<br>2. `bool`<br>3. `unsigned short`<br>4. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae4e4` | 96 | method | hidden | `METADYNAM::SweepMetaTool(unsigned short&)` | — | 1. `unsigned short&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae544` | 20 | constructor | hidden | `METAREPEAT::METAREPEAT()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae558` | 4 | destructor | hidden | `METAREPEAT::~METAREPEAT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae55c` | 4 | destructor | hidden | `METAREPEAT::~METAREPEAT()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae560` | 20 | method | hidden | `METAREPEAT::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae574` | 144 | method | hidden | `METAREPEAT::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae604` | 96 | method | hidden | `METAREPEAT::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae664` | 208 | method | hidden | `METAREPEAT::SearchForMetaTool(short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae734` | 240 | method | hidden | `METAREPEAT::SwapRepeatMetaTools(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae824` | 20 | constructor | hidden | `METAARTIC::METAARTIC()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae838` | 4 | destructor | hidden | `METAARTIC::~METAARTIC()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae83c` | 4 | destructor | hidden | `METAARTIC::~METAARTIC()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae840` | 20 | method | hidden | `METAARTIC::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae854` | 140 | method | hidden | `METAARTIC::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae8e0` | 96 | method | hidden | `METAARTIC::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007ae940` | 208 | method | hidden | `METAARTIC::SearchForMetaTool(short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aea10` | 264 | method | hidden | `METAARTIC::SwapArticMetaTools(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aeb18` | 52 | constructor | hidden | `METACHORD::METACHORD()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aeb4c` | 4 | destructor | hidden | `METACHORD::~METACHORD()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aeb50` | 4 | destructor | hidden | `METACHORD::~METACHORD()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aeb54` | 48 | method | hidden | `METACHORD::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aeb84` | 152 | method | hidden | `METACHORD::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aec1c` | 96 | method | hidden | `METACHORD::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aec7c` | 308 | method | hidden | `METACHORD::SearchForMetaTool(ChordAssign const&, unsigned short)` | — | 1. `ChordAssign const&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aedb0` | 300 | method | hidden | `METACHORD::SwapSuffixCMPERS(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aeedc` | 268 | method | hidden | `METACHORD::DeleteAtSuffix(short)` | — | 1. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aefe8` | 340 | method | hidden | `METACHORD::SwapFretIncis(short, short, short)` | — | 1. `short`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af13c` | 288 | method | hidden | `METACHORD::DeleteAtFretInci(short, short)` | — | 1. `short`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af25c` | 40 | constructor | hidden | `METATUPLET::METATUPLET()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af284` | 4 | destructor | hidden | `METATUPLET::~METATUPLET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af288` | 4 | destructor | hidden | `METATUPLET::~METATUPLET()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af28c` | 48 | method | hidden | `METATUPLET::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af2bc` | 148 | method | hidden | `METATUPLET::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af350` | 96 | method | hidden | `METATUPLET::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af3b0` | 440 | method | hidden | `METATUPLET::SearchForMetaTool(TupletDef const&, unsigned short)` | — | 1. `TupletDef const&`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af568` | 24 | constructor | hidden | `METAKEYSIG::METAKEYSIG()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af580` | 20 | constructor | hidden | `METAKEYSIG::METAKEYSIG(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af594` | 4 | destructor | hidden | `METAKEYSIG::~METAKEYSIG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af598` | 4 | destructor | hidden | `METAKEYSIG::~METAKEYSIG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af59c` | 120 | method | hidden | `METAKEYSIG::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af614` | 148 | method | hidden | `METAKEYSIG::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af6a8` | 96 | method | hidden | `METAKEYSIG::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af708` | 252 | method | hidden | `METAKEYSIG::SearchForMetaTool(KeySignature const&, short, bool, bool, unsigned short)` | — | 1. `KeySignature const&` (layout: [KeySignature](record-layouts.md#layout-KeySignature))<br>2. `short`<br>3. `bool`<br>4. `bool`<br>5. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af804` | 120 | constructor | hidden | `METATIMESIG::METATIMESIG()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af87c` | 4 | constructor | hidden | `METATIMESIG::METATIMESIG()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af880` | 20 | constructor | hidden | `METATIMESIG::METATIMESIG(char const*)` | none (constructor) | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af894` | 4 | destructor | hidden | `METATIMESIG::~METATIMESIG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af898` | 4 | destructor | hidden | `METATIMESIG::~METATIMESIG()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af89c` | 124 | method | hidden | `METATIMESIG::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af918` | 144 | method | hidden | `METATIMESIG::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007af9a8` | 148 | method | hidden | `METATIMESIG::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afa3c` | 192 | method | hidden | `METATIMESIG::SearchForMetaTool(TIMESIG const&, TIMESIG const&, unsigned short)` | — | 1. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>2. `TIMESIG const&` (layout: [TIMESIG](record-layouts.md#layout-TIMESIG))<br>3. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afafc` | 20 | constructor | hidden | `METASTAFFSTYLE::METASTAFFSTYLE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb10` | 4 | destructor | hidden | `METASTAFFSTYLE::~METASTAFFSTYLE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb14` | 4 | destructor | hidden | `METASTAFFSTYLE::~METASTAFFSTYLE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb18` | 20 | method | hidden | `METASTAFFSTYLE::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afb2c` | 144 | method | hidden | `METASTAFFSTYLE::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afbbc` | 96 | method | hidden | `METASTAFFSTYLE::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afc1c` | 208 | method | hidden | `METASTAFFSTYLE::SearchForMetaTool(short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afcec` | 20 | constructor | hidden | `METACLEF::METACLEF()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afd00` | 4 | destructor | hidden | `METACLEF::~METACLEF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afd04` | 4 | destructor | hidden | `METACLEF::~METACLEF()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afd08` | 20 | method | hidden | `METACLEF::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afd1c` | 140 | method | hidden | `METACLEF::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afda8` | 96 | method | hidden | `METACLEF::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afe08` | 208 | method | hidden | `METACLEF::SearchForMetaTool(short, unsigned short, bool)` | — | 1. `short`<br>2. `unsigned short`<br>3. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afed8` | 20 | constructor | hidden | `METASHAPE::METASHAPE()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afeec` | 4 | destructor | hidden | `METASHAPE::~METASHAPE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afef0` | 4 | destructor | hidden | `METASHAPE::~METASHAPE()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007afef4` | 20 | method | hidden | `METASHAPE::LoadMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aff08` | 140 | method | hidden | `METASHAPE::SaveMetaToolRecord(unsigned short, bool) const` | — | 1. `unsigned short`<br>2. `bool`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007aff94` | 40 | method | hidden | `METASHAPE::MetaShapeToFinToolID(unsigned short) const` | — | 1. `unsigned short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007affbc` | 208 | method | hidden | `METASHAPE::FinToMetaShapeToolID(ftool::FINTOOLID) const` | — | 1. `ftool::FINTOOLID`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b008c` | 96 | method | hidden | `METASHAPE::DeleteMetaToolRecord(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b00ec` | 308 | method | hidden | `METASHAPE::SearchForMetaTool(bool, ftool::FINTOOLID, unsigned short, unsigned short, bool)` | — | 1. `bool`<br>2. `ftool::FINTOOLID`<br>3. `unsigned short`<br>4. `unsigned short`<br>5. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0220` | 204 | method | hidden | `METASHAPE::SwapLineIDs(unsigned short, unsigned short)` | — | 1. `unsigned short`<br>2. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b02ec` | 164 | method | hidden | `METASHAPE::DeleteLineID(unsigned short)` | — | 1. `unsigned short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0390` | 56 | C++ function | hidden | `GetMetaToolKey(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b03c8` | 56 | C++ function | hidden | `GetMetaToolKey(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0400` | 100 | C++ function | hidden | `IsMetaToolRecordEvent(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0464` | 108 | C++ function | hidden | `IsMetaToolActivateEvent(TM_KEYDOWN_DATA const&)` | — | 1. `TM_KEYDOWN_DATA const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b04d0` | 88 | C++ function | hidden | `IsMetaToolActivateEvent(TM_MOUSECLICK_DATA const&)` | — | 1. `TM_MOUSECLICK_DATA const&` (layout: [TM_MOUSECLICK_DATA](record-layouts.md#layout-TM_MOUSECLICK_DATA)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0528` | 108 | method | hidden | `StemAdjust::GetStemAdjustSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0594` | 328 | constructor | hidden | `StemAdjustTags::StemAdjustTags()` | none (constructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b06dc` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007b0778` | 80 | method | hidden | `StemAdjustTags::GetInstance()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b07c8` | 68 | method | hidden | `StemAdjust::SetUpVertAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | — | 1. `StemAdjust&`<br>2. `StemAdjust&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b080c` | 68 | method | hidden | `StemAdjust::SetDownVertAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | — | 1. `StemAdjust&`<br>2. `StemAdjust&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0850` | 76 | method | hidden | `StemAdjust::SetUpHorzAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | — | 1. `StemAdjust&`<br>2. `StemAdjust&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b089c` | 76 | method | hidden | `StemAdjust::SetDownHorzAdjust(StemAdjust&, StemAdjust&, MarkupElement const&)` | — | 1. `StemAdjust&`<br>2. `StemAdjust&`<br>3. `MarkupElement const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b08e8` | 444 | method | hidden | `StemAdjust::CreateMarkupMap()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0aa4` | 40 | library | file-local | `std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&), std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>>>::~map()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007b0acc` | 156 | method | hidden | `StemAdjust::CreateStemAdjust(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0b68` | 292 | method | hidden | `StemAdjust::CreateStemAdjust(short, MarkupElement const&, void*)` | — | 1. `short`<br>2. `MarkupElement const&`<br>3. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0c8c` | 156 | method | hidden | `StemAdjust::CreateBeamStemAdjust(MarkupElement const&, void*)` | — | 1. `MarkupElement const&`<br>2. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0d28` | 176 | method | hidden | `StemAdjust::LoadMask(short, int, short)` | — | 1. `short`<br>2. `int`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0dd8` | 108 | method | hidden | `StemAdjust::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eDetailKey const&)` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `edb::eDetailKey const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b0e44` | 640 | method | hidden | `StemAdjust::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, short, int, short) const` | — | 1. `std::__1::basic_ostream<char, std::__1::char_traits<char>>&`<br>2. `short`<br>3. `int`<br>4. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |
| `0x1007b10c4` | 128 | library | file-local | `std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>::operator()(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | none<br>qualifier `(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007b1144` | 164 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>>>::__emplace_unique_key_args<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007b11e8` | 108 | library | hidden | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, void*>>>> std::__1::__tree<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, std::__1::__map_value_compare<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, true>, std::__1::allocator<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>>>::__construct_node<std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>, std::__1::tuple<>>(std::__1::piecewise_construct_t const&, std::__1::tuple<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&>&&, std::__1::tuple<>&&)` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007b1254` | 76 | library | file-local | `std::__1::unique_ptr<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, void*>, std::__1::__tree_node_destructor<std::__1::allocator<std::__1::__tree_node<std::__1::__value_type<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, void (*)(StemAdjust&, StemAdjust&, MarkupElement const&)>, void*>>>>::~unique_ptr()` | — | — | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1007b12a0` | 272 | static initializer | file-local | `__GLOBAL__sub_I_StemAdjustMarkup.cpp` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:464` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102870847` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METACHORD` | most functions of `METACHORD` are here |  | `9METACHORD` |
| `0x102870852` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METATOOL` | lies between data placed in this file |  | `8METATOOL` |
| `0x10287085c` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METATUPLET` | most functions of `METATUPLET` are here |  | `10METATUPLET` |
| `0x102870869` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METADYNAM` | most functions of `METADYNAM` are here |  | `9METADYNAM` |
| `0x102870874` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METAREPEAT` | most functions of `METAREPEAT` are here |  | `10METAREPEAT` |
| `0x102870881` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METAARTIC` | most functions of `METAARTIC` are here |  | `9METAARTIC` |
| `0x10287088c` | 13 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METAKEYSIG` | lies between data placed in this file (other evidence, “most functions of `METAKEYSIG` are here”, pointed to range 170) |  | `10METAKEYSIG` |
| `0x102870899` | 14 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METATIMESIG` | lies between data placed in this file (other evidence, “most functions of `METATIMESIG` are here”, pointed to range 172) |  | `11METATIMESIG` |
| `0x1028708a7` | 17 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METASTAFFSTYLE` | most functions of `METASTAFFSTYLE` are here |  | `14METASTAFFSTYLE` |
| `0x1028708b8` | 10 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METACLEF` | most functions of `METACLEF` are here |  | `8METACLEF` |
| `0x1028708c2` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for METASHAPE` | most functions of `METASHAPE` are here |  | `9METASHAPE` |
| `0x1028ffe48` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METADYNAM` | virtual functions of `METADYNAM` are in this file | 6 functions (`FinVector<ShapeExprDupData>::AddItem`, `std::__1::vector<TextExprDupData, std::__1::allocator<TextExprDupData>>::__swap_out_circular_buffer`, …) | 1 group, 4 slots; see Classes |
| `0x1028ffe78` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METAREPEAT` | virtual functions of `METAREPEAT` are in this file | 4 functions (`std::__1::vector<TextRepeatDupData, std::__1::allocator<TextRepeatDupData>>::__swap_out_circular_buffer`, `METAREPEAT::METAREPEAT`, …) | 1 group, 4 slots; see Classes |
| `0x1028ffea8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METAARTIC` | virtual functions of `METAARTIC` are in this file | 5 functions (`FinVector<ArticDupData>::AddItem`, `std::__1::vector<ArticDupData, std::__1::allocator<ArticDupData>>::__swap_out_circular_buffer`, …) | 1 group, 4 slots; see Classes |
| `0x1028ffed8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METACHORD` | virtual functions of `METACHORD` are in this file | 7 functions (`METACHORD::CreateMetaChord`, `METACHORD::METACHORD`, …) | 1 group, 4 slots; see Classes |
| `0x1028fff08` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METATUPLET` | virtual functions of `METATUPLET` are in this file | 3 functions (`METATUPLET::CreateMetaTuplet`, `METATUPLET::METATUPLET`, …) | 1 group, 4 slots; see Classes |
| `0x1028fff38` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METAKEYSIG` | used by code in this file only | 3 functions (`METAKEYSIG::METAKEYSIG`, `METAKEYSIG::METAKEYSIG`, …) | 1 group, 4 slots; see Classes |
| `0x1028fff68` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METATIMESIG` | used by code in this file only | 2 functions (`METATIMESIG::METATIMESIG`, `METATIMESIG::METATIMESIG`) | 1 group, 4 slots; see Classes |
| `0x1028fff98` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METASTAFFSTYLE` | used by code in this file only | 2 functions (`METASTAFFSTYLE::METASTAFFSTYLE`, `METASTAFFSTYLE::SearchForMetaTool`) | 1 group, 4 slots; see Classes |
| `0x1028fffc8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METACLEF` | used by code in this file only | 2 functions (`METACLEF::METACLEF`, `METACLEF::SearchForMetaTool`) | 1 group, 4 slots; see Classes |
| `0x1028ffff8` | 48 | `__DATA_CONST,__const` | vtable | hidden | `vtable for METASHAPE` | used by code in this file only | 4 functions (`METASHAPE::METASHAPE`, `METASHAPE::SearchForMetaTool`, …) | 1 group, 4 slots; see Classes |
| `0x102900028` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METATOOL` | lies between data placed in this file |  | no base |
| `0x102900038` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METACHORD` | most functions of `METACHORD` are here |  | single base: `METATOOL` (public) |
| `0x102900050` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METATUPLET` | most functions of `METATUPLET` are here |  | single base: `METATOOL` (public) |
| `0x102900068` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METADYNAM` | most functions of `METADYNAM` are here |  | single base: `METATOOL` (public) |
| `0x102900080` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METAREPEAT` | most functions of `METAREPEAT` are here |  | single base: `METATOOL` (public) |
| `0x102900098` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METAARTIC` | most functions of `METAARTIC` are here |  | single base: `METATOOL` (public) |
| `0x1029000b0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METAKEYSIG` | lies between data placed in this file (other evidence, “most functions of `METAKEYSIG` are here”, pointed to range 170) |  | single base: `METATOOL` (public) |
| `0x1029000c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METATIMESIG` | lies between data placed in this file (other evidence, “most functions of `METATIMESIG` are here”, pointed to range 172) |  | single base: `METATOOL` (public) |
| `0x1029000e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METASTAFFSTYLE` | most functions of `METASTAFFSTYLE` are here |  | single base: `METATOOL` (public) |
| `0x1029000f8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METACLEF` | most functions of `METACLEF` are here |  | single base: `METATOOL` (public) |
| `0x102900110` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for METASHAPE` | most functions of `METASHAPE` are here |  | single base: `METATOOL` (public) |
| `0x102bc4d58` | ≤ 8 | `__DATA,__common` | qualified variable | hidden | `StemAdjustTags::instance` | used by code in this file only | 1 function (`StemAdjustTags::GetInstance`): read 8 at +0x0; write 8 at +0x0 | zero-filled |
| `0x102bc4d60` | ≤ 24 | `__DATA,__common` | static member | hidden | `StemAdjust::m_markupMap` | used by code in this file only | 2 functions (`StemAdjust::GetStemAdjustSetterFromTag`, `__GLOBAL__sub_I_StemAdjustMarkup.cpp`) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `METADYNAM`

Vtable `0x1028ffe48`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METADYNAM::~METADYNAM()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METADYNAM::~METADYNAM()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METADYNAM::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METADYNAM::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METAREPEAT`

Vtable `0x1028ffe78`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METAREPEAT::~METAREPEAT()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METAREPEAT::~METAREPEAT()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METAREPEAT::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METAREPEAT::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METAARTIC`

Vtable `0x1028ffea8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METAARTIC::~METAARTIC()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METAARTIC::~METAARTIC()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METAARTIC::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METAARTIC::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METACHORD`

Vtable `0x1028ffed8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METACHORD::~METACHORD()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METACHORD::~METACHORD()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METACHORD::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METACHORD::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METATUPLET`

Vtable `0x1028fff08`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METATUPLET::~METATUPLET()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METATUPLET::~METATUPLET()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METATUPLET::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METATUPLET::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METAKEYSIG`

Vtable `0x1028fff38`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METAKEYSIG::~METAKEYSIG()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METAKEYSIG::~METAKEYSIG()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METAKEYSIG::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METAKEYSIG::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METATIMESIG`

Vtable `0x1028fff68`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METATIMESIG::~METATIMESIG()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METATIMESIG::~METATIMESIG()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METATIMESIG::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METATIMESIG::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METASTAFFSTYLE`

Vtable `0x1028fff98`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METASTAFFSTYLE::~METASTAFFSTYLE()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METASTAFFSTYLE::~METASTAFFSTYLE()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METASTAFFSTYLE::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METASTAFFSTYLE::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METACLEF`

Vtable `0x1028fffc8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METACLEF::~METACLEF()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METACLEF::~METACLEF()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METACLEF::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METACLEF::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
### `METASHAPE`

Vtable `0x1028ffff8`, 48 bytes, 1 group(s), 4 slot(s). Typeinfo: single base: `METATOOL` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `METASHAPE::~METASHAPE()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 1 | function `METASHAPE::~METASHAPE()` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 2 | function `METASHAPE::LoadMetaToolRecord(unsigned short)` | [464](464-StemAdjustMarkup.cpp.md) |
| 0 (0) | 3 | function `METASHAPE::SaveMetaToolRecord(unsigned short, bool) const` | [464](464-StemAdjustMarkup.cpp.md) |

</details>
