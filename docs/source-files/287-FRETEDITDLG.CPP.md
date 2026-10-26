# FRETEDITDLG.CPP

[Component origins](../THIRD-PARTY.md)

[Index](../SOURCE-FILES.md) · range 287 of 635 · previous: [FRETINSTDLG.CPP](286-FRETINSTDLG.CPP.md) · next: [DotOffsetMarkup.cpp](288-DotOffsetMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004dbfdc` |
| End (exclusive) | `0x1004e2070` |
| Bytes | 24,724 |
| Functions | 147 (173 names) |
| Static initializer | `__GLOBAL__sub_I_FRETEDITDLG.CPP` at `0x1004e1d14`, 860 bytes |
| Types | static initializer 1, constructor 12, destructor 14, method 87, namespace function 7, C++ function 8, C function 9, library 9 |
| Origins (including cold parts) | [Finale](../THIRD-PARTY.md#finale) 83, [JUCE](../THIRD-PARTY.md#juce) 1, [TinyXML](../THIRD-PARTY.md#tinyxml) 74 |
| Origin evidence | union of per-function assignments; an initializer does not establish the origin of the whole range |
| Linkage | hidden 128, file-local 19 |
| Main owners | `fcdlg::FCFretEditDlg` 39, (unqualified) 18, `TiXmlElement` 17, `TiXmlDocument` 13, `TiXmlDeclaration` 10 |
| Cold parts at the end of the code | 9 (372 bytes) |
| Signatures | parameter types for 138, return types for 30; see [record layouts](record-layouts.md) |
| Data placed here | 48 objects: file-local static 22, qualified variable 1, static member 2, typeinfo 8, typeinfo name 8, vtable 7 |
| Data bytes | 1,937 exact, plus at most 416 more |
| Exception tables | 30 (788 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol | Returns | Parameters | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x1004dbfdc` | 1,596 | namespace function | hidden | `ftool::lyric_tool::LY_BuildHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc618` | 72 | namespace function | hidden | `ftool::lyric_tool::HideWordExtensionHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc660` | 104 | namespace function | hidden | `ftool::lyric_tool::ShowWordExtensionHandles()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc6c8` | 108 | namespace function | hidden | `ftool::lyric_tool::SelectAllHandlesOnEntry(int)` | — | 1. `int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc734` | 612 | namespace function | hidden | `ftool::lyric_tool::AlterLyPosSelect(int, int, UpdateMusicTracker&)` | — | 1. `int`<br>2. `int`<br>3. `UpdateMusicTracker&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dc998` | 580 | namespace function | hidden | `ftool::lyric_tool::AlterLyWextSelect(int, bool, UpdateMusicTracker&)` | — | 1. `int`<br>2. `bool`<br>3. `UpdateMusicTracker&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcbdc` | 76 | method | hidden | `ftool::FinaleTool::DoWordExtDisplayInit()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcc28` | 712 | namespace function | hidden | `ftool::lyric_tool::LY_SelectItemTask(edraw::HitList_Item const*, bool&, bool&, ftool::lyric_tool::LyricMode, DeprecatedSelectionHandle*)` | — | 1. `edraw::HitList_Item const*`<br>2. `bool&`<br>3. `bool&`<br>4. `ftool::lyric_tool::LyricMode`<br>5. `DeprecatedSelectionHandle*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcef0` | 80 | C++ function | hidden | `LyricSel_GetPseudoIncident(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcf40` | 80 | C++ function | hidden | `LyricSel_GetInst(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcf90` | 80 | C++ function | hidden | `LyricSel_GetMeas(DeprecatedSelectionHandle const&)` | — | 1. `DeprecatedSelectionHandle const&` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dcfe0` | 120 | C++ function | hidden | `LyricSel_Find(int, short, short)` | — | 1. `int`<br>2. `short`<br>3. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dd058` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dd068` | 564 | method | hidden | `TiXmlBase::EncodeString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd29c` | 48 | constructor | hidden | `TiXmlNode::TiXmlNode(TiXmlNode::NodeType)` | none (constructor) | 1. `TiXmlNode::NodeType` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd2cc` | 92 | destructor | hidden | `TiXmlNode::~TiXmlNode()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd328` | 4 | destructor | hidden | `TiXmlNode::~TiXmlNode()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd32c` | 4 | destructor | hidden | `TiXmlNode::~TiXmlNode()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd330` | 232 | method | hidden | `TiXmlNode::LinkEndChild(TiXmlNode*)` | — | 1. `TiXmlNode*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd418` | 76 | method | hidden | `TiXmlNode::FirstChild(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd464` | 92 | method | hidden | `TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const` | — | 1. `char const*`<br>2. `TiXmlNode const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd4c0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004dd55c` | 236 | method | hidden | `TiXmlAttributeSet::Find(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd648` | 128 | method | hidden | `TiXmlNode::FirstChildElement(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd6c8` | 88 | method | hidden | `TiXmlNode::GetDocument() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd720` | 172 | constructor | hidden | `TiXmlElement::TiXmlElement(char const*)` | none (constructor) | 1. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd7cc` | 4 | constructor | hidden | `TiXmlElement::TiXmlElement(char const*)` | none (constructor) | 1. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd7d0` | 280 | method | hidden | `TiXmlElement::CopyTo(TiXmlElement*) const` | — | 1. `TiXmlElement*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd8e8` | 160 | method | hidden | `TiXmlElement::ClearThis()` | — | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd988` | 60 | destructor | hidden | `TiXmlElement::~TiXmlElement()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd9c4` | 4 | destructor | hidden | `TiXmlElement::~TiXmlElement()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd9c8` | 20 | destructor | hidden | `TiXmlElement::~TiXmlElement()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dd9dc` | 48 | method | hidden | `TiXmlElement::Attribute(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dda0c` | 100 | method | hidden | `TiXmlAttributeSet::Find(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dda70` | 104 | method | hidden | `TiXmlElement::QueryIntAttribute(char const*, int*) const` | — | 1. `char const*`<br>2. `int*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddad8` | 60 | method | hidden | `TiXmlElement::QueryBooleanAttribute(char const*, bool*) const` | — | 1. `char const*`<br>2. `bool*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddb14` | 344 | method | hidden | `TiXmlAttribute::QueryBooleanValue(bool*) const` | — | 1. `bool*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddc6c` | 132 | method | hidden | `TiXmlElement::SetAttribute(char const*, int)` | — | 1. `char const*`<br>2. `int` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddcf0` | 144 | method | hidden | `TiXmlAttributeSet::FindOrCreate(char const*)` | — | 1. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddd80` | 144 | method | hidden | `TiXmlAttributeSet::FindOrCreate(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dde10` | 72 | method | hidden | `TiXmlElement::SetBooleanAttribute(char const*, bool)` | — | 1. `char const*`<br>2. `bool` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dde58` | 52 | method | hidden | `TiXmlElement::SetAttribute(char const*, char const*)` | — | 1. `char const*`<br>2. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dde8c` | 52 | method | hidden | `TiXmlElement::SetAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | — | 1. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&`<br>2. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ddec0` | 580 | method | hidden | `TiXmlElement::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de104` | 136 | method | hidden | `TiXmlElement::Accept(TiXmlVisitor*) const` | — | 1. `TiXmlVisitor*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de18c` | 100 | method | hidden | `TiXmlElement::Clone() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de1f0` | 192 | constructor | hidden | `TiXmlDocument::TiXmlDocument()` | none (constructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de2b0` | 4 | constructor | hidden | `TiXmlDocument::TiXmlDocument()` | none (constructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de2b4` | 196 | constructor | hidden | `TiXmlDocument::TiXmlDocument(char const*)` | none (constructor) | 1. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de378` | 4 | constructor | hidden | `TiXmlDocument::TiXmlDocument(char const*)` | none (constructor) | 1. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de37c` | 168 | method | hidden | `TiXmlDocument::CopyTo(TiXmlDocument*) const` | — | 1. `TiXmlDocument*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de424` | 28 | method | hidden | `TiXmlDocument::LoadFile(TiXmlEncoding)` | — | 1. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de440` | 224 | method | hidden | `TiXmlDocument::LoadFile(char const*, TiXmlEncoding)` | — | 1. `char const*`<br>2. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de520` | 84 | method | hidden | `TiXmlDocument::SaveFile(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de574` | 364 | method | hidden | `TiXmlDocument::LoadFile(__sFILE*, TiXmlEncoding)` | — | 1. `__sFILE*`<br>2. `TiXmlEncoding` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de6e0` | 116 | method | hidden | `TiXmlDocument::SaveFile(__sFILE*) const` | — | 1. `__sFILE*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de754` | 80 | method | hidden | `TiXmlDocument::Clone() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de7a4` | 92 | method | hidden | `TiXmlDocument::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de800` | 120 | method | hidden | `TiXmlDocument::Accept(TiXmlVisitor*) const` | — | 1. `TiXmlVisitor*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004de878` | 544 | method | hidden | `TiXmlAttribute::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | — | 1. `__sFILE*`<br>2. `int`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dea98` | 132 | method | hidden | `TiXmlComment::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deb1c` | 24 | method | hidden | `TiXmlComment::Accept(TiXmlVisitor*) const` | — | 1. `TiXmlVisitor*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deb34` | 124 | method | hidden | `TiXmlComment::Clone() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004debb0` | 248 | method | hidden | `TiXmlText::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deca8` | 80 | method | hidden | `TiXmlText::CopyTo(TiXmlText*) const` | — | 1. `TiXmlText*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004decf8` | 24 | method | hidden | `TiXmlText::Accept(TiXmlVisitor*) const` | — | 1. `TiXmlVisitor*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ded10` | 88 | method | hidden | `TiXmlText::Clone() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004ded68` | 216 | constructor | hidden | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)` | none (constructor) | 1. `char const*`<br>2. `char const*`<br>3. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dee40` | 4 | constructor | hidden | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)` | none (constructor) | 1. `char const*`<br>2. `char const*`<br>3. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004dee44` | 104 | method | hidden | `TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const` | — | 1. `TiXmlDeclaration*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004deeac` | 580 | method | hidden | `TiXmlDeclaration::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | — | 1. `__sFILE*`<br>2. `int`<br>3. `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df0f0` | 24 | method | hidden | `TiXmlDeclaration::Accept(TiXmlVisitor*) const` | — | 1. `TiXmlVisitor*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df108` | 120 | method | hidden | `TiXmlDeclaration::Clone() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df180` | 132 | method | hidden | `TiXmlUnknown::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df204` | 24 | method | hidden | `TiXmlUnknown::Accept(TiXmlVisitor*) const` | — | 1. `TiXmlVisitor*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df21c` | 124 | method | hidden | `TiXmlUnknown::Clone() const` | — | none<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df298` | 80 | destructor | hidden | `TiXmlAttributeSet::~TiXmlAttributeSet()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df2e8` | 28 | method | hidden | `TiXmlAttributeSet::Add(TiXmlAttribute*)` | — | 1. `TiXmlAttribute*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df304` | 44 | method | hidden | `TiXmlHandle::FirstChildElement(char const*) const` | — | 1. `char const*`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df330` | 4 | destructor | hidden | `TiXmlComment::~TiXmlComment()`<br>also `TiXmlText::~TiXmlText()`<br>also `TiXmlUnknown::~TiXmlUnknown()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df334` | 20 | destructor | hidden | `TiXmlComment::~TiXmlComment()`<br>also `TiXmlText::~TiXmlText()`<br>also `TiXmlUnknown::~TiXmlUnknown()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df348` | 8 | method | hidden | `DialogControllerBase::beginEdit()`<br>also `NullDatabaseClassMgr::CreateLibPacket()`<br>also `TiXmlNode::ToComment()`<br>also `TiXmlNode::ToComment() const`<br>also `TiXmlNode::ToDeclaration()`<br>also `TiXmlNode::ToDeclaration() const`<br>also `TiXmlNode::ToDocument()`<br>also `TiXmlNode::ToDocument() const`<br>also `TiXmlNode::ToElement()`<br>also `TiXmlNode::ToElement() const`<br>also `TiXmlNode::ToText()`<br>also `TiXmlNode::ToText() const`<br>also `TiXmlNode::ToUnknown()`<br>also `TiXmlNode::ToUnknown() const`<br>also `egraf::DLDATA_MARKER_OBJECT::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const`<br>also `juce::var::VariantType::toArray(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toBinary(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toInt64(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toObject(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Array::toObject(juce::var::ValueUnion const&) const` | — | none | [Finale](../THIRD-PARTY.md#finale), [JUCE](../THIRD-PARTY.md#juce), [TinyXML](../THIRD-PARTY.md#tinyxml) | `juce-corroborated-definition; tinyxml-corroborated-definition; range-inference:287; folded/shared-origins` |
| `0x1004df350` | 4 | destructor | hidden | `TiXmlDeclaration::~TiXmlDeclaration()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df354` | 20 | destructor | hidden | `TiXmlDeclaration::~TiXmlDeclaration()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df368` | 16 | method | hidden | `TiXmlDeclaration::Print(__sFILE*, int) const` | — | 1. `__sFILE*`<br>2. `int`<br>qualifier `const` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df378` | 108 | constructor | hidden | `TiXmlText::TiXmlText(char const*)` | none (constructor) | 1. `char const*` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df3e4` | 92 | destructor | hidden | `TiXmlDeclaration::~TiXmlDeclaration()` | none (destructor) | none | [TinyXML](../THIRD-PARTY.md#tinyxml) | `tinyxml-corroborated-definition` |
| `0x1004df440` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df448` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df450` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df458` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df464` | 124 | library | file-local | `std::__1::map<unsigned long, short, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, short>>>::map(std::initializer_list<std::__1::pair<unsigned long const, short>>, std::__1::less<unsigned long> const&)` | — | 1. `std::initializer_list<std::__1::pair<unsigned long const, short>>`<br>2. `std::__1::less<unsigned long> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004df4e0` | 40 | library | file-local | `std::__1::map<unsigned long, short, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, short>>>::~map()` | — | none | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004df508` | 412 | constructor | hidden | `fcdlg::FCFretEditDlg::FCFretEditDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df6a4` | 4 | constructor | hidden | `fcdlg::FCFretEditDlg::FCFretEditDlg(EWND)` | none (constructor) | 1. `EWND` (layout: [EWND](record-layouts.md#layout-EWND)) | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df6a8` | 736 | method | hidden | `fcdlg::FCFretEditDlg::OnWM_COMMAND(int, int, long, long)` | — | 1. `int`<br>2. `int`<br>3. `long`<br>4. `long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004df988` | 152 | method | hidden | `fcdlg::FCFretEditDlg::ToggleFretEditWndSize()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfa20` | 112 | method | hidden | `fcdlg::FCFretEditDlg::OnClear()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfa90` | 88 | method | hidden | `fcdlg::FCFretEditDlg::OnClearAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfae8` | 144 | method | hidden | `fcdlg::FCFretEditDlg::OnEditInstButton()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfb78` | 392 | method | hidden | `fcdlg::FCFretEditDlg::OnMultItemsCheck()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfd00` | 440 | method | hidden | `fcdlg::FCFretEditDlg::OnPlay()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dfeb8` | 176 | method | hidden | `fcdlg::FCFretEditDlg::OnShowNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dff68` | 88 | method | hidden | `fcdlg::FCFretEditDlg::OnFretLockButton(unsigned int)` | — | 1. `unsigned int` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004dffc0` | 84 | method | hidden | `fcdlg::FCFretEditDlg::OnLockAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0014` | 84 | method | hidden | `fcdlg::FCFretEditDlg::OnUnlockAll()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0068` | 112 | method | hidden | `fcdlg::FCFretEditDlg::OnChangeName()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e00d8` | 176 | method | hidden | `fcdlg::FCFretEditDlg::OnChangeNumFrets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0188` | 176 | method | hidden | `fcdlg::FCFretEditDlg::OnChangeFretNum()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0238` | 96 | method | hidden | `fcdlg::FCFretEditDlg::OnSelchangeInstList()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0298` | 80 | method | hidden | `fcdlg::FCFretEditDlg::OnSelchangeViewStyle()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e02e8` | 136 | method | hidden | `fcdlg::FCFretEditDlg::Init(ChordAssign const&, short)` | — | 1. `ChordAssign const&`<br>2. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0370` | 696 | method | hidden | `fcdlg::FCFretEditDlg::OnInitDialog()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0628` | 180 | method | hidden | `fcdlg::FCFretEditDlg::BuildStylePopup()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e06dc` | 60 | method | hidden | `fcdlg::FCFretEditDlg::SetMode(FRET_TOOL_MODE)` | — | 1. `FRET_TOOL_MODE` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0718` | 108 | method | hidden | `fcdlg::FCFretEditDlg::InitBitmapButtons()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0784` | 456 | C++ function | file-local | `ThumbnailWndProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e094c` | 360 | C++ function | file-local | `FretEditWndProc(ECNTL, unsigned int, long, long, void*)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `unsigned int`<br>3. `long`<br>4. `long`<br>5. `void*` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0ab4` | 132 | method | hidden | `fcdlg::FCFretEditDlg::UpdateFretboardControls(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0b38` | 196 | method | hidden | `fcdlg::FCFretEditDlg::SetGlobalOffsets()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0bfc` | 116 | method | hidden | `fcdlg::FCFretEditDlg::InitFretboardControls()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0c70` | 280 | method | hidden | `fcdlg::FCFretEditDlg::CenterFretEditWindowImage()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0d88` | 408 | method | hidden | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e0f20` | 556 | method | hidden | `fcdlg::FCFretEditDlg::OnOK()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e114c` | 332 | method | hidden | `fcdlg::FCFretEditDlg::OnCancel()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1298` | 252 | method | hidden | `fcdlg::FCFretEditDlg::SetFretLockBitmap(unsigned long)` | — | 1. `unsigned long` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1394` | 80 | method | hidden | `fcdlg::FCFretEditDlg::RedrawAllThumbnails() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e13e4` | 96 | method | hidden | `fcdlg::FCFretEditDlg::GetFredboardIndexFromLockButtonID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1444` | 376 | method | hidden | `fcdlg::FCFretEditDlg::HandleDrag(EHPOINT const&, bool)` | — | 1. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>2. `bool` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e15bc` | 80 | C++ function | file-local | `TrackFretEditBarreDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e160c` | 80 | C++ function | file-local | `TrackFretEditHandDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` | — | 1. `ECNTL` (layout: [ECNTL](record-layouts.md#layout-ECNTL))<br>2. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>3. `EHPOINT const&` (layout: [EHPOINT](record-layouts.md#layout-EHPOINT))<br>4. `int`<br>5. `int`<br>6. `int`<br>7. `int`<br>8. `int`<br>9. `int`<br>10. `EHRECT const&` (layout: [EHRECT](record-layouts.md#layout-EHRECT))<br>11. `void*`<br>12. `short` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e165c` | 580 | method | hidden | `fcdlg::FCFretEditDlg::DrawHintBarre() const` | — | none<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e18a0` | 216 | method | hidden | `fcdlg::FCFretEditDlg::PaintFretEditWnd()` | — | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1978` | 84 | library | hidden | `std::__1::map<unsigned long, short, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, short>>>::at(unsigned long const&) const` | — | 1. `unsigned long const&`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e19cc` | 96 | method | hidden | `fcdlg::FCFretEditDlg::GetFredboardIndexFromThumbnailID(short) const` | — | 1. `short`<br>qualifier `const` | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1a2c` | 4 | destructor | hidden | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1a30` | 20 | destructor | hidden | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | none (destructor) | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1a44` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned long, short>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, short>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, short>>>::__emplace_hint_unique_key_args<unsigned long, std::__1::pair<unsigned long const, short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, unsigned long const&, std::__1::pair<unsigned long const, short> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>>>::__emplace_hint_unique_key_args<unsigned long, std::__1::pair<unsigned long const, std::__1::pair<short, short>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, void*>*, long>, unsigned long const&, std::__1::pair<unsigned long const, std::__1::pair<short, short>> const&)` | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, bool>` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>`<br>2. `unsigned long const&`<br>3. `std::__1::pair<unsigned long const, short> const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e1ac8` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, short>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, short>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, short>>>::__find_equal<unsigned long>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned long const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>>>::__find_equal<unsigned long>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned long const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>`<br>2. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>3. `std::__1::__tree_node_base<void*>*&`<br>4. `unsigned long const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e1c08` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, short>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, short>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, short>>>::__find_equal<unsigned long>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned long const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>>>::__find_equal<unsigned long>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned long const&)` | `std::__1::__tree_node_base<void*>*&` | 1. `std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&`<br>2. `unsigned long const&` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e1c70` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e1cb8` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` | — | 1. `char const*` | [Finale](../THIRD-PARTY.md#finale); C++ standard library templates | `shared-std` |
| `0x1004e1ce4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1cf4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1d04` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1d0c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` | — | — | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |
| `0x1004e1d14` | 860 | static initializer | file-local | `__GLOBAL__sub_I_FRETEDITDLG.CPP` | `void` | none | [Finale](../THIRD-PARTY.md#finale) | `range-inference:287` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol and parent function | Origin | Origin evidence |
| --- | ---: | --- | --- | --- | --- | --- |
| `0x100b12310` | 52 | cold clone | file-local | `ftool::lyric_tool::LY_BuildHandles() (.cold.1)`<br>part of `0x1004dbfdc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004dbfdc; range-inference:287` |
| `0x100b12344` | 52 | cold clone | file-local | `ftool::lyric_tool::LY_BuildHandles() (.cold.2)`<br>part of `0x1004dbfdc` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004dbfdc; range-inference:287` |
| `0x100b12378` | 52 | cold clone | file-local | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*) (.cold.1)`<br>part of `0x1004ded68` | [TinyXML](../THIRD-PARTY.md#tinyxml) | `cold-parent:0x1004ded68; tinyxml-corroborated-definition` |
| `0x100b123ac` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnMultItemsCheck() (.cold.1)`<br>part of `0x1004dfb78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004dfb78; range-inference:287` |
| `0x100b123d0` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnMultItemsCheck() (.cold.2)`<br>part of `0x1004dfb78` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004dfb78; range-inference:287` |
| `0x100b123f4` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnPlay() (.cold.1)`<br>part of `0x1004dfd00` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004dfd00; range-inference:287` |
| `0x100b12418` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long) (.cold.1)`<br>part of `0x1004e0d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004e0d88; range-inference:287` |
| `0x100b1243c` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long) (.cold.2)`<br>part of `0x1004e0d88` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004e0d88; range-inference:287` |
| `0x100b12460` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnOK() (.cold.1)`<br>part of `0x1004e0f20` | [Finale](../THIRD-PARTY.md#finale) | `cold-parent:0x1004e0f20; range-inference:287` |

## Data in binary order

Named data placed in this range; see the [data method](../SOURCE-FILES.md#data-method). A size marked ≤ is an upper bound.

| Address | Size | Section | Kind | Linkage | Symbol | Placed by | Code use | Contents |
| --- | ---: | --- | --- | --- | --- | --- | --- | --- |
| `0x102866eec` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlComment` | most functions of `TiXmlComment` are here |  | `12TiXmlComment` |
| `0x102866efb` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlNode` | most functions of `TiXmlNode` are here |  | `9TiXmlNode` |
| `0x102866f06` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlBase` | lies between data placed in this file (other evidence, “most functions of `TiXmlBase` are here”, pointed to range 429) |  | `9TiXmlBase` |
| `0x102866f11` | 11 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlText` | most functions of `TiXmlText` are here |  | `9TiXmlText` |
| `0x102866f1c` | 19 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlDeclaration` | most functions of `TiXmlDeclaration` are here |  | `16TiXmlDeclaration` |
| `0x102866f2f` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlUnknown` | most functions of `TiXmlUnknown` are here |  | `12TiXmlUnknown` |
| `0x102866f3e` | 15 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for TiXmlElement` | most functions of `TiXmlElement` are here |  | `12TiXmlElement` |
| `0x1028670f0` | 24 | `__TEXT,__const` | typeinfo name | hidden | `typeinfo name for fcdlg::FCFretEditDlg` | most functions of `fcdlg::FCFretEditDlg` are here |  | `N5fcdlg13FCFretEditDlgE` |
| `0x1028ed038` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlNode` | used by code in this file only | 2 functions (`TiXmlNode::TiXmlNode`, `TiXmlNode::~TiXmlNode`) | 1 group, 19 slots; see Classes |
| `0x1028ed0e0` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlElement` | used by code in this file only | 2 functions (`TiXmlElement::TiXmlElement`, `TiXmlElement::~TiXmlElement`) | 1 group, 19 slots; see Classes |
| `0x1028ed188` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlComment` | most functions of `TiXmlComment` are here | 2 functions (`TiXmlComment::Clone`, `TiXmlNode::Identify`) | 1 group, 19 slots; see Classes |
| `0x1028ed230` | 176 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlDeclaration` | most functions of `TiXmlDeclaration` are here | 4 functions (`TiXmlDeclaration::TiXmlDeclaration`, `TiXmlDeclaration::Clone`, …) | 1 group, 20 slots; see Classes |
| `0x1028ed2e0` | 16 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlBase` | lies between data placed in this file (other evidence, “most functions of `TiXmlBase` are here”, pointed to range 429) |  | no base |
| `0x1028ed2f0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlNode` | most functions of `TiXmlNode` are here |  | single base: `TiXmlBase` (public) |
| `0x1028ed308` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlComment` | most functions of `TiXmlComment` are here |  | single base: `TiXmlNode` (public) |
| `0x1028ed320` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlText` | used by code in this file only | 1 function (`TiXmlText::TiXmlText`) | 1 group, 19 slots; see Classes |
| `0x1028ed3c8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlText` | most functions of `TiXmlText` are here |  | single base: `TiXmlNode` (public) |
| `0x1028ed3e0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlDeclaration` | most functions of `TiXmlDeclaration` are here |  | single base: `TiXmlNode` (public) |
| `0x1028ed3f8` | 168 | `__DATA_CONST,__const` | vtable | hidden | `vtable for TiXmlUnknown` | most functions of `TiXmlUnknown` are here | 2 functions (`TiXmlUnknown::Clone`, `TiXmlNode::Identify`) | 1 group, 19 slots; see Classes |
| `0x1028ed4a0` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlUnknown` | most functions of `TiXmlUnknown` are here |  | single base: `TiXmlNode` (public) |
| `0x1028ed4b8` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for TiXmlElement` | most functions of `TiXmlElement` are here |  | single base: `TiXmlNode` (public) |
| `0x1028ed4d0` | 616 | `__DATA_CONST,__const` | vtable | hidden | `vtable for fcdlg::FCFretEditDlg` | virtual functions of `fcdlg::FCFretEditDlg` are in this file | 2 functions (`fcdlg::FCFretEditDlg::FCFretEditDlg`, `fcdlg::FCFretEditDlg::~FCFretEditDlg`) | 1 group, 75 slots; see Classes |
| `0x1028ed738` | 24 | `__DATA_CONST,__const` | typeinfo | hidden | `typeinfo for fcdlg::FCFretEditDlg` | most functions of `fcdlg::FCFretEditDlg` are here |  | single base: `fcdlg::FCFinaleDialog` (public) |
| `0x102b75330` | ≤ 8 | `__DATA,__bss` | qualified variable | file-local | `ftool::lyric_tool::WordExtHandlesShown` | used only by code in this file | 2 functions (`ftool::lyric_tool::HideWordExtensionHandles`, `ftool::lyric_tool::ShowWordExtensionHandles`): read 1 at +0x0; write 1 at +0x0 | zero-filled |
| `0x102b75338` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `DefaultTextColor` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 2 at +0x8; write 1 at +0xa; write 4 at +0xc | zero-filled |
| `0x102b75348` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_0` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75358` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_1` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75368` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_2` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75378` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_3` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75388` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_4` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75398` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_5` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b753a8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_6` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b753b8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_7` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b753c8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_8` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b753d8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_9` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b753e8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_10` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b753f8` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75408` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75418` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75428` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75438` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_10_15` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75448` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_11` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75458` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_12` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75468` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_13` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75478` | ≤ 16 | `__DATA,__bss` | file-local static | file-local | `MAC_OS_VERSION_14` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`): write 8 at +0x0; write 4 at +0x8 | zero-filled |
| `0x102b75488` | ≤ 24 | `__DATA,__bss` | file-local static | file-local | `kEnsembleUUIDToken` | used only by code in this file | 1 function (`__GLOBAL__sub_I_FRETEDITDLG.CPP`) | zero-filled |
| `0x102bc1758` | ≤ 24 | `__DATA,__common` | static member | hidden | `fcdlg::FCFretEditDlg::s_kFretboardIDToLockButtonIDMap` | used by code in this file only | 3 functions (`fcdlg::FCFretEditDlg::SetFretLockBitmap`, `fcdlg::FCFretEditDlg::GetFredboardIndexFromLockButtonID`, …) | zero-filled |
| `0x102bc1770` | ≤ 24 | `__DATA,__common` | static member | hidden | `fcdlg::FCFretEditDlg::s_kFretboardIDToThumbnailIDMap` | used by code in this file only | 3 functions (`fcdlg::FCFretEditDlg::OnInitDialog`, `fcdlg::FCFretEditDlg::GetFredboardIndexFromThumbnailID`, …) | zero-filled |

## Classes

Vtables placed in this range, with their typeinfo and virtual function slots.

### `TiXmlNode`

Vtable `0x1028ed038`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `TiXmlBase` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlNode::~TiXmlNode()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `TiXmlNode::~TiXmlNode()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | external `___cxa_pure_virtual` |  |
| 0 (0) | 3 | external `___cxa_pure_virtual` |  |
| 0 (0) | 4 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 5 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 11 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 12 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 13 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 14 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 15 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 16 | external `___cxa_pure_virtual` |  |
| 0 (0) | 17 | external `___cxa_pure_virtual` |  |
| 0 (0) | 18 | external `___cxa_pure_virtual` |  |

</details>
### `TiXmlElement`

Vtable `0x1028ed0e0`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `TiXmlNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlElement::~TiXmlElement()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `TiXmlElement::~TiXmlElement()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | function `TiXmlElement::Print(__sFILE*, int) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 3 | function `TiXmlElement::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 5 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 11 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 12 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 13 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 14 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 15 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 16 | function `TiXmlElement::Clone() const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 17 | function `TiXmlElement::Accept(TiXmlVisitor*) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 18 | function `TiXmlElement::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `TiXmlComment`

Vtable `0x1028ed188`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `TiXmlNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlComment::~TiXmlComment()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `TiXmlComment::~TiXmlComment()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | function `TiXmlComment::Print(__sFILE*, int) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 3 | function `TiXmlComment::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 5 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 11 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 12 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 13 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 14 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 15 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 16 | function `TiXmlComment::Clone() const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 17 | function `TiXmlComment::Accept(TiXmlVisitor*) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 18 | function `TiXmlComment::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `TiXmlDeclaration`

Vtable `0x1028ed230`, 176 bytes, 1 group(s), 20 slot(s). Typeinfo: single base: `TiXmlNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlDeclaration::~TiXmlDeclaration()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `TiXmlDeclaration::~TiXmlDeclaration()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | function `TiXmlDeclaration::Print(__sFILE*, int) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 3 | function `TiXmlDeclaration::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 5 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 10 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 11 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 12 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 13 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 14 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 15 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 16 | function `TiXmlDeclaration::Clone() const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 17 | function `TiXmlDeclaration::Accept(TiXmlVisitor*) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 18 | function `TiXmlDeclaration::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 19 | function `TiXmlDeclaration::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` | [287](287-FRETEDITDLG.CPP.md) |

</details>
### `TiXmlText`

Vtable `0x1028ed320`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `TiXmlNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlComment::~TiXmlComment()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `TiXmlComment::~TiXmlComment()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | function `TiXmlText::Print(__sFILE*, int) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 3 | function `TiXmlText::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 5 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 11 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 12 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 13 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 14 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 15 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 16 | function `TiXmlText::Clone() const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 17 | function `TiXmlText::Accept(TiXmlVisitor*) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 18 | function `TiXmlText::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `TiXmlUnknown`

Vtable `0x1028ed3f8`, 168 bytes, 1 group(s), 19 slot(s). Typeinfo: single base: `TiXmlNode` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `TiXmlComment::~TiXmlComment()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `TiXmlComment::~TiXmlComment()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | function `TiXmlUnknown::Print(__sFILE*, int) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 3 | function `TiXmlUnknown::Parse(char const*, TiXmlParsingData*, TiXmlEncoding)` | [429](429-JuceAudioRecorder.cpp.md) |
| 0 (0) | 4 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 5 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 8 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 10 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 11 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 12 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 13 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](072-UsageTrackingPref.cpp.md) |
| 0 (0) | 14 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 15 | function `DialogControllerBase::beginEdit()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 16 | function `TiXmlUnknown::Clone() const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 17 | function `TiXmlUnknown::Accept(TiXmlVisitor*) const` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 18 | function `TiXmlUnknown::StreamIn(std::__1::basic_istream<char, std::__1::char_traits<char>>*, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` | [429](429-JuceAudioRecorder.cpp.md) |

</details>
### `fcdlg::FCFretEditDlg`

Vtable `0x1028ed4d0`, 616 bytes, 1 group(s), 75 slot(s). Typeinfo: single base: `fcdlg::FCFinaleDialog` (public).

<details><summary>Virtual function slots</summary>

| Group (offset to top) | Slot | Target | File range |
| --- | ---: | --- | --- |
| 0 (0) | 0 | function `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 1 | function `fcdlg::FCFretEditDlg::~FCFretEditDlg()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 2 | function `fcdlg::FCMacDialog::DoModal()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 3 | function `fcdlg::FCMacDialog::DoModeless(EWND)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 4 | function `fcdlg::FCMacDialog::EndModeless()` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 5 | function `fcdlg::FCFretEditDlg::OnCancel()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 6 | function `fcdlg::FCFretEditDlg::OnOK()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 7 | function `fcdlg::FCFretEditDlg::OnInitDialog()` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 8 | function `fcdlg::FCFretEditDlg::OnWM_COMMAND(int, int, long, long)` | [287](287-FRETEDITDLG.CPP.md) |
| 0 (0) | 9 | function `fcdlg::FCMacDialog::OnMacPreDestroy(long)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 10 | function `fcdlg::FCMacDialog::OnMSG(unsigned int, long, long)` | [2](002-findata.cpp.md) |
| 0 (0) | 11 | function `fcdlg::FCMacDialog::DoDataExchange(void*)` | [2](002-findata.cpp.md) |
| 0 (0) | 12 | function `fcdlg::FCMacDialog::IsCheckboxChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 13 | function `fcdlg::FCMacDialog::IsRadioButtonChecked(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 14 | function `fcdlg::FCMacDialog::GetFCDlgButton3State(short)` | [2](002-findata.cpp.md) |
| 0 (0) | 15 | function `fcdlg::FCMacDialog::CheckFCDlgRadioButton(short, short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 16 | function `fcdlg::FCMacDialog::CheckFCDlgButton(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 17 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 18 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, char const*, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 19 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 20 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, FinUString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 21 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 22 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, icu::UnicodeString const&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 23 | function `fcdlg::FCFinaleDialog::SetFCDlgItemText(short, __CFString const*)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 24 | function `fcdlg::FCFinaleDialog::GetFCDlgItem(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 25 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, char*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 26 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, unsigned short*, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 27 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 28 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, FinUString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 29 | function `fcdlg::FCFinaleDialog::GetFCDlgItemText(short, icu::UnicodeString&, int) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 30 | function `fcdlg::FCFinaleDialog::GetFCDlgItemChar(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 31 | function `fcdlg::FCFinaleDialog::GetFCDlgItemCharForFont(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 32 | function `fcdlg::FCFinaleDialog::SetFCDlgItemChar(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 33 | function `fcdlg::FCFinaleDialog::SetFCDlgItemCharForFont(short, unsigned int, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 34 | function `fcdlg::FCMacDialog::EnableFCDlgItem(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 35 | function `fcdlg::FCFinaleDialog::SetFCDlgItemBlank(short, bool)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 36 | function `fcdlg::FCFinaleDialog::IsFCDlgItemBlank(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 37 | function `fcdlg::FCFinaleDialog::WhichRadioIsChecked(short, short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 38 | function `fcdlg::FCFinaleDialog::SetFCDlgFocus(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 39 | function `fcdlg::FCFinaleDialog::ResetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 40 | function `fcdlg::FCFinaleDialog::SetFCDlgButton(short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 41 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 42 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTwobyte(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 43 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUtwobyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 44 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUtwobyte(short, unsigned short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 45 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 46 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFourbyte(short, int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 47 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUfourbyte(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 48 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUfourbyte(short, unsigned int)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 49 | function `fcdlg::FCFinaleDialog::GetFCDlgItemFloat(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 50 | function `fcdlg::FCFinaleDialog::SetFCDlgItemFloat(short, float, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 51 | function `fcdlg::FCFinaleDialog::GetFCDlgItemDouble(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 52 | function `fcdlg::FCFinaleDialog::SetFCDlgItemDouble(short, double, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 53 | function `fcdlg::FCFinaleDialog::GetFCDlgItemTextLength(short) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 54 | function `fcdlg::FCFinaleDialog::SetFCDlgItemTextLimit(short, short)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 55 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUser(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 56 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 57 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEvpu16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 58 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix32(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 59 | function `fcdlg::FCFinaleDialog::GetFCDlgItemUserEfix16(short, EUNIT) const` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 60 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUser(short, double, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 61 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 62 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEvpu16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 63 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix32(short, int, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 64 | function `fcdlg::FCFinaleDialog::SetFCDlgItemUserEfix16(short, short, EUNIT)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 65 | function `fcdlg::FCFinaleDialog::GetControlRect(short, EHRECT&)` | [32](032-UDOCUMENT.CPP.md) |
| 0 (0) | 66 | function `fcdlg::FCFinaleDialog::ShowFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 67 | function `fcdlg::FCFinaleDialog::HideFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 68 | function `fcdlg::FCFinaleDialog::ShowHideFCDlgControl(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 69 | function `fcdlg::FCFinaleDialog::UpdateFCDlgControl(short, bool, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 70 | function `fcdlg::FCFinaleDialog::DisableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 71 | function `fcdlg::FCFinaleDialog::EnableFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 72 | function `fcdlg::FCFinaleDialog::SetFCDlgControlState(short, bool)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 73 | function `fcdlg::FCFinaleDialog::DestroyFCDlgControl(short)` | [188](188-ExprAssignMarkup.cpp.md) |
| 0 (0) | 74 | function `fcdlg::FCFinaleDialog::IsFCDlgItemEnabled(short)` | [32](032-UDOCUMENT.CPP.md) |

</details>
