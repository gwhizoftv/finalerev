# `ALIGNED_TEXT_BLOCK`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 16, destructor 3, operator 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x102908588`, 22 slots in its first group | decoded vtable |
| Base classes | `FORMATTED_TEXT_BLOCK` (public) | typeinfo |
| Functions | 18 in 2 file ranges | [554](../../../source-files/554-saveasaudio.cpp.md) (17), [418](../../../source-files/418-EDTEXT.CPP.md) (1) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` | [418](../../../source-files/418-EDTEXT.CPP.md) |
| 1 | function `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` | [554](../../../source-files/554-saveasaudio.cpp.md) |
| 2 | function `FinVector<unsigned short>::SetSize(int)` | [57](../../../source-files/057-MacFontMenu.cpp.md) |
| 3 | function `STYLED_TEXT_STREAM::GetText(int, int, char*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 4 | function `STYLED_TEXT_STREAM::GetText(int, int, unsigned short*, int, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 5 | function `STYLED_TEXT_STREAM::GetText(int, int, FinString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 6 | function `STYLED_TEXT_STREAM::GetText(char*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 7 | function `STYLED_TEXT_STREAM::GetText(unsigned short*, int) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 8 | function `STYLED_TEXT_STREAM::GetText(FinString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 9 | function `STYLED_TEXT_STREAM::LoadText(char const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 10 | function `STYLED_TEXT_STREAM::LoadText(unsigned short const*)` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 11 | function `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | [554](../../../source-files/554-saveasaudio.cpp.md) |
| 12 | function `STYLED_TEXT_STREAM::GetTextList(int, int, CHAR_LIST&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 13 | function `STYLED_TEXT_STREAM::GetText(int, int, FinUString&, bool) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 14 | function `STYLED_TEXT_STREAM::GetText(FinUString&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 15 | function `Attacher::IsRightPage(short, short) const` | [82](../../../source-files/082-PartFormatting.cpp.md) |
| 16 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../../source-files/072-UsageTrackingPref.cpp.md) |
| 17 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short)` | [554](../../../source-files/554-saveasaudio.cpp.md) |
| 18 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | [554](../../../source-files/554-saveasaudio.cpp.md) |
| 19 | function `FORMATTED_TEXT_BLOCK::GetSelRectXRange(int&, int&) const` | [90](../../../source-files/090-STYTEXT.CPP.md) |
| 20 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | [554](../../../source-files/554-saveasaudio.cpp.md) |
| 21 | function `ALIGNED_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | [554](../../../source-files/554-saveasaudio.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006fbfbc` | `ALIGNED_TEXT_BLOCK::~ALIGNED_TEXT_BLOCK()` | destructor | none | none | [418](../../../source-files/418-EDTEXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:418` |
| `0x10091a3d8` | `ALIGNED_TEXT_BLOCK::operator=(ALIGNED_TEXT_BLOCK const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a424` | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(char const*, EGC_TEXT_ENCODING, unsigned short const*, int, int, HRZALIGN, VRTALIGN, ENIGMAFONT const&, JUSTIFY, bool, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9`, `a10`, `a11` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a4a0` | `ALIGNED_TEXT_BLOCK::ComputeOffset()` | method | `unknown_return_t` **slot** | none | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a4d8` | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a53c` | `ALIGNED_TEXT_BLOCK::LoadAlignedTextBlock(short, int, int, HRZALIGN, VRTALIGN, EFONTIDX, JUSTIFY, bool, TextColorAttributes const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8`, `a9` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a5b0` | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a5c4` | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(short, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a610` | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a65c` | `ALIGNED_TEXT_BLOCK::ReloadTextBlock(int, int, HRZALIGN, VRTALIGN)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a6dc` | `ALIGNED_TEXT_BLOCK::ComputeOffset(EPOINT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a738` | `ALIGNED_TEXT_BLOCK::AlignRect(ERECT&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a810` | `ALIGNED_TEXT_BLOCK::SetOrigin(EPOINT const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a854` | `ALIGNED_TEXT_BLOCK::SetLineSpacing(bool, short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091a9a4` | `ALIGNED_TEXT_BLOCK::SetWordWrap(bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091aacc` | `ALIGNED_TEXT_BLOCK::ReplaceTextSection(int, int, TEXTSTYLE_LISTELEM const*, char const*, unsigned short const*, EGC_TEXT_ENCODING, bool, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6`, `a7`, `a8` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091abe4` | `ALIGNED_TEXT_BLOCK::ApplyStyle(TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |
| `0x10091abfc` | `ALIGNED_TEXT_BLOCK::ApplyStyleToRange(int, int, TEXTSTYLE const&, TEXT_STYLE_MASK const&, APPLY_STYLE_MODE)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5` **slots** | [554](../../../source-files/554-saveasaudio.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:554` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/A/ALIGNED_TEXT_BLOCK.h`.

<!-- header: global/A/ALIGNED_TEXT_BLOCK.h -->
```cpp
// Draft header for `ALIGNED_TEXT_BLOCK`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/F/FORMATTED_TEXT_BLOCK.h"

#pragma pack(push, 1)
class ALIGNED_TEXT_BLOCK : public FORMATTED_TEXT_BLOCK {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~ALIGNED_TEXT_BLOCK();  // slot 0
    virtual unknown_return_t ReplaceTextSection(int a1, int a2, TEXTSTYLE_LISTELEM const* a3, char const* a4, unsigned short const* a5, EGC_TEXT_ENCODING a6, bool a7, bool a8);  // slot 11
    virtual unknown_return_t ReloadTextBlock(short a1);  // slot 17
    virtual unknown_return_t ReloadTextBlock(short a1, FinVersion const& a2);  // slot 18
    virtual unknown_return_t ReloadTextBlock(unsigned short const* a1);  // slot 20
    virtual unknown_return_t ReloadTextBlock(int a1, int a2, HRZALIGN a3, VRTALIGN a4);  // slot 21
    // Methods.
    unknown_return_t AlignRect(ERECT& a1) const;
    unknown_return_t ApplyStyle(TEXTSTYLE const& a1, TEXT_STYLE_MASK const& a2, APPLY_STYLE_MODE a3);
    unknown_return_t ApplyStyleToRange(int a1, int a2, TEXTSTYLE const& a3, TEXT_STYLE_MASK const& a4, APPLY_STYLE_MODE a5);
    unknown_return_t ComputeOffset();
    unknown_return_t ComputeOffset(EPOINT& a1) const;
    unknown_return_t LoadAlignedTextBlock(char const* a1, EGC_TEXT_ENCODING a2, unsigned short const* a3, int a4, int a5, HRZALIGN a6, VRTALIGN a7, ENIGMAFONT const& a8, JUSTIFY a9, bool a10, TextColorAttributes const& a11);
    unknown_return_t LoadAlignedTextBlock(short a1, int a2, int a3, HRZALIGN a4, VRTALIGN a5, EFONTIDX a6, JUSTIFY a7, bool a8, TextColorAttributes const& a9);
    unknown_return_t LoadAlignedTextBlock(short a1, int a2, int a3, HRZALIGN a4, VRTALIGN a5, EFONTIDX a6, TextColorAttributes const& a7);
    unknown_return_t SetLineSpacing(bool a1, short a2, bool a3);
    unknown_return_t SetOrigin(EPOINT const& a1);
    unknown_return_t SetWordWrap(bool a1, bool a2);
    unknown_return_t operator=(ALIGNED_TEXT_BLOCK const& a1);
};
#pragma pack(pop)
```
