# `COSExt`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 12, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 13 in 1 file range | [67](../../../source-files/067-midisetp.cpp.md) (13) |
| Declared in the header | 13 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×17; write 8×4 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10011c9dc` | `COSExt::COSExt()` | constructor | none | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011c9ec` | `COSExt::GetExtInfo(ENIGMAFILE const&, FXT_PARAMS&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011cb70` | `COSExt::GetExtMenuItemInfo(ENIGMAFILE const&, short, FXT_MENUSTRING_PACKET_UTF16*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011cd90` | `COSExt::Unload()` | method | `unknown_return_t` **slot** | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011ce0c` | `COSExt::Load(ENIGMAFILE const&, FXPluginFuncs&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d478` | `COSExt::GetMainAddr(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d544` | `COSExt::EnterPlugin() const` | method | `unknown_return_t` **slot** | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d54c` | `COSExt::RestoreEnviron(TOSEnviron const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d550` | `COSExt::EnterApp()` | method | `unknown_return_t` **slot** | none | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d558` | `COSExt::InstallMenuItem(unsigned short const*, EMENU, int, unsigned short const*)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d6ac` | `COSExt::EnableSubdirs(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011d770` | `COSExt::FindSubDirs(EWND, ENIGMAFILE const&, EMENU, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |
| `0x10011db48` | `COSExt::FindPlugins(EWND, ENIGMAFILE const&, FinPlugInList&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [67](../../../source-files/067-midisetp.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:67` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbc338` | `COSExt::initExitParam` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/C/COSExt.h`.

<!-- header: global/C/COSExt.h -->
```cpp
// Draft header for `COSExt`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class COSExt {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Constructors and destructor.
    COSExt();
    // Methods.
    unknown_return_t EnableSubdirs(short a1);
    unknown_return_t EnterApp();
    unknown_return_t EnterPlugin() const;
    unknown_return_t FindPlugins(EWND a1, ENIGMAFILE const& a2, FinPlugInList& a3);
    unknown_return_t FindSubDirs(EWND a1, ENIGMAFILE const& a2, EMENU a3, int a4);
    unknown_return_t GetExtInfo(ENIGMAFILE const& a1, FXT_PARAMS& a2);
    unknown_return_t GetExtMenuItemInfo(ENIGMAFILE const& a1, short a2, FXT_MENUSTRING_PACKET_UTF16* a3);
    unknown_return_t GetMainAddr(ENIGMAFILE const& a1);
    unknown_return_t InstallMenuItem(unsigned short const* a1, EMENU a2, int a3, unsigned short const* a4);
    unknown_return_t Load(ENIGMAFILE const& a1, FXPluginFuncs& a2);
    unknown_return_t RestoreEnviron(TOSEnviron const& a1);
    unknown_return_t Unload();
    // Static members.
    static int64_t initExitParam;  // 8 bytes at most, at `0x102bbc338`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(COSExt, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(COSExt, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
