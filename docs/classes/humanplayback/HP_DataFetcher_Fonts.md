# `humanplayback::HP_DataFetcher_Fonts`

[Component origins](../../THIRD-PARTY.md)

[Class index](../../CLASSES.md) · [folder](README.md) · [annotations](../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 9, destructor 2 |
| Origin | [Finale](../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028f60b0`, 11 slots in its first group | decoded vtable |
| Base classes | `humanplayback::HP_DataFetcher_Fonts_Base` (public) | typeinfo |
| Functions | 10 in 2 file ranges | [368](../../source-files/368-LaunchURL.cpp.md) (9), [72](../../source-files/072-UsageTrackingPref.cpp.md) (1) |
| Declared in the header | 10 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../classes/annotations.tsv) and regenerating; see the [class index](../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 1 | function `AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()` | [72](../../source-files/072-UsageTrackingPref.cpp.md) |
| 2 | function `humanplayback::HP_DataFetcher_Fonts::GetFontName(FinUString&, short)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 3 | function `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID(HPFontID)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 4 | function `humanplayback::HP_DataFetcher_Fonts::MatchFontName(FinUString const&, short)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 5 | function `humanplayback::HP_DataFetcher_Fonts::AddFontByName(FinUString const&, short)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 6 | function `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 7 | function `humanplayback::HP_DataFetcher_Fonts::IsLegacyMusicFont(FinUString const&)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 8 | function `humanplayback::HP_DataFetcher_Fonts::IsSMuFLFont(FinUString const&)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 9 | function `humanplayback::HP_DataFetcher_Fonts::IsFinaleSMuFLFont(FinUString const&)` | [368](../../source-files/368-LaunchURL.cpp.md) |
| 10 | function `humanplayback::HP_DataFetcher_Fonts::CharEncodeFromUnicode(unsigned int, short)` | [368](../../source-files/368-LaunchURL.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10013ab50` | `humanplayback::HP_DataFetcher_Fonts::~HP_DataFetcher_Fonts()` | destructor | none | none | [72](../../source-files/072-UsageTrackingPref.cpp.md) | [Finale](../../THIRD-PARTY.md#finale), [JUCE](../../THIRD-PARTY.md#juce), [TinyXML](../../THIRD-PARTY.md#tinyxml); C++ standard library templates | `debug-map:UsageTrackingPref.cpp; juce-corroborated-definition; tinyxml-corroborated-definition; shared-std; folded/shared-origins` |
| `0x100648d54` | `humanplayback::HP_DataFetcher_Fonts::GetFontName(FinUString&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648d60` | `humanplayback::HP_DataFetcher_Fonts::HPFontIDToEFontID(HPFontID)` | method | `unknown_return_t` **slot** | `a1` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648fbc` | `humanplayback::HP_DataFetcher_Fonts::MatchFontName(FinUString const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648fc8` | `humanplayback::HP_DataFetcher_Fonts::AddFontByName(FinUString const&, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100648fd4` | `humanplayback::HP_DataFetcher_Fonts::SetupFontIDByFontName(FinUString const&, HPFontID&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x1006493cc` | `humanplayback::HP_DataFetcher_Fonts::IsLegacyMusicFont(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649444` | `humanplayback::HP_DataFetcher_Fonts::IsSMuFLFont(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x10064944c` | `humanplayback::HP_DataFetcher_Fonts::IsFinaleSMuFLFont(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |
| `0x100649470` | `humanplayback::HP_DataFetcher_Fonts::CharEncodeFromUnicode(unsigned int, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [368](../../source-files/368-LaunchURL.cpp.md) | [Finale](../../THIRD-PARTY.md#finale) | `range-inference:368` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/humanplayback/HP_DataFetcher_Fonts.h`.

<!-- header: humanplayback/HP_DataFetcher_Fonts.h -->
```cpp
// Draft header for `humanplayback::HP_DataFetcher_Fonts`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

namespace humanplayback {
#pragma pack(push, 1)
class HP_DataFetcher_Fonts {
public:
    // Bases from typeinfo, not written here: humanplayback::HP_DataFetcher_Fonts_Base (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~HP_DataFetcher_Fonts();  // slot 0
    virtual unknown_return_t GetFontName(FinUString& a1, short a2);  // slot 2
    virtual unknown_return_t HPFontIDToEFontID(HPFontID a1);  // slot 3
    virtual unknown_return_t MatchFontName(FinUString const& a1, short a2);  // slot 4
    virtual unknown_return_t AddFontByName(FinUString const& a1, short a2);  // slot 5
    virtual unknown_return_t SetupFontIDByFontName(FinUString const& a1, HPFontID& a2);  // slot 6
    virtual unknown_return_t IsLegacyMusicFont(FinUString const& a1);  // slot 7
    virtual unknown_return_t IsSMuFLFont(FinUString const& a1);  // slot 8
    virtual unknown_return_t IsFinaleSMuFLFont(FinUString const& a1);  // slot 9
    virtual unknown_return_t CharEncodeFromUnicode(unsigned int a1, short a2);  // slot 10
};
#pragma pack(pop)
}
```
