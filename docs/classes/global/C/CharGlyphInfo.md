# `CharGlyphInfo`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 10, destructor 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028fc210`, 12 slots in its first group | decoded vtable |
| Base classes | `ICharGlyphInfo` (public) | typeinfo |
| Functions | 12 in 1 file range | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) (12) |
| Declared in the header | 12 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `CharGlyphInfo::~CharGlyphInfo()` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 1 | function `CharGlyphInfo::~CharGlyphInfo()` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 2 | function `CharGlyphInfo::getSymbolID() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 3 | function `CharGlyphInfo::getCodePoint() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 4 | function `CharGlyphInfo::isUnicode() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 5 | function `CharGlyphInfo::getLegacyASCIICodePoint() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 6 | function `CharGlyphInfo::getBaselineAdjustment() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 7 | function `CharGlyphInfo::getWidth() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 8 | function `CharGlyphInfo::getOwningEnigmaFont() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 9 | function `CharGlyphInfo::isOwningEnigmaFontHidden() const` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 10 | function `CharGlyphInfo::setDocBaselineAdjustment(double)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |
| 11 | function `CharGlyphInfo::setDocWidthAdjustment(double)` | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100729de8` | `CharGlyphInfo::CharGlyphInfo(SymbolID, std::__1::shared_ptr<IRawCharGlyphInfo>)` | constructor | none | `a1`, `a2` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e20` | `CharGlyphInfo::getSymbolID() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e28` | `CharGlyphInfo::getCodePoint() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e38` | `CharGlyphInfo::isUnicode() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e48` | `CharGlyphInfo::getLegacyASCIICodePoint() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e58` | `CharGlyphInfo::getBaselineAdjustment() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729e8c` | `CharGlyphInfo::getWidth() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ec0` | `CharGlyphInfo::getOwningEnigmaFont() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ed0` | `CharGlyphInfo::isOwningEnigmaFontHidden() const` | method | `unknown_return_t` **slot** | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ee0` | `CharGlyphInfo::setDocBaselineAdjustment(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ee8` | `CharGlyphInfo::setDocWidthAdjustment(double)` | method | `unknown_return_t` **slot** | `a1` **slots** | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |
| `0x100729ef0` | `CharGlyphInfo::~CharGlyphInfo()` | destructor | none | none | [429](../../../source-files/429-JuceAudioRecorder.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:429` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/CharGlyphInfo.h`.

<!-- header: global/C/CharGlyphInfo.h -->
```cpp
// Draft header for `CharGlyphInfo`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class CharGlyphInfo {
public:
    // Bases from typeinfo, not written here: ICharGlyphInfo (public).
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~CharGlyphInfo();  // slot 0
    virtual unknown_return_t getSymbolID() const;  // slot 2
    virtual unknown_return_t getCodePoint() const;  // slot 3
    virtual unknown_return_t isUnicode() const;  // slot 4
    virtual unknown_return_t getLegacyASCIICodePoint() const;  // slot 5
    virtual unknown_return_t getBaselineAdjustment() const;  // slot 6
    virtual unknown_return_t getWidth() const;  // slot 7
    virtual unknown_return_t getOwningEnigmaFont() const;  // slot 8
    virtual unknown_return_t isOwningEnigmaFontHidden() const;  // slot 9
    virtual unknown_return_t setDocBaselineAdjustment(double a1);  // slot 10
    virtual unknown_return_t setDocWidthAdjustment(double a1);  // slot 11
    // Constructors and destructor.
    CharGlyphInfo(SymbolID a1, std::__1::shared_ptr<IRawCharGlyphInfo> a2);
};
#pragma pack(pop)
```
