# `eedit::ArticDefEdit`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 143, destructor 2, constructor 1 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 392 bytes | |
| Polymorphic | yes: vtable `0x10290cb28`, 53 slots in its first group | decoded vtable |
| Base classes | `ArticDefBase` (public) | typeinfo |
| Functions | 145 in 3 file ranges | [582](../../source-files/582-ARTIC.CPP.md) (90), [507](../../source-files/507-ArticDefMarkup.cpp.md) (54), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 145 functions; 0 commented out with a reason | |
| Fields | 5 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x005c` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x005c` **slot** | observed accesses |
| `0x005f` | 1 | read 1×1 | 1 | `uint8_t` **slot** | `field_0x005f` **slot** | observed accesses |
| `0x0060` | 4 | read 4×1 | 1 | `int32_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 2 | read 2×3 | 1 | `int16_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0180` | 8 | read 8×1 | 1 | `int64_t` **slot** | `field_0x0180` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `eedit::ArticDefEdit::SetEnigmaFontMain(ENIGMAFONT const&)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 3 | function `eedit::ArticDefEdit::SetEnigmaFontAlt(ENIGMAFONT const&)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 4 | function `eedit::ArticDefEdit::SetCharMain(char)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 5 | function `eedit::ArticDefEdit::SetCharAlt(char)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 6 | function `eedit::ArticDefEdit::SetCharMain(unsigned int)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 7 | function `eedit::ArticDefEdit::SetFontIDMain(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 8 | function `eedit::ArticDefEdit::SetFontSizeMain(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 9 | function `eedit::ArticDefEdit::SetFontEfxMain(unsigned short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 10 | function `eedit::ArticDefEdit::SetCharAlt(unsigned int)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 11 | function `eedit::ArticDefEdit::SetFontIDAlt(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 12 | function `eedit::ArticDefEdit::SetFontSizeAlt(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 13 | function `eedit::ArticDefEdit::SetFontEfxAlt(unsigned short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 14 | function `eedit::ArticDefEdit::SetAutoVertPosMode(ArticVertPosMode)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 15 | function `eedit::ArticDefEdit::SetCopyMode(ArticCopyMode)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 16 | function `eedit::ArticDefEdit::SetSlurInteractionMode(ArticSlurInteractionMode)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 17 | function `eedit::ArticDefEdit::SetUseTopNote(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 18 | function `eedit::ArticDefEdit::SetAutoHorzPos(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 19 | function `eedit::ArticDefEdit::SetAutoStack(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 20 | function `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 21 | function `eedit::ArticDefEdit::SetAutoVertPos(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 22 | function `eedit::ArticDefEdit::SetOutsideStaff(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 23 | function `eedit::ArticDefEdit::SetPrintingEnabled(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 24 | function `eedit::ArticDefEdit::SetUseAltCharAbove(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 25 | function `eedit::ArticDefEdit::SetUseAltCharBelow(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 26 | function `eedit::ArticDefEdit::SetDoPlayback(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 27 | function `eedit::ArticDefEdit::SetAmpIsPercent(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 28 | function `eedit::ArticDefEdit::SetStartIsPercent(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 29 | function `eedit::ArticDefEdit::SetDurationIsPercent(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 30 | function `eedit::ArticDefEdit::SetMainIsShape(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 31 | function `eedit::ArticDefEdit::SetAltIsShape(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 32 | function `eedit::ArticDefEdit::SetAvoidStaffLines(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 33 | function `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(bool)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 34 | function `eedit::ArticDefEdit::SetDefVertPos(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 35 | function `eedit::ArticDefEdit::SetX_Main(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 36 | function `eedit::ArticDefEdit::SetY_Main(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 37 | function `eedit::ArticDefEdit::SetShapeMain(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 38 | function `eedit::ArticDefEdit::SetShapeAlt(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 39 | function `eedit::ArticDefEdit::SetX_Alt(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 40 | function `eedit::ArticDefEdit::SetY_Alt(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 41 | function `eedit::ArticDefEdit::SetStartTopNote(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 42 | function `eedit::ArticDefEdit::SetStartBottomNote(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 43 | function `eedit::ArticDefEdit::SetDurationTopNote(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 44 | function `eedit::ArticDefEdit::SetDurationBottomNote(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 45 | function `eedit::ArticDefEdit::SetAmpTopNote(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 46 | function `eedit::ArticDefEdit::SetAmpBottomNote(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 47 | function `eedit::ArticDefEdit::SetDistanceFromStemEnd(short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 48 | function `eedit::ArticDefEdit::SetRawFlag1(unsigned short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 49 | function `eedit::ArticDefEdit::SetRawFlag2(unsigned short)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 50 | function `eedit::ArticDefEdit::ReadLibRecord(LIBFILE&)` | [582](../../source-files/582-ARTIC.CPP.md) |
| 51 | function `eedit::ArticDefEdit::WriteLibRecord(LIBFILE&) const` | [582](../../source-files/582-ARTIC.CPP.md) |
| 52 | function `eedit::ArticDefEdit::ReverseBytes()` | [582](../../source-files/582-ARTIC.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `eedit::ArticDefEdit::~ArticDefEdit()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x1008506e8` | `eedit::ArticDefEdit::GetArticDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x10085072c` | `eedit::ArticDefEdit::SetCharMain(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850764` | `eedit::ArticDefEdit::SetFontIDMain(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x10085079c` | `eedit::ArticDefEdit::SetFontEfxMain(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1008507d8` | `eedit::ArticDefEdit::SetFontSizeMain(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850810` | `eedit::ArticDefEdit::SetCopyMode(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850890` | `eedit::ArticDefEdit::SetUseTopNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1008508a0` | `eedit::ArticDefEdit::SetAutoHorzPos(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1008508b0` | `eedit::ArticDefEdit::SetAutoVertPos(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1008508c0` | `eedit::ArticDefEdit::SetAutoVertPosMode(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850944` | `eedit::ArticDefEdit::SetOutsideStaff(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850954` | `eedit::ArticDefEdit::SetUseAltCharAbove(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850964` | `eedit::ArticDefEdit::SetUseAltCharBelow(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850974` | `eedit::ArticDefEdit::SetPrintingEnabled(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850984` | `eedit::ArticDefEdit::SetInsideSlur_Pre_25_6(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1008509e0` | `eedit::ArticDefEdit::SetFontIDAlt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850a18` | `eedit::ArticDefEdit::SetCharAlt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850a50` | `eedit::ArticDefEdit::SetX_Main(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850a88` | `eedit::ArticDefEdit::SetY_Main(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850ac0` | `eedit::ArticDefEdit::SetDefVertPos(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850af8` | `eedit::ArticDefEdit::SetAvoidStaffLines(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850b08` | `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850b18` | `eedit::ArticDefEdit::SetMainIsShape(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850b28` | `eedit::ArticDefEdit::SetAltIsShape(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850b38` | `eedit::ArticDefEdit::SetDoPlayback(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850b48` | `eedit::ArticDefEdit::SetFontSizeAlt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850b80` | `eedit::ArticDefEdit::SetFontEfxAlt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850bbc` | `eedit::ArticDefEdit::SetX_Alt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850bf4` | `eedit::ArticDefEdit::SetY_Alt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850c2c` | `eedit::ArticDefEdit::SetShapeMain(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850c64` | `eedit::ArticDefEdit::SetShapeAlt(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850c9c` | `eedit::ArticDefEdit::SetStartTopNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850ce8` | `eedit::ArticDefEdit::SetStartTopNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850d20` | `eedit::ArticDefEdit::SetStartBottomNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850d6c` | `eedit::ArticDefEdit::SetStartBottomNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850da4` | `eedit::ArticDefEdit::SetDurationTopNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850df0` | `eedit::ArticDefEdit::SetDurationTopNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850e28` | `eedit::ArticDefEdit::SetDurationBottomNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850e74` | `eedit::ArticDefEdit::SetDurationBottomNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850eac` | `eedit::ArticDefEdit::SetAmpTopNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850ef8` | `eedit::ArticDefEdit::SetAmpTopNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850f30` | `eedit::ArticDefEdit::SetAmpBottomNotePercent(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850f7c` | `eedit::ArticDefEdit::SetAmpBottomNote(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850fb4` | `eedit::ArticDefEdit::SetAutoStack(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850fc4` | `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100850fd4` | `eedit::ArticDefEdit::SetSlurInteractionMode(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100851054` | `eedit::ArticDefEdit::SetDistanceFromStemEnd(eedit::ArticDefEdit&, MarkupElement const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x10085108c` | `eedit::ArticDefEdit::CreateMarkupMap()` | method | `unknown_return_t` **slot** | none | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100852038` | `eedit::ArticDefEdit::CreateArticulation(MarkupElement const&, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100852d00` | `eedit::ArticDefEdit::ClearStackFlagForNonStackingCenteredArtics_25_6()` | method | `unknown_return_t` **slot** | none | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100852da8` | `eedit::ArticDefEdit::FixOffsetForArticsPlacedUnderEntry_25_6()` | method | `unknown_return_t` **slot** | none | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x100852fc0` | `eedit::ArticDefEdit::MakeDefVertPlacementDynamic_25_6()` | method | `unknown_return_t` **slot** | none | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x10085304c` | `eedit::ArticDefEdit::ConvertAboveNoteArtics_26_1()` | method | `unknown_return_t` **slot** | none | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x10085310c` | `eedit::ArticDefEdit::ConvertAboveNoteArtic_26_1()` | method | `unknown_return_t` **slot** | none | [507](../../source-files/507-ArticDefMarkup.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:507` |
| `0x1009ac0f4` | `eedit::ArticDefEdit::SaveArticulation(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac10c` | `eedit::ArticDefEdit::DeleteArticulation(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac120` | `eedit::ArticDefEdit::SwapArticulation(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac29c` | `eedit::ArticDefEdit::GetNewArticCmper()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac2c4` | `eedit::ArticDefEdit::ReplaceLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac3c4` | `eedit::ArticDefEdit::DuplicateArticulation(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac624` | `eedit::ArticDefEdit::SetShapeMain(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac62c` | `eedit::ArticDefEdit::SetShapeAlt(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac634` | `eedit::ArticDefEdit::ModifyLibAssign(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac734` | `eedit::ArticDefEdit::DeleteLibraryElementAndClose(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac7c0` | `eedit::ArticDefEdit::SearchLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac9b8` | `eedit::ArticDefEdit::CanDeleteLibAssign()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ac9c0` | `eedit::ArticDefEdit::DeleteLibAssign(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acb24` | `eedit::ArticDefEdit::ReplaceShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acc3c` | `eedit::ArticDefEdit::SearchShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009accf0` | `eedit::ArticDefEdit::ModifyShapes(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ace0c` | `eedit::ArticDefEdit::DeleteShapes(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009acf14` | `eedit::ArticDefEdit::ReplaceFontID(short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad02c` | `eedit::ArticDefEdit::SetFontIDMain(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad034` | `eedit::ArticDefEdit::SetFontIDAlt(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad03c` | `eedit::ArticDefEdit::SearchFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad0e4` | `eedit::ArticDefEdit::MarkFontsInUse(BitVector&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad198` | `eedit::ArticDefEdit::DeleteFontID(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad2a0` | `eedit::ArticDefEdit::ReplaceFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad414` | `eedit::ArticDefEdit::SetEnigmaFontMain(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad430` | `eedit::ArticDefEdit::SetEnigmaFontAlt(ENIGMAFONT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad44c` | `eedit::ArticDefEdit::ScaleFonts(ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, ENIGMAFONT const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad5e0` | `eedit::ArticDefEdit::ReadLibRecord(LIBFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ad9bc` | `eedit::ArticDefEdit::WriteLibRecord(LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adcb8` | `eedit::ArticDefEdit::ReverseBytes()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adda0` | `eedit::ArticDefEdit::FixIncompleteArticulationDefs()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ade7c` | `eedit::ArticDefEdit::ArticDefEdit(ArticDef_Pre2012v63 const&, bool)` | constructor | none | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adf44` | `eedit::ArticDefEdit::EncodeToUnicode()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009adfd4` | `eedit::ArticDefEdit::ConvertArticsWithMaintainedPlacement_25_6()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae058` | `eedit::ArticDefEdit::SetCenterOnStemFlagForStemCenteredArtics_25_6()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae110` | `eedit::ArticDefEdit::ConvertArticAssignPositioningForEntry_25_6(edraw::ENTREPORT const&, edraw::IMTREPORT const&, short, short, bool, void*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae450` | `eedit::ArticDefEdit::ClearHorzHandleOffsetForCenteredAndShapeArtics_25_6()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae51c` | `eedit::ArticDefEdit::ConvertTremolos_25_6()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009ae948` | `eedit::ArticDefEdit::ConvertArticsWithMaintainedPlacement_26_1()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aedf4` | `eedit::ArticDefEdit::SetCenterOnStemWhenStemSide(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aee10` | `eedit::ArticDefEdit::ConvertArticsWithEnhancedPlacement_25_6()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aee2c` | `eedit::ArticDefEdit::EnhanceTremoloDefs_25_6()` | method | `unknown_return_t` **slot** | none | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009aeef4` | `eedit::ArticDefEdit::EnhanceTremoloDef_25_6(eedit::ArticDefEdit&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af42c` | `eedit::ArticDefEdit::SetX_Main(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af434` | `eedit::ArticDefEdit::SetX_Alt(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af43c` | `eedit::ArticDefEdit::FX_LoadEData(EDataID const&, void*, int const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af6b4` | `eedit::ArticDefEdit::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af964` | `eedit::ArticDefEdit::SetCharMain(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af970` | `eedit::ArticDefEdit::SetCharAlt(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af97c` | `eedit::ArticDefEdit::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009af9e0` | `eedit::ArticDefEdit::FX_DeleteEData(EDataID const&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afa28` | `eedit::ArticDefEdit::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009afa88` | `eedit::ArticDefEdit::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e1c` | `eedit::ArticDefEdit::SetCharMain(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e2c` | `eedit::ArticDefEdit::SetCharAlt(char)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e3c` | `eedit::ArticDefEdit::SetFontSizeMain(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e44` | `eedit::ArticDefEdit::SetFontEfxMain(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e4c` | `eedit::ArticDefEdit::SetFontSizeAlt(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e54` | `eedit::ArticDefEdit::SetFontEfxAlt(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e5c` | `eedit::ArticDefEdit::SetAutoVertPosMode(ArticVertPosMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2e70` | `eedit::ArticDefEdit::SetCopyMode(ArticCopyMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ea0` | `eedit::ArticDefEdit::SetSlurInteractionMode(ArticSlurInteractionMode)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ed4` | `eedit::ArticDefEdit::SetUseTopNote(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ef4` | `eedit::ArticDefEdit::SetAutoHorzPos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f14` | `eedit::ArticDefEdit::SetAutoStack(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f34` | `eedit::ArticDefEdit::SetAutoVertPos(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f54` | `eedit::ArticDefEdit::SetOutsideStaff(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f74` | `eedit::ArticDefEdit::SetPrintingEnabled(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2f94` | `eedit::ArticDefEdit::SetUseAltCharAbove(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2fb4` | `eedit::ArticDefEdit::SetUseAltCharBelow(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2fd4` | `eedit::ArticDefEdit::SetDoPlayback(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b2ff4` | `eedit::ArticDefEdit::SetAmpIsPercent(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3014` | `eedit::ArticDefEdit::SetStartIsPercent(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3034` | `eedit::ArticDefEdit::SetDurationIsPercent(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3054` | `eedit::ArticDefEdit::SetMainIsShape(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3074` | `eedit::ArticDefEdit::SetAltIsShape(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3094` | `eedit::ArticDefEdit::SetAvoidStaffLines(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30a8` | `eedit::ArticDefEdit::SetIsStemSideWhenMultipleLayers(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30c8` | `eedit::ArticDefEdit::SetDefVertPos(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30d0` | `eedit::ArticDefEdit::SetY_Main(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30d8` | `eedit::ArticDefEdit::SetY_Alt(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30e0` | `eedit::ArticDefEdit::SetStartTopNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30e8` | `eedit::ArticDefEdit::SetStartBottomNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30f0` | `eedit::ArticDefEdit::SetDurationTopNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b30f8` | `eedit::ArticDefEdit::SetDurationBottomNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3100` | `eedit::ArticDefEdit::SetAmpTopNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3108` | `eedit::ArticDefEdit::SetAmpBottomNote(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3110` | `eedit::ArticDefEdit::SetDistanceFromStemEnd(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3118` | `eedit::ArticDefEdit::SetRawFlag1(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |
| `0x1009b3120` | `eedit::ArticDefEdit::SetRawFlag2(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [582](../../source-files/582-ARTIC.CPP.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:582` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc5850` | `eedit::ArticDefEdit::markupReader` | ≤ 72 | `__DATA,__common` |
| `0x102bc5898` | `eedit::ArticDefEdit::m_markupMap` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/eedit/ArticDefEdit.h`.

<!-- header: eedit/ArticDefEdit.h -->
```cpp
// Draft header for `eedit::ArticDefEdit`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/A/ArticDefBase.h"

namespace eedit {
#pragma pack(push, 1)
class ArticDefEdit : public ArticDefBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x003c[32];
    uint8_t field_0x005c;  // +0x5c, 1 bytes, observed accesses
    uint8_t unknown_0x005d[2];
    uint8_t field_0x005f;  // +0x5f, 1 bytes, observed accesses
    int32_t field_0x0060;  // +0x60, 4 bytes, observed accesses
    uint8_t unknown_0x0064[4];
    int16_t field_0x0068;  // +0x68, 2 bytes, observed accesses
    uint8_t unknown_0x006a[278];
    int64_t field_0x0180;  // +0x180, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~ArticDefEdit();  // slot 0
    virtual unknown_return_t SetEnigmaFontMain(ENIGMAFONT const& a1);  // slot 2
    virtual unknown_return_t SetEnigmaFontAlt(ENIGMAFONT const& a1);  // slot 3
    virtual unknown_return_t SetCharMain(char a1);  // slot 4
    virtual unknown_return_t SetCharAlt(char a1);  // slot 5
    virtual unknown_return_t SetCharMain(unsigned int a1);  // slot 6
    virtual unknown_return_t SetFontIDMain(short a1);  // slot 7
    virtual unknown_return_t SetFontSizeMain(short a1);  // slot 8
    virtual unknown_return_t SetFontEfxMain(unsigned short a1);  // slot 9
    virtual unknown_return_t SetCharAlt(unsigned int a1);  // slot 10
    virtual unknown_return_t SetFontIDAlt(short a1);  // slot 11
    virtual unknown_return_t SetFontSizeAlt(short a1);  // slot 12
    virtual unknown_return_t SetFontEfxAlt(unsigned short a1);  // slot 13
    virtual unknown_return_t SetAutoVertPosMode(ArticVertPosMode a1);  // slot 14
    virtual unknown_return_t SetCopyMode(ArticCopyMode a1);  // slot 15
    virtual unknown_return_t SetSlurInteractionMode(ArticSlurInteractionMode a1);  // slot 16
    virtual unknown_return_t SetUseTopNote(bool a1);  // slot 17
    virtual unknown_return_t SetAutoHorzPos(bool a1);  // slot 18
    virtual unknown_return_t SetAutoStack(bool a1);  // slot 19
    virtual unknown_return_t SetCenterOnStemWhenStemSide(bool a1);  // slot 20
    virtual unknown_return_t SetAutoVertPos(bool a1);  // slot 21
    virtual unknown_return_t SetOutsideStaff(bool a1);  // slot 22
    virtual unknown_return_t SetPrintingEnabled(bool a1);  // slot 23
    virtual unknown_return_t SetUseAltCharAbove(bool a1);  // slot 24
    virtual unknown_return_t SetUseAltCharBelow(bool a1);  // slot 25
    virtual unknown_return_t SetDoPlayback(bool a1);  // slot 26
    virtual unknown_return_t SetAmpIsPercent(bool a1);  // slot 27
    virtual unknown_return_t SetStartIsPercent(bool a1);  // slot 28
    virtual unknown_return_t SetDurationIsPercent(bool a1);  // slot 29
    virtual unknown_return_t SetMainIsShape(bool a1);  // slot 30
    virtual unknown_return_t SetAltIsShape(bool a1);  // slot 31
    virtual unknown_return_t SetAvoidStaffLines(bool a1);  // slot 32
    virtual unknown_return_t SetIsStemSideWhenMultipleLayers(bool a1);  // slot 33
    virtual unknown_return_t SetDefVertPos(short a1);  // slot 34
    virtual unknown_return_t SetX_Main(short a1);  // slot 35
    virtual unknown_return_t SetY_Main(short a1);  // slot 36
    virtual unknown_return_t SetShapeMain(short a1);  // slot 37
    virtual unknown_return_t SetShapeAlt(short a1);  // slot 38
    virtual unknown_return_t SetX_Alt(short a1);  // slot 39
    virtual unknown_return_t SetY_Alt(short a1);  // slot 40
    virtual unknown_return_t SetStartTopNote(short a1);  // slot 41
    virtual unknown_return_t SetStartBottomNote(short a1);  // slot 42
    virtual unknown_return_t SetDurationTopNote(short a1);  // slot 43
    virtual unknown_return_t SetDurationBottomNote(short a1);  // slot 44
    virtual unknown_return_t SetAmpTopNote(short a1);  // slot 45
    virtual unknown_return_t SetAmpBottomNote(short a1);  // slot 46
    virtual unknown_return_t SetDistanceFromStemEnd(short a1);  // slot 47
    virtual unknown_return_t SetRawFlag1(unsigned short a1);  // slot 48
    virtual unknown_return_t SetRawFlag2(unsigned short a1);  // slot 49
    virtual unknown_return_t ReadLibRecord(LIBFILE& a1);  // slot 50
    virtual unknown_return_t WriteLibRecord(LIBFILE& a1) const;  // slot 51
    virtual unknown_return_t ReverseBytes();  // slot 52
    // Constructors and destructor.
    ArticDefEdit(ArticDef_Pre2012v63 const& a1, bool a2);
    // Methods.
    unknown_return_t CanDeleteLibAssign();
    unknown_return_t ClearHorzHandleOffsetForCenteredAndShapeArtics_25_6();
    unknown_return_t ClearStackFlagForNonStackingCenteredArtics_25_6();
    unknown_return_t ConvertAboveNoteArtic_26_1();
    unknown_return_t ConvertAboveNoteArtics_26_1();
    unknown_return_t ConvertArticAssignPositioningForEntry_25_6(edraw::ENTREPORT const& a1, edraw::IMTREPORT const& a2, short a3, short a4, bool a5, void* a6);
    unknown_return_t ConvertArticsWithEnhancedPlacement_25_6();
    unknown_return_t ConvertArticsWithMaintainedPlacement_25_6();
    unknown_return_t ConvertArticsWithMaintainedPlacement_26_1();
    unknown_return_t ConvertTremolos_25_6();
    unknown_return_t CreateArticulation(MarkupElement const& a1, void* a2);
    unknown_return_t CreateMarkupMap();
    unknown_return_t DeleteArticulation(short a1);
    unknown_return_t DeleteFontID(short a1);
    unknown_return_t DeleteLibAssign(short a1);
    unknown_return_t DeleteLibraryElementAndClose(short a1);
    unknown_return_t DeleteShapes(short a1);
    unknown_return_t DuplicateArticulation(short a1);
    unknown_return_t EncodeToUnicode();
    unknown_return_t EnhanceTremoloDef_25_6(eedit::ArticDefEdit& a1);
    unknown_return_t EnhanceTremoloDefs_25_6();
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_DeleteEData(EDataID const& a1, FinVersion const& a2);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int const& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FixIncompleteArticulationDefs();
    unknown_return_t FixOffsetForArticsPlacedUnderEntry_25_6();
    unknown_return_t GetArticDefSetterFromTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1);
    unknown_return_t GetNewArticCmper();
    unknown_return_t MakeDefVertPlacementDynamic_25_6();
    unknown_return_t MarkFontsInUse(BitVector& a1);
    unknown_return_t ModifyLibAssign(short a1, short a2);
    unknown_return_t ModifyShapes(short a1, short a2);
    unknown_return_t ReplaceFontID(short a1, short a2);
    unknown_return_t ReplaceFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4);
    unknown_return_t ReplaceLibAssign(short a1, short a2);
    unknown_return_t ReplaceShapes(short a1, short a2);
    unknown_return_t SaveArticulation(short a1) const;
    unknown_return_t ScaleFonts(ENIGMAFONT const& a1, ENIGMAFONT const& a2, ENIGMAFONT const& a3, ENIGMAFONT const& a4, short a5, short a6);
    unknown_return_t SearchFontID(short a1);
    unknown_return_t SearchLibAssign(short a1);
    unknown_return_t SearchShapes(short a1);
    unknown_return_t SetAltIsShape(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAmpBottomNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAmpBottomNotePercent(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAmpTopNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAmpTopNotePercent(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAutoHorzPos(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAutoStack(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAutoVertPos(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAutoVertPosMode(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetAvoidStaffLines(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetCenterOnStemFlagForStemCenteredArtics_25_6();
    unknown_return_t SetCenterOnStemWhenStemSide(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetCharAlt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetCharMain(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetCopyMode(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDefVertPos(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDistanceFromStemEnd(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDoPlayback(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDurationBottomNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDurationBottomNotePercent(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDurationTopNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetDurationTopNotePercent(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetFontEfxAlt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetFontEfxMain(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetFontIDAlt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetFontIDMain(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetFontSizeAlt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetFontSizeMain(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetInsideSlur_Pre_25_6(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetIsStemSideWhenMultipleLayers(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetMainIsShape(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetOutsideStaff(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetPrintingEnabled(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetShapeAlt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetShapeMain(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetSlurInteractionMode(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetStartBottomNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetStartBottomNotePercent(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetStartTopNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetStartTopNotePercent(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetUseAltCharAbove(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetUseAltCharBelow(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetUseTopNote(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetX_Alt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetX_Main(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetY_Alt(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SetY_Main(eedit::ArticDefEdit& a1, MarkupElement const& a2);
    unknown_return_t SwapArticulation(short a1, short a2);
    // Static members.
    static uint8_t markupReader[72];  // 72 bytes at most, at `0x102bc5850`
    static uint8_t m_markupMap[24];  // 24 bytes at most, at `0x102bc5898`
};
#pragma pack(pop)
}
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(eedit::ArticDefEdit, field_0x005c) == 0x5c, "");
static_assert(__builtin_offsetof(eedit::ArticDefEdit, field_0x005f) == 0x5f, "");
static_assert(__builtin_offsetof(eedit::ArticDefEdit, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(eedit::ArticDefEdit, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(eedit::ArticDefEdit, field_0x0180) == 0x180, "");
#pragma clang diagnostic pop
```
