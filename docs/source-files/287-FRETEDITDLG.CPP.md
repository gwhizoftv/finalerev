# FRETEDITDLG.CPP

[Index](../SOURCE-FILES.md) · range 287 of 635 · previous: [FRETINSTDLG.CPP](286-FRETINSTDLG.CPP.md) · next: [DotOffsetMarkup.cpp](288-DotOffsetMarkup.cpp.md)

| Property | Value |
| --- | --- |
| Start | `0x1004dbfdc` |
| End (exclusive) | `0x1004e2070` |
| Bytes | 24,724 |
| Functions | 147 (173 names) |
| Static initializer | `__GLOBAL__sub_I_FRETEDITDLG.CPP` at `0x1004e1d14`, 860 bytes |
| Types | static initializer 1, constructor 12, destructor 14, method 87, namespace function 7, C++ function 8, C function 9, library 9 |
| Linkage | hidden 128, file-local 19 |
| Main owners | `fcdlg::FCFretEditDlg` 39, (unqualified) 18, `TiXmlElement` 17, `TiXmlDocument` 13, `TiXmlDeclaration` 10 |
| Cold parts at the end of the code | 9 (372 bytes) |

This range ends with the static initializer of the named file. Its earlier functions may belong to other source files that have no static initializer; see the [limits](../SOURCE-FILES.md#limits).

## Functions in binary order

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x1004dbfdc` | 1,596 | namespace function | hidden | `ftool::lyric_tool::LY_BuildHandles()` |
| `0x1004dc618` | 72 | namespace function | hidden | `ftool::lyric_tool::HideWordExtensionHandles()` |
| `0x1004dc660` | 104 | namespace function | hidden | `ftool::lyric_tool::ShowWordExtensionHandles()` |
| `0x1004dc6c8` | 108 | namespace function | hidden | `ftool::lyric_tool::SelectAllHandlesOnEntry(int)` |
| `0x1004dc734` | 612 | namespace function | hidden | `ftool::lyric_tool::AlterLyPosSelect(int, int, UpdateMusicTracker&)` |
| `0x1004dc998` | 580 | namespace function | hidden | `ftool::lyric_tool::AlterLyWextSelect(int, bool, UpdateMusicTracker&)` |
| `0x1004dcbdc` | 76 | method | hidden | `ftool::FinaleTool::DoWordExtDisplayInit()` |
| `0x1004dcc28` | 712 | namespace function | hidden | `ftool::lyric_tool::LY_SelectItemTask(edraw::HitList_Item const*, bool&, bool&, ftool::lyric_tool::LyricMode, DeprecatedSelectionHandle*)` |
| `0x1004dcef0` | 80 | C++ function | hidden | `LyricSel_GetPseudoIncident(DeprecatedSelectionHandle const&)` |
| `0x1004dcf40` | 80 | C++ function | hidden | `LyricSel_GetInst(DeprecatedSelectionHandle const&)` |
| `0x1004dcf90` | 80 | C++ function | hidden | `LyricSel_GetMeas(DeprecatedSelectionHandle const&)` |
| `0x1004dcfe0` | 120 | C++ function | hidden | `LyricSel_Find(int, short, short)` |
| `0x1004dd058` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004dd068` | 564 | method | hidden | `TiXmlBase::EncodeString(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*)` |
| `0x1004dd29c` | 48 | constructor | hidden | `TiXmlNode::TiXmlNode(TiXmlNode::NodeType)` |
| `0x1004dd2cc` | 92 | destructor | hidden | `TiXmlNode::~TiXmlNode()` |
| `0x1004dd328` | 4 | destructor | hidden | `TiXmlNode::~TiXmlNode()` |
| `0x1004dd32c` | 4 | destructor | hidden | `TiXmlNode::~TiXmlNode()` |
| `0x1004dd330` | 232 | method | hidden | `TiXmlNode::LinkEndChild(TiXmlNode*)` |
| `0x1004dd418` | 76 | method | hidden | `TiXmlNode::FirstChild(char const*) const` |
| `0x1004dd464` | 92 | method | hidden | `TiXmlNode::IterateChildren(char const*, TiXmlNode const*) const` |
| `0x1004dd4c0` | 156 | library | file-local | `std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>::basic_string<std::nullptr_t>(char const*)` |
| `0x1004dd55c` | 236 | method | hidden | `TiXmlAttributeSet::Find(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&) const` |
| `0x1004dd648` | 128 | method | hidden | `TiXmlNode::FirstChildElement(char const*) const` |
| `0x1004dd6c8` | 88 | method | hidden | `TiXmlNode::GetDocument() const` |
| `0x1004dd720` | 172 | constructor | hidden | `TiXmlElement::TiXmlElement(char const*)` |
| `0x1004dd7cc` | 4 | constructor | hidden | `TiXmlElement::TiXmlElement(char const*)` |
| `0x1004dd7d0` | 280 | method | hidden | `TiXmlElement::CopyTo(TiXmlElement*) const` |
| `0x1004dd8e8` | 160 | method | hidden | `TiXmlElement::ClearThis()` |
| `0x1004dd988` | 60 | destructor | hidden | `TiXmlElement::~TiXmlElement()` |
| `0x1004dd9c4` | 4 | destructor | hidden | `TiXmlElement::~TiXmlElement()` |
| `0x1004dd9c8` | 20 | destructor | hidden | `TiXmlElement::~TiXmlElement()` |
| `0x1004dd9dc` | 48 | method | hidden | `TiXmlElement::Attribute(char const*) const` |
| `0x1004dda0c` | 100 | method | hidden | `TiXmlAttributeSet::Find(char const*) const` |
| `0x1004dda70` | 104 | method | hidden | `TiXmlElement::QueryIntAttribute(char const*, int*) const` |
| `0x1004ddad8` | 60 | method | hidden | `TiXmlElement::QueryBooleanAttribute(char const*, bool*) const` |
| `0x1004ddb14` | 344 | method | hidden | `TiXmlAttribute::QueryBooleanValue(bool*) const` |
| `0x1004ddc6c` | 132 | method | hidden | `TiXmlElement::SetAttribute(char const*, int)` |
| `0x1004ddcf0` | 144 | method | hidden | `TiXmlAttributeSet::FindOrCreate(char const*)` |
| `0x1004ddd80` | 144 | method | hidden | `TiXmlAttributeSet::FindOrCreate(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004dde10` | 72 | method | hidden | `TiXmlElement::SetBooleanAttribute(char const*, bool)` |
| `0x1004dde58` | 52 | method | hidden | `TiXmlElement::SetAttribute(char const*, char const*)` |
| `0x1004dde8c` | 52 | method | hidden | `TiXmlElement::SetAttribute(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` |
| `0x1004ddec0` | 580 | method | hidden | `TiXmlElement::Print(__sFILE*, int) const` |
| `0x1004de104` | 136 | method | hidden | `TiXmlElement::Accept(TiXmlVisitor*) const` |
| `0x1004de18c` | 100 | method | hidden | `TiXmlElement::Clone() const` |
| `0x1004de1f0` | 192 | constructor | hidden | `TiXmlDocument::TiXmlDocument()` |
| `0x1004de2b0` | 4 | constructor | hidden | `TiXmlDocument::TiXmlDocument()` |
| `0x1004de2b4` | 196 | constructor | hidden | `TiXmlDocument::TiXmlDocument(char const*)` |
| `0x1004de378` | 4 | constructor | hidden | `TiXmlDocument::TiXmlDocument(char const*)` |
| `0x1004de37c` | 168 | method | hidden | `TiXmlDocument::CopyTo(TiXmlDocument*) const` |
| `0x1004de424` | 28 | method | hidden | `TiXmlDocument::LoadFile(TiXmlEncoding)` |
| `0x1004de440` | 224 | method | hidden | `TiXmlDocument::LoadFile(char const*, TiXmlEncoding)` |
| `0x1004de520` | 84 | method | hidden | `TiXmlDocument::SaveFile(char const*) const` |
| `0x1004de574` | 364 | method | hidden | `TiXmlDocument::LoadFile(__sFILE*, TiXmlEncoding)` |
| `0x1004de6e0` | 116 | method | hidden | `TiXmlDocument::SaveFile(__sFILE*) const` |
| `0x1004de754` | 80 | method | hidden | `TiXmlDocument::Clone() const` |
| `0x1004de7a4` | 92 | method | hidden | `TiXmlDocument::Print(__sFILE*, int) const` |
| `0x1004de800` | 120 | method | hidden | `TiXmlDocument::Accept(TiXmlVisitor*) const` |
| `0x1004de878` | 544 | method | hidden | `TiXmlAttribute::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` |
| `0x1004dea98` | 132 | method | hidden | `TiXmlComment::Print(__sFILE*, int) const` |
| `0x1004deb1c` | 24 | method | hidden | `TiXmlComment::Accept(TiXmlVisitor*) const` |
| `0x1004deb34` | 124 | method | hidden | `TiXmlComment::Clone() const` |
| `0x1004debb0` | 248 | method | hidden | `TiXmlText::Print(__sFILE*, int) const` |
| `0x1004deca8` | 80 | method | hidden | `TiXmlText::CopyTo(TiXmlText*) const` |
| `0x1004decf8` | 24 | method | hidden | `TiXmlText::Accept(TiXmlVisitor*) const` |
| `0x1004ded10` | 88 | method | hidden | `TiXmlText::Clone() const` |
| `0x1004ded68` | 216 | constructor | hidden | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)` |
| `0x1004dee40` | 4 | constructor | hidden | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*)` |
| `0x1004dee44` | 104 | method | hidden | `TiXmlDeclaration::CopyTo(TiXmlDeclaration*) const` |
| `0x1004deeac` | 580 | method | hidden | `TiXmlDeclaration::Print(__sFILE*, int, std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*) const` |
| `0x1004df0f0` | 24 | method | hidden | `TiXmlDeclaration::Accept(TiXmlVisitor*) const` |
| `0x1004df108` | 120 | method | hidden | `TiXmlDeclaration::Clone() const` |
| `0x1004df180` | 132 | method | hidden | `TiXmlUnknown::Print(__sFILE*, int) const` |
| `0x1004df204` | 24 | method | hidden | `TiXmlUnknown::Accept(TiXmlVisitor*) const` |
| `0x1004df21c` | 124 | method | hidden | `TiXmlUnknown::Clone() const` |
| `0x1004df298` | 80 | destructor | hidden | `TiXmlAttributeSet::~TiXmlAttributeSet()` |
| `0x1004df2e8` | 28 | method | hidden | `TiXmlAttributeSet::Add(TiXmlAttribute*)` |
| `0x1004df304` | 44 | method | hidden | `TiXmlHandle::FirstChildElement(char const*) const` |
| `0x1004df330` | 4 | destructor | hidden | `TiXmlComment::~TiXmlComment()`<br>also `TiXmlText::~TiXmlText()`<br>also `TiXmlUnknown::~TiXmlUnknown()` |
| `0x1004df334` | 20 | destructor | hidden | `TiXmlComment::~TiXmlComment()`<br>also `TiXmlText::~TiXmlText()`<br>also `TiXmlUnknown::~TiXmlUnknown()` |
| `0x1004df348` | 8 | method | hidden | `DialogControllerBase::beginEdit()`<br>also `NullDatabaseClassMgr::CreateLibPacket()`<br>also `TiXmlNode::ToComment()`<br>also `TiXmlNode::ToComment() const`<br>also `TiXmlNode::ToDeclaration()`<br>also `TiXmlNode::ToDeclaration() const`<br>also `TiXmlNode::ToDocument()`<br>also `TiXmlNode::ToDocument() const`<br>also `TiXmlNode::ToElement()`<br>also `TiXmlNode::ToElement() const`<br>also `TiXmlNode::ToText()`<br>also `TiXmlNode::ToText() const`<br>also `TiXmlNode::ToUnknown()`<br>also `TiXmlNode::ToUnknown() const`<br>also `egraf::DLDATA_MARKER_OBJECT::FindMarkerObjectInfo(egraf::DISPLIST const&, int) const`<br>also `juce::var::VariantType::toArray(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toBinary(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toInt64(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType::toObject(juce::var::ValueUnion const&) const`<br>also `juce::var::VariantType_Array::toObject(juce::var::ValueUnion const&) const` |
| `0x1004df350` | 4 | destructor | hidden | `TiXmlDeclaration::~TiXmlDeclaration()` |
| `0x1004df354` | 20 | destructor | hidden | `TiXmlDeclaration::~TiXmlDeclaration()` |
| `0x1004df368` | 16 | method | hidden | `TiXmlDeclaration::Print(__sFILE*, int) const` |
| `0x1004df378` | 108 | constructor | hidden | `TiXmlText::TiXmlText(char const*)` |
| `0x1004df3e4` | 92 | destructor | hidden | `TiXmlDeclaration::~TiXmlDeclaration()` |
| `0x1004df440` | 8 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004df448` | 8 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004df450` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004df458` | 12 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004df464` | 124 | library | file-local | `std::__1::map<unsigned long, short, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, short>>>::map(std::initializer_list<std::__1::pair<unsigned long const, short>>, std::__1::less<unsigned long> const&)` |
| `0x1004df4e0` | 40 | library | file-local | `std::__1::map<unsigned long, short, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, short>>>::~map()` |
| `0x1004df508` | 412 | constructor | hidden | `fcdlg::FCFretEditDlg::FCFretEditDlg(EWND)` |
| `0x1004df6a4` | 4 | constructor | hidden | `fcdlg::FCFretEditDlg::FCFretEditDlg(EWND)` |
| `0x1004df6a8` | 736 | method | hidden | `fcdlg::FCFretEditDlg::OnWM_COMMAND(int, int, long, long)` |
| `0x1004df988` | 152 | method | hidden | `fcdlg::FCFretEditDlg::ToggleFretEditWndSize()` |
| `0x1004dfa20` | 112 | method | hidden | `fcdlg::FCFretEditDlg::OnClear()` |
| `0x1004dfa90` | 88 | method | hidden | `fcdlg::FCFretEditDlg::OnClearAll()` |
| `0x1004dfae8` | 144 | method | hidden | `fcdlg::FCFretEditDlg::OnEditInstButton()` |
| `0x1004dfb78` | 392 | method | hidden | `fcdlg::FCFretEditDlg::OnMultItemsCheck()` |
| `0x1004dfd00` | 440 | method | hidden | `fcdlg::FCFretEditDlg::OnPlay()` |
| `0x1004dfeb8` | 176 | method | hidden | `fcdlg::FCFretEditDlg::OnShowNum()` |
| `0x1004dff68` | 88 | method | hidden | `fcdlg::FCFretEditDlg::OnFretLockButton(unsigned int)` |
| `0x1004dffc0` | 84 | method | hidden | `fcdlg::FCFretEditDlg::OnLockAll()` |
| `0x1004e0014` | 84 | method | hidden | `fcdlg::FCFretEditDlg::OnUnlockAll()` |
| `0x1004e0068` | 112 | method | hidden | `fcdlg::FCFretEditDlg::OnChangeName()` |
| `0x1004e00d8` | 176 | method | hidden | `fcdlg::FCFretEditDlg::OnChangeNumFrets()` |
| `0x1004e0188` | 176 | method | hidden | `fcdlg::FCFretEditDlg::OnChangeFretNum()` |
| `0x1004e0238` | 96 | method | hidden | `fcdlg::FCFretEditDlg::OnSelchangeInstList()` |
| `0x1004e0298` | 80 | method | hidden | `fcdlg::FCFretEditDlg::OnSelchangeViewStyle()` |
| `0x1004e02e8` | 136 | method | hidden | `fcdlg::FCFretEditDlg::Init(ChordAssign const&, short)` |
| `0x1004e0370` | 696 | method | hidden | `fcdlg::FCFretEditDlg::OnInitDialog()` |
| `0x1004e0628` | 180 | method | hidden | `fcdlg::FCFretEditDlg::BuildStylePopup()` |
| `0x1004e06dc` | 60 | method | hidden | `fcdlg::FCFretEditDlg::SetMode(FRET_TOOL_MODE)` |
| `0x1004e0718` | 108 | method | hidden | `fcdlg::FCFretEditDlg::InitBitmapButtons()` |
| `0x1004e0784` | 456 | C++ function | file-local | `ThumbnailWndProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1004e094c` | 360 | C++ function | file-local | `FretEditWndProc(ECNTL, unsigned int, long, long, void*)` |
| `0x1004e0ab4` | 132 | method | hidden | `fcdlg::FCFretEditDlg::UpdateFretboardControls(unsigned long)` |
| `0x1004e0b38` | 196 | method | hidden | `fcdlg::FCFretEditDlg::SetGlobalOffsets()` |
| `0x1004e0bfc` | 116 | method | hidden | `fcdlg::FCFretEditDlg::InitFretboardControls()` |
| `0x1004e0c70` | 280 | method | hidden | `fcdlg::FCFretEditDlg::CenterFretEditWindowImage()` |
| `0x1004e0d88` | 408 | method | hidden | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long)` |
| `0x1004e0f20` | 556 | method | hidden | `fcdlg::FCFretEditDlg::OnOK()` |
| `0x1004e114c` | 332 | method | hidden | `fcdlg::FCFretEditDlg::OnCancel()` |
| `0x1004e1298` | 252 | method | hidden | `fcdlg::FCFretEditDlg::SetFretLockBitmap(unsigned long)` |
| `0x1004e1394` | 80 | method | hidden | `fcdlg::FCFretEditDlg::RedrawAllThumbnails() const` |
| `0x1004e13e4` | 96 | method | hidden | `fcdlg::FCFretEditDlg::GetFredboardIndexFromLockButtonID(short) const` |
| `0x1004e1444` | 376 | method | hidden | `fcdlg::FCFretEditDlg::HandleDrag(EHPOINT const&, bool)` |
| `0x1004e15bc` | 80 | C++ function | file-local | `TrackFretEditBarreDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1004e160c` | 80 | C++ function | file-local | `TrackFretEditHandDrag(ECNTL, EHPOINT const&, EHPOINT const&, int, int, int, int, int, int, EHRECT const&, void*, short)` |
| `0x1004e165c` | 580 | method | hidden | `fcdlg::FCFretEditDlg::DrawHintBarre() const` |
| `0x1004e18a0` | 216 | method | hidden | `fcdlg::FCFretEditDlg::PaintFretEditWnd()` |
| `0x1004e1978` | 84 | library | hidden | `std::__1::map<unsigned long, short, std::__1::less<unsigned long>, std::__1::allocator<std::__1::pair<unsigned long const, short>>>::at(unsigned long const&) const` |
| `0x1004e19cc` | 96 | method | hidden | `fcdlg::FCFretEditDlg::GetFredboardIndexFromThumbnailID(short) const` |
| `0x1004e1a2c` | 4 | destructor | hidden | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` |
| `0x1004e1a30` | 20 | destructor | hidden | `fcdlg::FCFretEditDlg::~FCFretEditDlg()` |
| `0x1004e1a44` | 132 | library | hidden | `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned long, short>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, short>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, short>>>::__emplace_hint_unique_key_args<unsigned long, std::__1::pair<unsigned long const, short> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, unsigned long const&, std::__1::pair<unsigned long const, short> const&)`<br>also `std::__1::pair<std::__1::__tree_iterator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, void*>*, long>, bool> std::__1::__tree<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>>>::__emplace_hint_unique_key_args<unsigned long, std::__1::pair<unsigned long const, std::__1::pair<short, short>> const&>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, void*>*, long>, unsigned long const&, std::__1::pair<unsigned long const, std::__1::pair<short, short>> const&)` |
| `0x1004e1ac8` | 320 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, short>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, short>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, short>>>::__find_equal<unsigned long>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, short>, std::__1::__tree_node<std::__1::__value_type<unsigned long, short>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned long const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>>>::__find_equal<unsigned long>(std::__1::__tree_const_iterator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__tree_node<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, void*>*, long>, std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, std::__1::__tree_node_base<void*>*&, unsigned long const&)` |
| `0x1004e1c08` | 104 | library | hidden | `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, short>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, short>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, short>>>::__find_equal<unsigned long>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned long const&)`<br>also `std::__1::__tree_node_base<void*>*& std::__1::__tree<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::__map_value_compare<unsigned long, std::__1::__value_type<unsigned long, std::__1::pair<short, short>>, std::__1::less<unsigned long>, true>, std::__1::allocator<std::__1::__value_type<unsigned long, std::__1::pair<short, short>>>>::__find_equal<unsigned long>(std::__1::__tree_end_node<std::__1::__tree_node_base<void*>*>*&, unsigned long const&)` |
| `0x1004e1c70` | 72 | library | file-local | `std::__1::__throw_out_of_range(char const*)` |
| `0x1004e1cb8` | 44 | library | file-local | `std::out_of_range::out_of_range(char const*)` |
| `0x1004e1ce4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_0` |
| `0x1004e1cf4` | 16 | C function | file-local | `_OUTLINED_FUNCTION_1` |
| `0x1004e1d04` | 8 | C function | file-local | `_OUTLINED_FUNCTION_2` |
| `0x1004e1d0c` | 8 | C function | file-local | `_OUTLINED_FUNCTION_3` |
| `0x1004e1d14` | 860 | static initializer | file-local | `__GLOBAL__sub_I_FRETEDITDLG.CPP` |

## Cold parts at the end of the code

The compiler moved these rarely run parts of this range's functions to the end of the code section. Each row names the address of the function it belongs to.

| Address | Size | Type | Linkage | Symbol |
| --- | ---: | --- | --- | --- |
| `0x100b12310` | 52 | cold clone | file-local | `ftool::lyric_tool::LY_BuildHandles() (.cold.1)`<br>part of `0x1004dbfdc` |
| `0x100b12344` | 52 | cold clone | file-local | `ftool::lyric_tool::LY_BuildHandles() (.cold.2)`<br>part of `0x1004dbfdc` |
| `0x100b12378` | 52 | cold clone | file-local | `TiXmlDeclaration::TiXmlDeclaration(char const*, char const*, char const*) (.cold.1)`<br>part of `0x1004ded68` |
| `0x100b123ac` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnMultItemsCheck() (.cold.1)`<br>part of `0x1004dfb78` |
| `0x100b123d0` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnMultItemsCheck() (.cold.2)`<br>part of `0x1004dfb78` |
| `0x100b123f4` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnPlay() (.cold.1)`<br>part of `0x1004dfd00` |
| `0x100b12418` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long) (.cold.1)`<br>part of `0x1004e0d88` |
| `0x100b1243c` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::UpdateFretEditWindowControls(unsigned long) (.cold.2)`<br>part of `0x1004e0d88` |
| `0x100b12460` | 36 | cold clone | file-local | `fcdlg::FCFretEditDlg::OnOK() (.cold.1)`<br>part of `0x1004e0f20` |
