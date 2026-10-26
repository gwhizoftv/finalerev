# `PageTextAssign`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 66, constructor 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 58 bytes (exact) | `std::vector<PageTextAssign>` holds `SIZE_MAX / 58` |
| Polymorphic | yes: vtable `0x1028f8cf0`, 2 slots in its first group | decoded vtable |
| Base classes | `OtherRecBase` (public) | typeinfo |
| Functions | 69 in 5 file ranges | [453](../../../source-files/453-TEXTBLOK.CPP.md) (40), [303](../../../source-files/303-TextblokMarkup.cpp.md) (21), [530](../../../source-files/530-EXDATA.CPP.md) (5), [243](../../../source-files/243-FretInstMarkup.cpp.md) (2), [72](../../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 69 functions; 0 commented out with a reason | |
| Fields | 12 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 8 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

**Notes from annotations.**

- field 0x002a type: `int16_t` — Stored by PageTextAssign::SetEndPage; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x002a xml: `endPage` — Stored by PageTextAssign::SetEndPage; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x002c type: `int16_t` — Stored by PageTextAssign::SetHposLp, PageTextAssign::SetHposPageEdge, PageTextAssign::SetHposRp …; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x002c xml: `hposLp[0xc], hposPageEdge[0x40], hposRp[0x30], indRpPos[0x800], oddEven[0x3], postIt[0x80], vpos[0x300], vposPageEdge[0x400]` — Stored by PageTextAssign::SetHposLp, PageTextAssign::SetHposPageEdge, PageTextAssign::SetHposRp …; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x002e type: `int16_t` — Stored by PageTextAssign::SetRightPgXdisp; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x002e xml: `rightPgXdisp` — Stored by PageTextAssign::SetRightPgXdisp; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x0030 type: `int16_t` — Stored by PageTextAssign::SetRightPgYdisp; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md
- field 0x0030 xml: `rightPgYdisp` — Stored by PageTextAssign::SetRightPgYdisp; see docs/enigmaxml-fields/PageTextAssign.CreateMarkupMap.md

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 8 | write 8×2; write 16×1 | 3 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x0010` | 8 | write 8×4 | 2 | `int64_t` **slot** | `field_0x0010` **slot** | observed accesses |
| `0x0018` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0020` | 2 | read 2×1; write 2×3 | 4 | `int16_t` **slot** | `field_0x0020` **slot** | observed accesses |
| `0x0022` | 8 | read 2×1; write 2×1; write 8×2 | 4 | `int64_t` **slot** | `field_0x0022` **slot** | observed accesses |
| `0x002a` | 2 | read 2×3; write 2×2; write 8×2 | 7 | `int16_t` | `field_0x002a` **slot** | observed accesses; EnigmaXML `endPage` |
| `0x002c` | 2 | read 1×2; read 2×13; write 2×8 | 15 | `int16_t` | `field_0x002c` **slot** | observed accesses; EnigmaXML `hposLp[0xc], hposPageEdge[0x40], hposRp[0x30], indRpPos[0x800], oddEven[0x3], postIt[0x80], vpos[0x300], vposPageEdge[0x400]` |
| `0x002e` | 2 | read 2×3; write 2×2 | 5 | `int16_t` | `field_0x002e` **slot** | observed accesses; EnigmaXML `rightPgXdisp` |
| `0x0030` | 2 | read 2×2; write 2×1 | 3 | `int16_t` | `field_0x0030` **slot** | observed accesses; EnigmaXML `rightPgYdisp` |
| `0x0032` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0032` **slot** | observed accesses |
| `0x0068` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0084` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0084` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `PageTextAssign::~PageTextAssign()` | destructor | none | none | [72](../../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale), [JUCE](../../../THIRD-PARTY.md#juce), [TinyXML](../../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x10042d654` | `PageTextAssign::ProcessPageBasedTextBlock(short, short, short, short, ERECT const&, ERECT const&, EOBJID) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x10042d8d8` | `PageTextAssign::GetPageTextBlockRefPt(ERECT const&, ERECT const&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [243](../../../source-files/243-FretInstMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:243` |
| `0x1005138c4` | `PageTextAssign::GetPageTextAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100513930` | `PageTextAssign::GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, edb::eOtherKey const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005139c0` | `PageTextAssign::GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>&, unsigned short, short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100513f5c` | `PageTextAssign::SetBlock(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100513f9c` | `PageTextAssign::SetXdisp(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100513fd4` | `PageTextAssign::SetYdisp(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x10051400c` | `PageTextAssign::SetStartPage(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514044` | `PageTextAssign::SetEndPage(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x10051407c` | `PageTextAssign::SetOddEven(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514104` | `PageTextAssign::SetHposLp(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514174` | `PageTextAssign::SetHposRp(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005141e4` | `PageTextAssign::SetHposPageEdge(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514218` | `PageTextAssign::SetPostIt(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x10051424c` | `PageTextAssign::SetVpos(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005142bc` | `PageTextAssign::SetVposPageEdge(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005142f0` | `PageTextAssign::SetIndRpPos(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514330` | `PageTextAssign::SetRightPgXdisp(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514374` | `PageTextAssign::SetRightPgYdisp(PageTextAssign&, PageTextAssign&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005143b8` | `PageTextAssign::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100514938` | `PageTextAssign::LoadMask(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x1005149cc` | `PageTextAssign::CreatePageTextAssign(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [303](../../../source-files/303-TextblokMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:303` |
| `0x100779f74` | `PageTextAssign::IsTextInUse(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a3dc` | `PageTextAssign::PageTextAssign()` | constructor | none | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a450` | `PageTextAssign::PageTextAssign(short, short)` | constructor | none | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a4f0` | `PageTextAssign::LoadPageTextAssign(short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a50c` | `PageTextAssign::LoadPageTextAssignPart(short, short, short, short*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a628` | `PageTextAssign::SavePageTextAssign(short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a644` | `PageTextAssign::SavePageTextAssignPart(short, short, short, bool, LINK_ITEMS_TYPE) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a8cc` | `PageTextAssign::IndRightPagePos() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a8d8` | `PageTextAssign::SetIndRightPagePos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a8f8` | `PageTextAssign::IsPostIt() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a904` | `PageTextAssign::SetPostIt(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077a924` | `PageTextAssign::SetLinkState(SET_LINK_STATE, short, short, LINK_ITEMS_TYPE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ab24` | `PageTextAssign::CreatePageTextAssign(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077abe8` | `PageTextAssign::SweepPageTextAssign(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aca0` | `PageTextAssign::SweepPageTextAssignBack(short&, short&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ad4c` | `PageTextAssign::Delete(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ad7c` | `PageTextAssign::Exist(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ad98` | `PageTextAssign::ShowOnPage(short, short) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ade4` | `PageTextAssign::GetPageRange(short&, short&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077adf8` | `PageTextAssign::GetAssignOddEven() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae04` | `PageTextAssign::GetTextBlockID() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae0c` | `PageTextAssign::SetTextBlockID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae14` | `PageTextAssign::GetPosition(short&, short&, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae48` | `PageTextAssign::SetPosition(short, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae70` | `PageTextAssign::SetPageRange(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae7c` | `PageTextAssign::SetAssignOddEven(PTXT_ASSIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae8c` | `PageTextAssign::GetAlignHorzLeft() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077ae98` | `PageTextAssign::SetAlignHorzLeft(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aeb0` | `PageTextAssign::GetAlignHorzRight() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aebc` | `PageTextAssign::SetAlignHorzRight(HRZALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aed4` | `PageTextAssign::GetAlignVert() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aee0` | `PageTextAssign::SetAlignVert(VRTALIGN)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077aef8` | `PageTextAssign::IsHorzEdgeAligned() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af04` | `PageTextAssign::SetHorzEdgeAligned(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af24` | `PageTextAssign::IsVertEdgeAligned() const` | method | `unknown_return_t` **slot** | none | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af30` | `PageTextAssign::SetVertEdgeAligned(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077af50` | `PageTextAssign::GetLinkState(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b040` | `PageTextAssign::MovePageTextAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b07c` | `PageTextAssign::ResyncPageNumbers(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x10077b168` | `PageTextAssign::MoveOnePageTextAssign(short, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [453](../../../source-files/453-TEXTBLOK.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:453` |
| `0x100895c98` | `PageTextAssign::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089a25c` | `PageTextAssign::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089c8d4` | `PageTextAssign::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089f29c` | `PageTextAssign::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0fa4` | `PageTextAssign::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc1ce8` | `PageTextAssign::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc1d30` | `PageTextAssign::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/P/PageTextAssign.h`.

<!-- header: global/P/PageTextAssign.h -->
```cpp
// Draft header for `PageTextAssign`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/O/OtherRecBase.h"

#pragma pack(push, 1)
class PageTextAssign : public OtherRecBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    int64_t field_0x0010;  // +0x10, 8 bytes, observed accesses
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    int16_t field_0x0020;  // +0x20, 2 bytes, observed accesses
    int64_t field_0x0022;  // +0x22, 8 bytes, observed accesses
    int16_t field_0x002a;  // +0x2a, 2 bytes, observed accesses; EnigmaXML endPage
    int16_t field_0x002c;  // +0x2c, 2 bytes, observed accesses; EnigmaXML hposLp[0xc], hposPageEdge[0x40], hposRp[0x30], indRpPos[0x800], oddEven[0x3], postIt[0x80], vpos[0x300], vposPageEdge[0x400]
    int16_t field_0x002e;  // +0x2e, 2 bytes, observed accesses; EnigmaXML rightPgXdisp
    int16_t field_0x0030;  // +0x30, 2 bytes, observed accesses; EnigmaXML rightPgYdisp
    int64_t field_0x0032;  // +0x32, 8 bytes, observed accesses
    uint8_t unknown_0x003a[46];
    int32_t field_0x0068;  // +0x68, 4 bytes, observed accesses
    uint8_t unknown_0x006c[24];
    int32_t field_0x0084;  // +0x84, 4 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~PageTextAssign();  // slot 0
    // Constructors and destructor.
    PageTextAssign();
    PageTextAssign(short a1, short a2);
    // Methods.
    unknown_return_t CreateMarkupMap();
    unknown_return_t CreatePageTextAssign(MarkupElement const& a1, void* a2);
    unknown_return_t CreatePageTextAssign(short a1) const;
    unknown_return_t Delete(short a1, short a2);
    unknown_return_t Exist(short a1, short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t GenerateMarkup(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, edb::eOtherKey const& a2);
    unknown_return_t GetAlignHorzLeft() const;
    unknown_return_t GetAlignHorzRight() const;
    unknown_return_t GetAlignVert() const;
    unknown_return_t GetAssignOddEven() const;
    unknown_return_t GetLinkState(short a1, short a2);
    unknown_return_t GetMarkupText(std::__1::basic_ostream<char, std::__1::char_traits<char>>& a1, unsigned short a2, short a3, short a4) const;
    unknown_return_t GetPageRange(short& a1, short& a2) const;
    unknown_return_t GetPageTextAssignSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2);
    unknown_return_t GetPageTextBlockRefPt(ERECT const& a1, ERECT const& a2, bool a3) const;
    unknown_return_t GetPosition(short& a1, short& a2, bool a3) const;
    unknown_return_t GetTextBlockID() const;
    unknown_return_t IndRightPagePos() const;
    unknown_return_t IsHorzEdgeAligned() const;
    unknown_return_t IsPostIt() const;
    unknown_return_t IsTextInUse(short a1, short a2, short a3);
    unknown_return_t IsVertEdgeAligned() const;
    unknown_return_t LoadMask(short a1, short a2, short a3);
    unknown_return_t LoadPageTextAssign(short a1, short a2, short* a3);
    unknown_return_t LoadPageTextAssignPart(short a1, short a2, short a3, short* a4);
    unknown_return_t MoveOnePageTextAssign(short a1, short a2, short a3);
    unknown_return_t MovePageTextAssign(short a1, short a2);
    unknown_return_t ProcessPageBasedTextBlock(short a1, short a2, short a3, short a4, ERECT const& a5, ERECT const& a6, EOBJID a7) const;
    unknown_return_t ResyncPageNumbers(short a1);
    unknown_return_t SavePageTextAssign(short a1, short a2, bool a3, LINK_ITEMS_TYPE a4) const;
    unknown_return_t SavePageTextAssignPart(short a1, short a2, short a3, bool a4, LINK_ITEMS_TYPE a5) const;
    unknown_return_t SetAlignHorzLeft(HRZALIGN a1);
    unknown_return_t SetAlignHorzRight(HRZALIGN a1);
    unknown_return_t SetAlignVert(VRTALIGN a1);
    unknown_return_t SetAssignOddEven(PTXT_ASSIGN a1);
    unknown_return_t SetBlock(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetEndPage(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHorzEdgeAligned(bool a1);
    unknown_return_t SetHposLp(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHposPageEdge(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetHposRp(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetIndRightPagePos(bool a1);
    unknown_return_t SetIndRpPos(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetLinkState(SET_LINK_STATE a1, short a2, short a3, LINK_ITEMS_TYPE a4);
    unknown_return_t SetOddEven(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPageRange(short a1, short a2);
    unknown_return_t SetPosition(short a1, short a2, bool a3);
    unknown_return_t SetPostIt(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetPostIt(bool a1);
    unknown_return_t SetRightPgXdisp(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetRightPgYdisp(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetStartPage(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetTextBlockID(short a1);
    unknown_return_t SetVertEdgeAligned(bool a1);
    unknown_return_t SetVpos(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetVposPageEdge(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetXdisp(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t SetYdisp(PageTextAssign& a1, PageTextAssign& a2, MarkupElement const& a3);
    unknown_return_t ShowOnPage(short a1, short a2) const;
    unknown_return_t SweepPageTextAssign(short& a1, short& a2);
    unknown_return_t SweepPageTextAssignBack(short& a1, short& a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc1ce8`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc1d30`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(PageTextAssign, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0010) == 0x10, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0020) == 0x20, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0022) == 0x22, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x002a) == 0x2a, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x002e) == 0x2e, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0032) == 0x32, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(PageTextAssign, field_0x0084) == 0x84, "");
#pragma clang diagnostic pop
```
