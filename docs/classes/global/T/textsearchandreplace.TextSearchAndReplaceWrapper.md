# `textsearchandreplace::TextSearchAndReplaceWrapper`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 47, destructor 3, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 56 bytes (allocation) | `operator new(56)` before its constructor |
| Polymorphic | yes: vtable `0x1028e4560`, 2 slots in its first group | decoded vtable |
| Base classes | `ProcessObservable` (public) | typeinfo |
| Functions | 49 in 1 file range | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) (49) |
| Declared in the header | 49 functions; 0 commented out with a reason | |
| Fields | 4 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0018` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0018` **slot** | observed accesses |
| `0x0028` | 8 | read 8×11; write 8×1 | 11 | `int64_t` **slot** | `field_0x0028` **slot** | observed accesses |
| `0x0030` | 4 | read 1×2; read 4×18; write 4×17 | 21 | `int32_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0034` | 1 | read 1×1; write 1×3 | 3 | `uint8_t` **slot** | `field_0x0034` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) |
| 1 | function `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1003662cc` | `textsearchandreplace::TextSearchAndReplaceWrapper::TextSearchAndReplaceWrapper()` | constructor | none | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366374` | `textsearchandreplace::TextSearchAndReplaceWrapper::~TextSearchAndReplaceWrapper()` | destructor | none | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003663e8` | `textsearchandreplace::TextSearchAndReplaceWrapper::GetInstance()` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366438` | `textsearchandreplace::TextSearchAndReplaceWrapper::DestroyInstance()` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x10036646c` | `textsearchandreplace::TextSearchAndReplaceWrapper::Process()` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366834` | `textsearchandreplace::TextSearchAndReplaceWrapper::MultiDocumentIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003669d0` | `textsearchandreplace::TextSearchAndReplaceWrapper::IsProcessing() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x1003669d8` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a2c` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetReplaceString(FinUString const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a80` | `textsearchandreplace::TextSearchAndReplaceWrapper::GetSearchString() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a88` | `textsearchandreplace::TextSearchAndReplaceWrapper::GetReplaceString() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a90` | `textsearchandreplace::TextSearchAndReplaceWrapper::GetSearchStyle()` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366a98` | `textsearchandreplace::TextSearchAndReplaceWrapper::GetReplaceStyle()` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366aa0` | `textsearchandreplace::TextSearchAndReplaceWrapper::OptionFlag() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366aa8` | `textsearchandreplace::TextSearchAndReplaceWrapper::GetUpperOptionFlagBits() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ab4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetUseSearchStyle(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ad4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetUseReplaceStyle(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366af4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchEverywhere(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b14` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchExpressions(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b34` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchLyrics(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b54` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchTextBlocks(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b74` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchFileInfo(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366b94` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchSmartShapes(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366bb4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchGroupNames(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366bd4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchStaffNames(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366bf4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchStyleNames(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c14` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchRepeatTexts(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c34` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetSearchArticulations(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c54` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetMultiDocument(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c74` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetMatchCase(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366c94` | `textsearchandreplace::TextSearchAndReplaceWrapper::SetWholeWord(bool)` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cb4` | `textsearchandreplace::TextSearchAndReplaceWrapper::UseSearchStyleIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cc0` | `textsearchandreplace::TextSearchAndReplaceWrapper::UseReplaceStyleIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ccc` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchEverywhereIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cd8` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchExpressionsIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366ce4` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchLyricsIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cf0` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchTextBlocksIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366cfc` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchFileInfoIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d08` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchSmartShapesIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d14` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchGroupNamesIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d20` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchStaffNamesIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d2c` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchStyleNamesIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d38` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchRepeatTextsIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d44` | `textsearchandreplace::TextSearchAndReplaceWrapper::SearchArticulationsIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d50` | `textsearchandreplace::TextSearchAndReplaceWrapper::MatchCaseIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d5c` | `textsearchandreplace::TextSearchAndReplaceWrapper::WholeWordIsSet() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366d68` | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplaySearchStyle() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100366dc0` | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplayStringFromStyles(UniversalString const&) const` | method | `unknown_return_t` **slot** | `a1` **slots** | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |
| `0x100367694` | `textsearchandreplace::TextSearchAndReplaceWrapper::MakeDisplayReplaceStyle() const` | method | `unknown_return_t` **slot** | none | [202](../../../source-files/202-TextSearchAndReplaceWrapper.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:202` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bbfa78` | `textsearchandreplace::TextSearchAndReplaceWrapper::instance_` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/textsearchandreplace.TextSearchAndReplaceWrapper.h`.

<!-- header: global/T/textsearchandreplace.TextSearchAndReplaceWrapper.h -->
```cpp
// Draft header for `textsearchandreplace::TextSearchAndReplaceWrapper`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/P/ProcessObservable.h"

namespace textsearchandreplace {
#pragma pack(push, 1)
class TextSearchAndReplaceWrapper : public ProcessObservable {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0018;  // +0x18, 8 bytes, observed accesses
    uint8_t unknown_0x0020[8];
    int64_t field_0x0028;  // +0x28, 8 bytes, observed accesses
    int32_t field_0x0030;  // +0x30, 4 bytes, observed accesses
    uint8_t field_0x0034;  // +0x34, 1 bytes, observed accesses
    uint8_t unknown_0x0035[3];
    // Virtual functions in vtable slot order.
    virtual ~TextSearchAndReplaceWrapper();  // slot 0
    // Constructors and destructor.
    TextSearchAndReplaceWrapper();
    // Methods.
    unknown_return_t DestroyInstance();
    unknown_return_t GetInstance();
    unknown_return_t GetReplaceString() const;
    unknown_return_t GetReplaceStyle();
    unknown_return_t GetSearchString() const;
    unknown_return_t GetSearchStyle();
    unknown_return_t GetUpperOptionFlagBits() const;
    unknown_return_t IsProcessing() const;
    unknown_return_t MakeDisplayReplaceStyle() const;
    unknown_return_t MakeDisplaySearchStyle() const;
    unknown_return_t MakeDisplayStringFromStyles(UniversalString const& a1) const;
    unknown_return_t MatchCaseIsSet() const;
    unknown_return_t MultiDocumentIsSet() const;
    unknown_return_t OptionFlag() const;
    unknown_return_t Process();
    unknown_return_t SearchArticulationsIsSet() const;
    unknown_return_t SearchEverywhereIsSet() const;
    unknown_return_t SearchExpressionsIsSet() const;
    unknown_return_t SearchFileInfoIsSet() const;
    unknown_return_t SearchGroupNamesIsSet() const;
    unknown_return_t SearchLyricsIsSet() const;
    unknown_return_t SearchRepeatTextsIsSet() const;
    unknown_return_t SearchSmartShapesIsSet() const;
    unknown_return_t SearchStaffNamesIsSet() const;
    unknown_return_t SearchStyleNamesIsSet() const;
    unknown_return_t SearchTextBlocksIsSet() const;
    unknown_return_t SetMatchCase(bool a1);
    unknown_return_t SetMultiDocument(bool a1);
    unknown_return_t SetReplaceString(FinUString const& a1);
    unknown_return_t SetSearchArticulations(bool a1);
    unknown_return_t SetSearchEverywhere(bool a1);
    unknown_return_t SetSearchExpressions(bool a1);
    unknown_return_t SetSearchFileInfo(bool a1);
    unknown_return_t SetSearchGroupNames(bool a1);
    unknown_return_t SetSearchLyrics(bool a1);
    unknown_return_t SetSearchRepeatTexts(bool a1);
    unknown_return_t SetSearchSmartShapes(bool a1);
    unknown_return_t SetSearchStaffNames(bool a1);
    unknown_return_t SetSearchString(FinUString const& a1);
    unknown_return_t SetSearchStyleNames(bool a1);
    unknown_return_t SetSearchTextBlocks(bool a1);
    unknown_return_t SetUseReplaceStyle(bool a1);
    unknown_return_t SetUseSearchStyle(bool a1);
    unknown_return_t SetWholeWord(bool a1);
    unknown_return_t UseReplaceStyleIsSet() const;
    unknown_return_t UseSearchStyleIsSet() const;
    unknown_return_t WholeWordIsSet() const;
    // Static members.
    static int64_t instance_;  // 8 bytes at most, at `0x102bbfa78`
};
#pragma pack(pop)
}

static_assert(sizeof(textsearchandreplace::TextSearchAndReplaceWrapper) == 56, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(textsearchandreplace::TextSearchAndReplaceWrapper, field_0x0018) == 0x18, "");
static_assert(__builtin_offsetof(textsearchandreplace::TextSearchAndReplaceWrapper, field_0x0028) == 0x28, "");
static_assert(__builtin_offsetof(textsearchandreplace::TextSearchAndReplaceWrapper, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(textsearchandreplace::TextSearchAndReplaceWrapper, field_0x0034) == 0x34, "");
#pragma clang diagnostic pop
```
