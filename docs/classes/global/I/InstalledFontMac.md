# `InstalledFontMac`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | yes: vtable `0x1028eef20`, 4 slots in its first group | decoded vtable |
| Base classes | `InstalledFont` (public) | typeinfo |
| Functions | 4 in 1 file range | [301](../../../source-files/301-READMIDI.CPP.md) (4) |
| Declared in the header | 4 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `InstalledFontMac::~InstalledFontMac()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 1 | function `InstalledFontMac::~InstalledFontMac()` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 2 | function `InstalledFontMac::getCodePointDetails(unsigned int) const` | [301](../../../source-files/301-READMIDI.CPP.md) |
| 3 | function `InstalledFontMac::init()` | [301](../../../source-files/301-READMIDI.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100506e5c` | `InstalledFontMac::createInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const&, ENIGMAFONT const&, std::__1::weak_ptr<InstalledFontManager> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x100506f48` | `InstalledFontMac::init()` | method | `unknown_return_t` **slot** | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x10050703c` | `InstalledFontMac::getCodePointDetails(unsigned int) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |
| `0x1005071ac` | `InstalledFontMac::~InstalledFontMac()` | destructor | none | none | [301](../../../source-files/301-READMIDI.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:301` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/I/InstalledFontMac.h`.

<!-- header: global/I/InstalledFontMac.h -->
```cpp
// Draft header for `InstalledFontMac`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/I/InstalledFont.h"

#pragma pack(push, 1)
class InstalledFontMac : public InstalledFont {
public:
    // Fields are not written: the base classes' sizes are not known.
    // Virtual functions in vtable slot order.
    virtual ~InstalledFontMac();  // slot 0
    virtual unknown_return_t getCodePointDetails(unsigned int a1) const;  // slot 2
    virtual unknown_return_t init();  // slot 3
    // Methods.
    unknown_return_t createInstalledFont(std::__1::basic_string<char16_t, std::__1::char_traits<char16_t>, std::__1::allocator<char16_t>> const& a1, ENIGMAFONT const& a2, std::__1::weak_ptr<InstalledFontManager> const& a3);
};
#pragma pack(pop)
```
