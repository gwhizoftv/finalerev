# `ViewStyle`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 19, constructor 3, operator 1, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 8 bytes (layout) | Objective-C type encoding ([record layout](../../../source-files/record-layouts.md#layout-ViewStyle)) |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 24 in 1 file range | [259](../../../source-files/259-GFHoldMarkup.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | record layout from Objective-C encodings |
| Static members | 2 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 4 | read 4×11; write 4×2; write 8×4 | 16 | `int` | `m_style` | record layout field 1: `int` |
| `0x0004` | 4 | read 4×3; write 4×2 | 5 | `int` | `m_pageSubstyle` | record layout field 2: `int` |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1004599cc` | `ViewStyle::ViewStyle()` | constructor | none | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x1004599e8` | `ViewStyle::setStyle(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a0c` | `ViewStyle::ViewStyle(ViewStyle::Style)` | constructor | none | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a44` | `ViewStyle::operator=(ViewStyle const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a50` | `ViewStyle::ViewStyle(ViewStyle const&)` | constructor | none | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a5c` | `ViewStyle::~ViewStyle()` | destructor | none | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a60` | `ViewStyle::getNewViewDefault()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a6c` | `ViewStyle::getNewViewDefaultPageSubstyle()` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459a78` | `ViewStyle::setNewViewDefault(ViewStyle::Style, ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459ab4` | `ViewStyle::getPageSubstyleFromDisplayFlagsLegacy(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459af4` | `ViewStyle::getDisplayFlagsFromPageSubstyleLegacy(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459b68` | `ViewStyle::isBook() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459b8c` | `ViewStyle::isHorizontal() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459bb4` | `ViewStyle::isVertical() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459bdc` | `ViewStyle::isTiles() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459c04` | `ViewStyle::isOneOrTwoPage() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459c2c` | `ViewStyle::isPageBased() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459c3c` | `ViewStyle::isScrollBased() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459c50` | `ViewStyle::isScrollBased(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459c60` | `ViewStyle::isPageBased(ViewStyle::Style)` | method | `unknown_return_t` **slot** | `a1` **slots** | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459c7c` | `ViewStyle::isLooseLeaf() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459ca0` | `ViewStyle::isContinuous() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459cd4` | `ViewStyle::isMultiPage() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |
| `0x100459d08` | `ViewStyle::getStyle() const` | method | `unknown_return_t` **slot** | none | [259](../../../source-files/259-GFHoldMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:259` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102957df0` | `ViewStyle::s_newViewDefaultPageSubstyle` | ≤ 8 | `__DATA,__data` |
| `0x102bc0eb8` | `ViewStyle::s_newViewDefaultStyle` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/V/ViewStyle.h`.

<!-- header: global/V/ViewStyle.h -->
```cpp
// Draft header for `ViewStyle`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class ViewStyle {
public:
    // Nested types named in signatures.
    class Style;
    // Fields at their observed offsets (placeholders unless annotated).
    int m_style;  // +0x0, 4 bytes, record layout field 1: `int`
    int m_pageSubstyle;  // +0x4, 4 bytes, record layout field 2: `int`
    // Constructors and destructor.
    ViewStyle();
    ViewStyle(ViewStyle::Style a1);
    ViewStyle(ViewStyle const& a1);
    ~ViewStyle();
    // Methods.
    unknown_return_t getDisplayFlagsFromPageSubstyleLegacy(ViewStyle::Style a1);
    unknown_return_t getNewViewDefault();
    unknown_return_t getNewViewDefaultPageSubstyle();
    unknown_return_t getPageSubstyleFromDisplayFlagsLegacy(unsigned short a1);
    unknown_return_t getStyle() const;
    unknown_return_t isBook() const;
    unknown_return_t isContinuous() const;
    unknown_return_t isHorizontal() const;
    unknown_return_t isLooseLeaf() const;
    unknown_return_t isMultiPage() const;
    unknown_return_t isOneOrTwoPage() const;
    unknown_return_t isPageBased() const;
    unknown_return_t isPageBased(ViewStyle::Style a1);
    unknown_return_t isScrollBased() const;
    unknown_return_t isScrollBased(ViewStyle::Style a1);
    unknown_return_t isTiles() const;
    unknown_return_t isVertical() const;
    unknown_return_t operator=(ViewStyle const& a1);
    unknown_return_t setNewViewDefault(ViewStyle::Style a1, ViewStyle::Style a2);
    unknown_return_t setStyle(ViewStyle::Style a1);
    // Static members.
    static int64_t s_newViewDefaultPageSubstyle;  // 8 bytes at most, at `0x102957df0`
    static int64_t s_newViewDefaultStyle;  // 8 bytes at most, at `0x102bc0eb8`
};
#pragma pack(pop)

static_assert(sizeof(ViewStyle) == 8, "size from layout evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ViewStyle, m_style) == 0x0, "");
static_assert(__builtin_offsetof(ViewStyle, m_pageSubstyle) == 0x4, "");
#pragma clang diagnostic pop
```
