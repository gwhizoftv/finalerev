# `MacFontMenu`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 27, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 120 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 28 in 1 file range | [57](../../../source-files/057-MacFontMenu.cpp.md) (28) |
| Declared in the header | 28 functions; 0 commented out with a reason | |
| Fields | 6 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | read 8×7 | 5 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0030` | 8 | read 8×1; write 8×1 | 2 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0050` | 8 | read 8×1; write 8×3 | 4 | `int64_t` **slot** | `field_0x0050` **slot** | observed accesses |
| `0x0060` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0060` **slot** | observed accesses |
| `0x0068` | 8 | read 8×2 | 2 | `int64_t` **slot** | `field_0x0068` **slot** | observed accesses |
| `0x0070` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0070` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1000ed9f4` | `MacFontMenu::~MacFontMenu()` | destructor | none | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eda10` | `MacFontMenu::Init(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee184` | `MacFontMenu::Dispose()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee274` | `MacFontMenu::Build()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee2f0` | `MacFontMenu::AddAllDocFonts()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee3bc` | `MacFontMenu::AddDocFontWithID(short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee6cc` | `MacFontMenu::UpdateZeroFont()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee910` | `MacFontMenu::AddFontAlphabetically(MacFontInfo const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ee9f4` | `MacFontMenu::BuildNSMenuFromFontInfoList()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eef48` | `MacFontMenu::BuildFontInfoListFromSystemFonts()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef1d0` | `MacFontMenu::ResolveEngraverFontNamesWithSpaces()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000ef354` | `MacFontMenu::RemoveDocAssociationsFromFontList()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efaa4` | `MacFontMenu::AddDefaultMusicFontToFontMenu()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efbc0` | `MacFontMenu::GetDefaultMusicFont(MacFontInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efc2c` | `MacFontMenu::SetDefaultMusicFont(MacFontInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efca4` | `MacFontMenu::RemoveDefaultMusicFontFromFontList()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efd00` | `MacFontMenu::FindFontInfoByFullFontName(FinUString const&, MacFontInfo&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000efef8` | `MacFontMenu::OnFontMenuItemSelected(NSMenuItem*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eff50` | `MacFontMenu::SetMenuItemToProcess(NSMenuItem*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000eff94` | `MacFontMenu::DoesInstalledEngraverFontHaveSpaces(FinUString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000effc4` | `MacFontMenu::RemoveDocFont(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0200` | `MacFontMenu::UpdateFontsForCurrentDoc()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0204` | `MacFontMenu::FindFontInfoFromEFONTID(short, MacFontInfo&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f02e8` | `MacFontMenu::CheckFontItem(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f04dc` | `MacFontMenu::AddFontToDoc(MacFontInfo&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f058c` | `MacFontMenu::AdjustMenus()` | method | `unknown_return_t` **slot** | none | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0590` | `MacFontMenu::GetMenuItemWithFontListID(long) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |
| `0x1000f0678` | `MacFontMenu::FindFontInfoFromNSMenuItem(NSMenuItem const*, MacFontInfo*) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [57](../../../source-files/057-MacFontMenu.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:57` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102954480` | `MacFontMenu::doAddAndRemoveFonts` | ≤ 8 | `__DATA,__data` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MacFontMenu.h`.

<!-- header: global/M/MacFontMenu.h -->
```cpp
// Draft header for `MacFontMenu`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class MacFontMenu {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[24];
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[16];
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t unknown_0x0038[24];
    int64_t field_0x0050;  // +0x50, 8 bytes, observed accesses
    uint8_t unknown_0x0058[8];
    int64_t field_0x0060;  // +0x60, 8 bytes, observed accesses
    int64_t field_0x0068;  // +0x68, 8 bytes, observed accesses
    int64_t field_0x0070;  // +0x70, 8 bytes, observed accesses
    // Constructors and destructor.
    ~MacFontMenu();
    // Methods.
    unknown_return_t AddAllDocFonts();
    unknown_return_t AddDefaultMusicFontToFontMenu();
    unknown_return_t AddDocFontWithID(short a1, bool a2);
    unknown_return_t AddFontAlphabetically(MacFontInfo const& a1);
    unknown_return_t AddFontToDoc(MacFontInfo& a1);
    unknown_return_t AdjustMenus();
    unknown_return_t Build();
    unknown_return_t BuildFontInfoListFromSystemFonts();
    unknown_return_t BuildNSMenuFromFontInfoList();
    unknown_return_t CheckFontItem(short a1);
    unknown_return_t Dispose();
    unknown_return_t DoesInstalledEngraverFontHaveSpaces(FinUString const& a1) const;
    unknown_return_t FindFontInfoByFullFontName(FinUString const& a1, MacFontInfo& a2);
    unknown_return_t FindFontInfoFromEFONTID(short a1, MacFontInfo& a2) const;
    unknown_return_t FindFontInfoFromNSMenuItem(NSMenuItem const* a1, MacFontInfo* a2) const;
    unknown_return_t GetDefaultMusicFont(MacFontInfo& a1);
    unknown_return_t GetMenuItemWithFontListID(long a1) const;
    unknown_return_t Init(bool a1);
    unknown_return_t OnFontMenuItemSelected(NSMenuItem* a1);
    unknown_return_t RemoveDefaultMusicFontFromFontList();
    unknown_return_t RemoveDocAssociationsFromFontList();
    unknown_return_t RemoveDocFont(short a1);
    unknown_return_t ResolveEngraverFontNamesWithSpaces();
    unknown_return_t SetDefaultMusicFont(MacFontInfo& a1);
    unknown_return_t SetMenuItemToProcess(NSMenuItem* a1);
    unknown_return_t UpdateFontsForCurrentDoc();
    unknown_return_t UpdateZeroFont();
    // Static members.
    static int64_t doAddAndRemoveFonts;  // 8 bytes at most, at `0x102954480`
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MacFontMenu, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(MacFontMenu, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(MacFontMenu, field_0x0050) == 0x50, "");
static_assert(__builtin_offsetof(MacFontMenu, field_0x0060) == 0x60, "");
static_assert(__builtin_offsetof(MacFontMenu, field_0x0068) == 0x68, "");
static_assert(__builtin_offsetof(MacFontMenu, field_0x0070) == 0x70, "");
#pragma clang diagnostic pop
```
