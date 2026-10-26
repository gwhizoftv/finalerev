# `EFontManager`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 24 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 0 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 24 in 1 file range | [409](../../../source-files/409-EFontManager.cpp.md) (24) |
| Declared in the header | 24 functions; 0 commented out with a reason | |
| Fields | 0 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1006dfc4c` | `EFontManager::AddToSMuFLFontCache(FinUString const&, FileString const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006dfcec` | `EFontManager::IsSMuFLFont(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0768` | `EFontManager::IsSMuFLFont(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0830` | `EFontManager::GetSMuFLJsonMetadataFileForFont(FinUString const&, ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0900` | `EFontManager::GetRecommenedSMuFLCharDescription(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0a38` | `EFontManager::BuildGlyphNamesFrom_glyphnames_json(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0b10` | `EFontManager::ResetOptionalSMuFLCharDescriptions(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0b80` | `EFontManager::BuildGlyphNamesFrom_glyphNamesFinale_json(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0c58` | `EFontManager::GetOptionalSMuFLCharDescription(unsigned int)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0d14` | `EFontManager::BuildEngravingDefaultsMapFromJsonMetadata(ENIGMAFILE&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e0f10` | `EFontManager::BuildEngravingDefaultsMapFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e1330` | `EFontManager::BuildGlyphNamesFrom_glyphnames_json(ENIGMAFILE&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e14bc` | `EFontManager::BuildGlyphNamesFrom_glyphnames_json(std::__1::basic_istream<char, std::__1::char_traits<char>>&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e1c74` | `EFontManager::IsConvertibleToSMuFL(FinUString const&, ENIGMAFILE*)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e1e44` | `EFontManager::IsConvertibleToSMuFL(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e1eb0` | `EFontManager::BuildSMuFLOptionalGlyphsFromJsonMetadata(ENIGMAFILE&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e203c` | `EFontManager::BuildSMuFLOptionalGlyphsFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e25e8` | `EFontManager::BuildGlyphNamesToCodepointMapFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&, std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int>>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e26ac` | `EFontManager::BuildGlyphBBoxesFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&, FinUString const&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&, std::__1::vector<EFontManager::GlyphBBoxes, std::__1::allocator<EFontManager::GlyphBBoxes>>&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e34a4` | `EFontManager::BuildGlyphWithAnchorsStemInfosFromJsonMetadata(ENIGMAFILE&, FinUString const&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e36a8` | `EFontManager::BuildGlyphWithAnchorsStemInfosFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&, FinUString const&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e413c` | `EFontManager::BuildGlyphWithAnchorsStemInfosFromJsonMetadata(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e41f8` | `EFontManager::EMStaffSpacePercentToEvpuDouble(double, double)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |
| `0x1006e4230` | `EFontManager::EnumerateSystemFonts(EFontManager::EnumerateSystemFontsNameKind, bool, EDC, std::__1::function<void (FinUString const&)>)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [409](../../../source-files/409-EFontManager.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:409` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc3ca8` | `EFontManager::s_optionalGlyphInfos` | ≤ 24 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/E/EFontManager.h`.

<!-- header: global/E/EFontManager.h -->
```cpp
// Draft header for `EFontManager`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"

#pragma pack(push, 1)
class EFontManager {
public:
    // Nested types named in signatures.
    class EnumerateSystemFontsNameKind;
    class GlyphBBoxes;
    class GlyphInfo;
    class GlyphWithAnchorsStemInfo;
    // Fields at their observed offsets (placeholders unless annotated).
    // Methods.
    unknown_return_t AddToSMuFLFontCache(FinUString const& a1, FileString const& a2);
    unknown_return_t BuildEngravingDefaultsMapFromJsonMetadata(ENIGMAFILE& a1);
    unknown_return_t BuildEngravingDefaultsMapFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1);
    unknown_return_t BuildGlyphBBoxesFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1, FinUString const& a2, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const& a3, std::__1::vector<EFontManager::GlyphBBoxes, std::__1::allocator<EFontManager::GlyphBBoxes>>& a4);
    unknown_return_t BuildGlyphNamesFrom_glyphNamesFinale_json(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>& a1);
    unknown_return_t BuildGlyphNamesFrom_glyphnames_json(ENIGMAFILE& a1, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>& a2);
    unknown_return_t BuildGlyphNamesFrom_glyphnames_json(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>& a2);
    unknown_return_t BuildGlyphNamesFrom_glyphnames_json(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>& a1);
    unknown_return_t BuildGlyphNamesToCodepointMapFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const& a2, std::__1::map<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>, unsigned int, std::__1::less<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>>, std::__1::allocator<std::__1::pair<std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const, unsigned int>>>& a3);
    unknown_return_t BuildGlyphWithAnchorsStemInfosFromJsonMetadata(ENIGMAFILE& a1, FinUString const& a2, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const& a3);
    unknown_return_t BuildGlyphWithAnchorsStemInfosFromJsonMetadata(FinUString const& a1);
    unknown_return_t BuildGlyphWithAnchorsStemInfosFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1, FinUString const& a2, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const& a3);
    unknown_return_t BuildSMuFLOptionalGlyphsFromJsonMetadata(ENIGMAFILE& a1, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>& a2);
    unknown_return_t BuildSMuFLOptionalGlyphsFromJsonMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>>& a2);
    unknown_return_t EMStaffSpacePercentToEvpuDouble(double a1, double a2);
    unknown_return_t EnumerateSystemFonts(EFontManager::EnumerateSystemFontsNameKind a1, bool a2, EDC a3, std::__1::function<void (FinUString const&a4)>);
    unknown_return_t GetOptionalSMuFLCharDescription(unsigned int a1);
    unknown_return_t GetRecommenedSMuFLCharDescription(unsigned int a1);
    unknown_return_t GetSMuFLJsonMetadataFileForFont(FinUString const& a1, ENIGMAFILE& a2);
    unknown_return_t IsConvertibleToSMuFL(FinUString const& a1, ENIGMAFILE* a2);
    unknown_return_t IsConvertibleToSMuFL(short a1);
    unknown_return_t IsSMuFLFont(FinUString const& a1);
    unknown_return_t IsSMuFLFont(short a1);
    unknown_return_t ResetOptionalSMuFLCharDescriptions(bool a1);
    // Static members.
    static uint8_t s_optionalGlyphInfos[24];  // 24 bytes at most, at `0x102bc3ca8`
};
#pragma pack(pop)
```
