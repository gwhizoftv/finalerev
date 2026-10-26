# `EnigmaFileHeader`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 63, constructor 2, destructor 1, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 612 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 66 in 3 file ranges | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) (30), [329](../../../source-files/329-EFILER.CPP.md) (28), [530](../../../source-files/530-EXDATA.CPP.md) (8) |
| Declared in the header | 66 functions; 0 commented out with a reason | |
| Fields | 8 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 4 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x0060 type: `uint8_t` — Stored by EnigmaFileHeader::SetEncoding, EnigmaFileHeader::SetWordOrder; see docs/enigmaxml-fields/EnigmaFileHeader.CreateMarkupMap.md
- field 0x0060 xml: `textEncoding[0x4], wordOrder[0x1]` — Stored by EnigmaFileHeader::SetEncoding, EnigmaFileHeader::SetWordOrder; see docs/enigmaxml-fields/EnigmaFileHeader.CreateMarkupMap.md
- field 0x0061 type: `uint8_t` — Stored by EnigmaFileHeader::SetEncoding; see docs/enigmaxml-fields/EnigmaFileHeader.CreateMarkupMap.md
- field 0x0061 xml: `textEncoding[0x1]` — Stored by EnigmaFileHeader::SetEncoding; see docs/enigmaxml-fields/EnigmaFileHeader.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0060` | 1 | read 1×8; read 4×3; read 32×1; write 1×5; write 2×1; write 4×5 | 15 | `uint8_t` | `field_0x0060` **slot** | observed accesses; EnigmaXML `textEncoding[0x4], wordOrder[0x1]` |
| `0x0061` | 1 | read 1×3; write 1×1 | 2 | `uint8_t` | `field_0x0061` **slot** | observed accesses; EnigmaXML `textEncoding[0x1]` |
| `0x0064` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x0064` **slot** | observed accesses |
| `0x00bc` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x00bc` **slot** | observed accesses |
| `0x00fd` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00fd` **slot** | observed accesses |
| `0x0203` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0203` **slot** | observed accesses |
| `0x0223` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0223` **slot** | observed accesses |
| `0x0263` | 1 | write 1×1 | 1 | `uint8_t` **slot** | `field_0x0263` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1005a6a10` | `EnigmaFileHeader::GetEnigmaFileHeaderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a6a54` | `EnigmaFileHeader::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7150` | `EnigmaFileHeader::SetWordOrder(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a71f4` | `EnigmaFileHeader::SetEncoding(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a72ec` | `EnigmaFileHeader::SetCreated(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7304` | `EnigmaFileHeader::SetModified(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a731c` | `EnigmaFileHeader::SetYear(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a73b4` | `EnigmaFileHeader::SetMonth(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7448` | `EnigmaFileHeader::SetDay(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a74dc` | `EnigmaFileHeader::SetModifiedBy(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7558` | `EnigmaFileHeader::SetEnigmaVersion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7594` | `EnigmaFileHeader::SetApplication(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7610` | `EnigmaFileHeader::SetPlatform(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a768c` | `EnigmaFileHeader::SetAppVersion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a76c8` | `EnigmaFileHeader::SetFileVersion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7704` | `EnigmaFileHeader::SetAppRegion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a777c` | `EnigmaFileHeader::SetMajorVersion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a77b4` | `EnigmaFileHeader::SetMinorVersion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a77ec` | `EnigmaFileHeader::SetMaintVersion(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7824` | `EnigmaFileHeader::SetDebug(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a783c` | `EnigmaFileHeader::SetDevStatus(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a78a0` | `EnigmaFileHeader::SetBuild(EnigmaFileHeader&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7900` | `EnigmaFileHeader::GetRegionCodeFromText(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7a14` | `EnigmaFileHeader::GetDevStatusFromText(FinString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7b5c` | `EnigmaFileHeader::GetDevStatusText(FinVersion const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7be0` | `EnigmaFileHeader::GetAppRegionText(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7c78` | `EnigmaFileHeader::AddEVersionToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, FinVersion const&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a7e78` | `EnigmaFileHeader::AddModifiedTextToMarkup(MarkupElement&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, int) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a828c` | `EnigmaFileHeader::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005a8544` | `EnigmaFileHeader::CreateEnigmaFileHeader(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [324](../../../source-files/324-EnigmaFileHeaderMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:324` |
| `0x1005c45c0` | `EnigmaFileHeader::EnigmaFileHeader()` | constructor | none | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c465c` | `EnigmaFileHeader::SetTextEncoding(TEXT_ENCODING)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c46b0` | `EnigmaFileHeader::~EnigmaFileHeader()` | destructor | none | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c46e0` | `EnigmaFileHeader::operator=(EnigmaFileHeader const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4814` | `EnigmaFileHeader::ConvertFileInfoText()` | method | `unknown_return_t` **slot** | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c49b4` | `EnigmaFileHeader::SetDescription(char const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4a14` | `EnigmaFileHeader::GetHeaderSize() const` | method | `unknown_return_t` **slot** | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4a54` | `EnigmaFileHeader::GetPlatform(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4b64` | `EnigmaFileHeader::GetEnigmaFileHeader()` | method | `unknown_return_t` **slot** | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4c74` | `EnigmaFileHeader::GetTextEncoding(bool) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4c90` | `EnigmaFileHeader::UpdateEnigmaFileHeader(bool, EFILE_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4df0` | `EnigmaFileHeader::SaveEnigmaFileHeader() const` | method | `unknown_return_t` **slot** | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c4e58` | `EnigmaFileHeader::ReadEnigmaFileHeader(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5548` | `EnigmaFileHeader::GetApplication(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5688` | `EnigmaFileHeader::WriteNewEnigmaFileHeader(ENIGMAFILE&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5770` | `EnigmaFileHeader::WriteEnigmaFileHeader(ENIGMAFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c5bd8` | `EnigmaFileHeader::IdentifyEnigmaFile(char const*, EFILE_TYPE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c621c` | `EnigmaFileHeader::CreateDocumentInformationString(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c62d8` | `EnigmaFileHeader::GetFileCreationInfo(FinUString&, FinUString&, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c62e0` | `EnigmaFileHeader::GetFileInfo(FinUString&, FinUString&, FinUString&, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6440` | `EnigmaFileHeader::GetFileModifiedByText(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6500` | `EnigmaFileHeader::GetApplicationText(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6578` | `EnigmaFileHeader::GetPlatformText(int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c65f0` | `EnigmaFileHeader::GetFileCreatedByText() const` | method | `unknown_return_t` **slot** | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6660` | `EnigmaFileHeader::SetFileCreatedByText(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6690` | `EnigmaFileHeader::GetFileLastModifiedInfo(FinUString&, FinUString&, FinUString&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6698` | `EnigmaFileHeader::GetFileLastModifiedByText() const` | method | `unknown_return_t` **slot** | none | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x1005c6708` | `EnigmaFileHeader::SetFileLastModifiedByText(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [329](../../../source-files/329-EFILER.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:329` |
| `0x100895df8` | `EnigmaFileHeader::FX_LoadEData(bool, EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a49c` | `EnigmaFileHeader::FX_SaveEData(bool, EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a275c` | `EnigmaFileHeader::ConvertToEDTFileHeader25_3(EDTFileHeader25_3&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a2a5c` | `EnigmaFileHeader::ConvertToEDTFileHeader2014(EDTFileHeader2014&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a2e24` | `EnigmaFileHeader::ConvertToEDTFileHeader2001(EDTFileHeader2001&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3250` | `EnigmaFileHeader::ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a3450` | `EnigmaFileHeader::ConvertFromEDTFileHeader2014(EDTFileHeader2014 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a36c8` | `EnigmaFileHeader::ConvertFromEDTFileHeader2001(EDTFileHeader2001 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc25b8` | `EnigmaFileHeader::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc2600` | `EnigmaFileHeader::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EnigmaFileHeader.h`.

<!-- header: global/E/EnigmaFileHeader.h -->
```cpp
// Draft header for `EnigmaFileHeader`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EnigmaFileHeader {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[96];
    uint8_t field_0x0060;  // +0x60, 1 bytes, observed accesses; EnigmaXML textEncoding[0x4], wordOrder[0x1]
    uint8_t field_0x0061;  // +0x61, 1 bytes, observed accesses; EnigmaXML textEncoding[0x1]
    uint8_t unknown_0x0062[2];
    uint8_t field_0x0064;  // +0x64, 1 bytes, observed accesses
    uint8_t unknown_0x0065[87];
    uint8_t field_0x00bc;  // +0xbc, 1 bytes, observed accesses
    uint8_t unknown_0x00bd[64];
    int64_t field_0x00fd;  // +0xfd, 8 bytes, observed accesses
    uint8_t unknown_0x0105[254];
    uint8_t field_0x0203;  // +0x203, 1 bytes, observed accesses
    uint8_t unknown_0x0204[31];
    uint8_t field_0x0223;  // +0x223, 1 bytes, observed accesses
    uint8_t unknown_0x0224[63];
    uint8_t field_0x0263;  // +0x263, 1 bytes, observed accesses
    // Constructors and destructor.
    EnigmaFileHeader();
    ~EnigmaFileHeader();
    // Methods.
    unknown_return_t AddEVersionToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, FinVersion const& a3) const;
    unknown_return_t AddModifiedTextToMarkup(MarkupElement& a1, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a2, int a3) const;
    unknown_return_t ConvertFileInfoText();
    unknown_return_t ConvertFromEDTFileHeader2001(EDTFileHeader2001 const& a1);
    unknown_return_t ConvertFromEDTFileHeader2014(EDTFileHeader2014 const& a1);
    unknown_return_t ConvertFromEDTFileHeader25_3(EDTFileHeader25_3 const& a1);
    unknown_return_t ConvertToEDTFileHeader2001(EDTFileHeader2001& a1);
    unknown_return_t ConvertToEDTFileHeader2014(EDTFileHeader2014& a1);
    unknown_return_t ConvertToEDTFileHeader25_3(EDTFileHeader25_3& a1);
    unknown_return_t CreateDocumentInformationString(short a1) const;
    unknown_return_t CreateEnigmaFileHeader(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t FX_LoadEData(bool a1, EDataID const& a2, void* a3, int& a4, FinVersion const& a5);
    unknown_return_t FX_SaveEData(bool a1, EDataID const& a2, void const* a3, int a4, FinVersion const& a5);
    unknown_return_t GetAppRegionText(int a1) const;
    unknown_return_t GetApplication(short a1) const;
    unknown_return_t GetApplicationText(int a1) const;
    unknown_return_t GetDevStatusFromText(FinString const& a1);
    unknown_return_t GetDevStatusText(FinVersion const& a1) const;
    unknown_return_t GetEnigmaFileHeader();
    unknown_return_t GetEnigmaFileHeaderSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetFileCreatedByText() const;
    unknown_return_t GetFileCreationInfo(FinUString& a1, FinUString& a2, FinUString& a3) const;
    unknown_return_t GetFileInfo(FinUString& a1, FinUString& a2, FinUString& a3, short a4) const;
    unknown_return_t GetFileLastModifiedByText() const;
    unknown_return_t GetFileLastModifiedInfo(FinUString& a1, FinUString& a2, FinUString& a3) const;
    unknown_return_t GetFileModifiedByText(int a1) const;
    unknown_return_t GetHeaderSize() const;
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1) const;
    unknown_return_t GetPlatform(short a1) const;
    unknown_return_t GetPlatformText(int a1) const;
    unknown_return_t GetRegionCodeFromText(FinString const& a1);
    unknown_return_t GetTextEncoding(bool a1) const;
    unknown_return_t IdentifyEnigmaFile(char const* a1, EFILE_TYPE& a2);
    unknown_return_t ReadEnigmaFileHeader(ENIGMAFILE& a1);
    unknown_return_t SaveEnigmaFileHeader() const;
    unknown_return_t SetAppRegion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetAppVersion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetApplication(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetBuild(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetCreated(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetDay(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetDebug(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetDescription(char const* a1);
    unknown_return_t SetDevStatus(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetEncoding(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetEnigmaVersion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetFileCreatedByText(FinUString const& a1);
    unknown_return_t SetFileLastModifiedByText(FinUString const& a1);
    unknown_return_t SetFileVersion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetMaintVersion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetMajorVersion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetMinorVersion(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetModified(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetModifiedBy(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetMonth(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetPlatform(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetTextEncoding(TEXT_ENCODING a1);
    unknown_return_t SetWordOrder(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t SetYear(EnigmaFileHeader& a1, MarkupElement const& a2);
    unknown_return_t UpdateEnigmaFileHeader(bool a1, EFILE_TYPE a2);
    unknown_return_t WriteEnigmaFileHeader(ENIGMAFILE& a1) const;
    unknown_return_t WriteNewEnigmaFileHeader(ENIGMAFILE& a1, FinVersion const& a2);
    unknown_return_t operator=(EnigmaFileHeader const& a1);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc25b8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc2600`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x0061) == 0x61, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x0064) == 0x64, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x00bc) == 0xbc, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x00fd) == 0xfd, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x0203) == 0x203, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x0223) == 0x223, "");
static_assert(__builtin_offsetof(EnigmaFileHeader, field_0x0263) == 0x263, "");
#pragma clang diagnostic pop
```
