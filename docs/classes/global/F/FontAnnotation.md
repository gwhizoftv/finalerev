# `FontAnnotation`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 28, constructor 7, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 192 bytes (exact) | `std::vector<FontAnnotation>` holds `SIZE_MAX / 192` |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 33 in 2 file ranges | [212](../../../source-files/212-FontAnnotation.cpp.md) (32), [598](../../../source-files/598-FANDLG.CPP.md) (1) |
| Declared in the header | 33 functions; 0 commented out with a reason | |
| Fields | 10 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0008` | 4 | write 4×5 | 5 | `int32_t` **slot** | `field_0x0008` **slot** | observed accesses |
| `0x002c` | 1 | read 1×9 | 2 | `uint8_t` **slot** | `field_0x002c` **slot** | observed accesses |
| `0x0080` | 8 | read 8×5; write 8×6 | 11 | `int64_t` **slot** | `field_0x0080` **slot** | observed accesses |
| `0x0088` | 8 | read 8×5; write 8×4 | 9 | `int64_t` **slot** | `field_0x0088` **slot** | observed accesses |
| `0x0090` | 8 | write 8×3 | 3 | `int64_t` **slot** | `field_0x0090` **slot** | observed accesses |
| `0x0098` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00a0` | 8 | read 8×3; write 8×2 | 5 | `int64_t` **slot** | `field_0x00a0` **slot** | observed accesses |
| `0x00a8` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x00a8` **slot** | observed accesses |
| `0x00b0` | 2 | write 1×1; write 2×1; write 16×1 | 3 | `int16_t` **slot** | `field_0x00b0` **slot** | observed accesses |
| `0x00b8` | 8 | read 8×1; write 8×2 | 3 | `int64_t` **slot** | `field_0x00b8` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100394940` | `FontAnnotation::FontAnnotation()` | constructor | none | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394a40` | `FontAnnotation::FontAnnotation(short)` | constructor | none | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394b58` | `FontAnnotation::FontAnnotation(FinUString const&)` | constructor | none | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394c3c` | `FontAnnotation::SetFontNameInternal(FinUString const&, FontOffsetsOverride const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394c98` | `FontAnnotation::applyOffsetOverrides(unsigned int, CharAnnotation&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394d6c` | `FontAnnotation::GetCharAnnotation(unsigned int, CharAnnotation&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394dec` | `FontAnnotation::SetCharAnnotation(unsigned int, CharAnnotation const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394ef4` | `FontAnnotation::GetStemConnect(unsigned int, STEMCONNECT&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394f54` | `FontAnnotation::SetStemConnect(unsigned int, STEMCONNECT const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100394fe8` | `FontAnnotation::GetCharForCanonicalOptionalCharType(SMuFL::CanonicalOptionalCharType) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100395068` | `FontAnnotation::GetFontID(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003950c8` | `FontAnnotation::GetFile(ENIGMAFILE&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003950d8` | `FontAnnotation::SetFile(ENIGMAFILE const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100395100` | `FontAnnotation::DoAutoAnnotateAll(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100395314` | `FontAnnotation::DoAutoAnnotateMissingSMuFLMetadata(unsigned short, bool)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003954f8` | `FontAnnotation::DoAutoAnnotateAllFromSMuFLMetadata()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x10039581c` | `FontAnnotation::DoAutoAnnotateAllFromSMuFLMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>&, FinUString const&, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x10039592c` | `FontAnnotation::CreateFontAnnotationFromGlyphBBoxes(std::__1::vector<EFontManager::GlyphBBoxes, std::__1::allocator<EFontManager::GlyphBBoxes>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100395a74` | `FontAnnotation::CreateStemConnectMapFromSMuFL(std::__1::vector<EFontManager::GlyphWithAnchorsStemInfo, std::__1::allocator<EFontManager::GlyphWithAnchorsStemInfo>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100395d80` | `FontAnnotation::SetAllCanonicalOptionalCharType(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100395ff4` | `FontAnnotation::GetCharAdvWidths()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003961bc` | `FontAnnotation::Dump()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100396290` | `FontAnnotation::DumpCharacterAdvWidths()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100396388` | `FontAnnotation::EmulateFromFromAnnotation(FontAnnotation const&, std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>> const&, short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100396580` | `FontAnnotation::GetEFONTSTATS(unsigned short, EFONTSTATS&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100396628` | `FontAnnotation::SkipChunk(EF_SEGMENT&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003966cc` | `FontAnnotation::ReadFile(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100396e88` | `FontAnnotation::GetSaveAsFileName(EWND)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100396f68` | `FontAnnotation::WriteFile()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003984f4` | `FontAnnotation::GetMaestroFontAnnotationFromTestData()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100398580` | `FontAnnotation::GetMaestroCharWidthsFromTestData()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x10039a970` | `FontAnnotation::FontAnnotation(FontAnnotation const&)` | constructor | none | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100a31934` | `FontAnnotation::~FontAnnotation()` | destructor | none | none | [598](../../../source-files/598-FANDLG.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:598` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontAnnotation.h`.

<!-- header: global/F/FontAnnotation.h -->
```cpp
// Draft header for `FontAnnotation`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/E/EFontManager.h"
#include "global/S/SMuFL.h"

#pragma pack(push, 1)
class FontAnnotation {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    uint8_t unknown_0x0000[8];
    int32_t field_0x0008;  // +0x8, 4 bytes, observed accesses
    uint8_t unknown_0x000c[32];
    uint8_t field_0x002c;  // +0x2c, 1 bytes, observed accesses
    uint8_t unknown_0x002d[83];
    int64_t field_0x0080;  // +0x80, 8 bytes, observed accesses
    int64_t field_0x0088;  // +0x88, 8 bytes, observed accesses
    int64_t field_0x0090;  // +0x90, 8 bytes, observed accesses
    int64_t field_0x0098;  // +0x98, 8 bytes, observed accesses
    int64_t field_0x00a0;  // +0xa0, 8 bytes, observed accesses
    int64_t field_0x00a8;  // +0xa8, 8 bytes, observed accesses
    int16_t field_0x00b0;  // +0xb0, 2 bytes, observed accesses
    uint8_t unknown_0x00b2[6];
    int64_t field_0x00b8;  // +0xb8, 8 bytes, observed accesses
    // Constructors and destructor.
    FontAnnotation();
    FontAnnotation(short a1);
    FontAnnotation(FinUString const& a1);
    FontAnnotation(FontAnnotation const& a1);
    ~FontAnnotation();
    // Methods.
    unknown_return_t CreateFontAnnotationFromGlyphBBoxes(std::__1::vector<EFontManager::GlyphBBoxes, std::__1::allocator<EFontManager::GlyphBBoxes>> const& a1);
    unknown_return_t CreateStemConnectMapFromSMuFL(std::__1::vector<EFontManager::GlyphWithAnchorsStemInfo, std::__1::allocator<EFontManager::GlyphWithAnchorsStemInfo>> const& a1);
    unknown_return_t DoAutoAnnotateAll(unsigned short a1, bool a2);
    unknown_return_t DoAutoAnnotateAllFromSMuFLMetadata();
    unknown_return_t DoAutoAnnotateAllFromSMuFLMetadata(std::__1::basic_istream<char, std::__1::char_traits<char>>& a1, FinUString const& a2, std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const& a3);
    unknown_return_t DoAutoAnnotateMissingSMuFLMetadata(unsigned short a1, bool a2);
    unknown_return_t Dump();
    unknown_return_t DumpCharacterAdvWidths();
    unknown_return_t EmulateFromFromAnnotation(FontAnnotation const& a1, std::__1::map<unsigned int, int, std::__1::less<unsigned int>, std::__1::allocator<std::__1::pair<unsigned int const, int>>> const& a2, short a3, short a4);
    unknown_return_t GetCharAdvWidths();
    unknown_return_t GetCharAnnotation(unsigned int a1, CharAnnotation& a2) const;
    unknown_return_t GetCharForCanonicalOptionalCharType(SMuFL::CanonicalOptionalCharType a1) const;
    unknown_return_t GetEFONTSTATS(unsigned short a1, EFONTSTATS& a2);
    unknown_return_t GetFile(ENIGMAFILE& a1) const;
    unknown_return_t GetFontID(short a1) const;
    unknown_return_t GetMaestroCharWidthsFromTestData();
    unknown_return_t GetMaestroFontAnnotationFromTestData();
    unknown_return_t GetSaveAsFileName(EWND a1);
    unknown_return_t GetStemConnect(unsigned int a1, STEMCONNECT& a2) const;
    unknown_return_t ReadFile(bool a1);
    unknown_return_t SetAllCanonicalOptionalCharType(std::__1::vector<EFontManager::GlyphInfo, std::__1::allocator<EFontManager::GlyphInfo>> const& a1);
    unknown_return_t SetCharAnnotation(unsigned int a1, CharAnnotation const& a2);
    unknown_return_t SetFile(ENIGMAFILE const& a1);
    unknown_return_t SetFontNameInternal(FinUString const& a1, FontOffsetsOverride const& a2);
    unknown_return_t SetStemConnect(unsigned int a1, STEMCONNECT const& a2);
    unknown_return_t SkipChunk(EF_SEGMENT& a1, int a2);
    unknown_return_t WriteFile();
    unknown_return_t applyOffsetOverrides(unsigned int a1, CharAnnotation& a2) const;
};
#pragma pack(pop)

static_assert(sizeof(FontAnnotation) == 192, "size from exact evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FontAnnotation, field_0x0008) == 0x8, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x002c) == 0x2c, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x0080) == 0x80, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x0088) == 0x88, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x0090) == 0x90, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x00a0) == 0xa0, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x00a8) == 0xa8, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x00b0) == 0xb0, "");
static_assert(__builtin_offsetof(FontAnnotation, field_0x00b8) == 0xb8, "");
#pragma clang diagnostic pop
```
