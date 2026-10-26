# `FontAnnotationList`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 17, destructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 16 bytes | |
| Polymorphic | no | no vtable in the binary |
| Base classes | not recorded | no typeinfo, so bases cannot be seen |
| Functions | 18 in 2 file ranges | [212](../../../source-files/212-FontAnnotation.cpp.md) (17), [370](../../../source-files/370-EGraphicsContext.CPP.md) (1) |
| Declared in the header | 18 functions; 0 commented out with a reason | |
| Fields | 2 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0000` | 8 | read 8×1; read 16×11 | 10 | `int64_t` **slot** | `field_0x0000` **slot** | observed accesses |
| `0x0008` | 8 | read 8×5 | 4 | `int64_t` **slot** | `field_0x0008` **slot** | observed accesses |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100397474` | `FontAnnotationList::GetFontAnnotation(short, FontAnnotation&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003975c8` | `FontAnnotationList::SetFontAnnotation(FontAnnotation const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003977e8` | `FontAnnotationList::FindListOffset(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003979d0` | `FontAnnotationList::AppendAutoAnnotatedFontAnnotation(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397b58` | `FontAnnotationList::AppendEmptyFontAnnotation(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397c14` | `FontAnnotationList::FindListOffset(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397c90` | `FontAnnotationList::GetCharAnnotation_Private(int, unsigned int, CharAnnotation&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397d24` | `FontAnnotationList::GetCharAnnotation(short, unsigned int, CharAnnotation&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397d70` | `FontAnnotationList::GetStemConnect(short, unsigned int, STEMCONNECT&, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397dbc` | `FontAnnotationList::GetStemConnect_Private(int, unsigned int, STEMCONNECT&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397e08` | `FontAnnotationList::GetCanonicalOptionalCharType(short, unsigned int, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397e44` | `FontAnnotationList::GetCanonicalOptionalCharType_Private(int, unsigned int)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397ec4` | `FontAnnotationList::GetCharForCanonicalOptionalCharType(short, SMuFL::CanonicalOptionalCharType, int)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397f00` | `FontAnnotationList::GetCharForCanonicalOptionalCharType_Private(int, SMuFL::CanonicalOptionalCharType)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100397f48` | `FontAnnotationList::ValidateFontAnnotation()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x100398014` | `FontAnnotationList::FontAnnotationFileExists(short) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x1003980e4` | `FontAnnotationList::LoadFiles()` | method | `unknown_return_t` **slot** | none | [212](../../../source-files/212-FontAnnotation.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:212` |
| `0x10064edac` | `FontAnnotationList::~FontAnnotationList()` | destructor | none | none | [370](../../../source-files/370-EGraphicsContext.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:370` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/F/FontAnnotationList.h`.

<!-- header: global/F/FontAnnotationList.h -->
```cpp
// Draft header for `FontAnnotationList`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/S/SMuFL.h"

#pragma pack(push, 1)
class FontAnnotationList {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0000;  // +0x0, 8 bytes, observed accesses
    int64_t field_0x0008;  // +0x8, 8 bytes, observed accesses
    // Constructors and destructor.
    ~FontAnnotationList();
    // Methods.
    unknown_return_t AppendAutoAnnotatedFontAnnotation(FinUString const& a1);
    unknown_return_t AppendEmptyFontAnnotation(FinUString const& a1);
    unknown_return_t FindListOffset(FinUString const& a1);
    unknown_return_t FindListOffset(short a1);
    unknown_return_t FontAnnotationFileExists(short a1) const;
    unknown_return_t GetCanonicalOptionalCharType(short a1, unsigned int a2, int a3);
    unknown_return_t GetCanonicalOptionalCharType_Private(int a1, unsigned int a2);
    unknown_return_t GetCharAnnotation(short a1, unsigned int a2, CharAnnotation& a3, int a4);
    unknown_return_t GetCharAnnotation_Private(int a1, unsigned int a2, CharAnnotation& a3);
    unknown_return_t GetCharForCanonicalOptionalCharType(short a1, SMuFL::CanonicalOptionalCharType a2, int a3);
    unknown_return_t GetCharForCanonicalOptionalCharType_Private(int a1, SMuFL::CanonicalOptionalCharType a2);
    unknown_return_t GetFontAnnotation(short a1, FontAnnotation& a2);
    unknown_return_t GetStemConnect(short a1, unsigned int a2, STEMCONNECT& a3, int a4);
    unknown_return_t GetStemConnect_Private(int a1, unsigned int a2, STEMCONNECT& a3);
    unknown_return_t LoadFiles();
    unknown_return_t SetFontAnnotation(FontAnnotation const& a1);
    unknown_return_t ValidateFontAnnotation();
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(FontAnnotationList, field_0x0000) == 0x0, "");
static_assert(__builtin_offsetof(FontAnnotationList, field_0x0008) == 0x8, "");
#pragma clang diagnostic pop
```
