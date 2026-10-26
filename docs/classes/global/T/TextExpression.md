# `TextExpression`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | method 29, constructor 10, operator 3, destructor 2 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | 512 bytes (allocation) | `operator new(512)` before its constructor |
| Polymorphic | yes: vtable `0x10290c578`, 8 slots in its first group | decoded vtable |
| Base classes | `TextExprDef` (public) | typeinfo |
| Functions | 38 in 4 file ranges | [572](../../../source-files/572-DRAWDTXT.CPP.md) (31), [530](../../../source-files/530-EXDATA.CPP.md) (5), [369](../../../source-files/369-SPROTS.CPP.md) (1), [584](../../../source-files/584-LibPacket.CPP.md) (1) |
| Declared in the header | 38 functions; 0 commented out with a reason | |
| Fields | 11 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 1 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x006c` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x006c` **slot** | observed accesses |
| `0x0074` | 4 | write 4×2 | 2 | `int32_t` **slot** | `field_0x0074` **slot** | observed accesses |
| `0x0078` | 8 | write 8×5 | 5 | `int64_t` **slot** | `field_0x0078` **slot** | observed accesses |
| `0x0098` | 4 | write 4×5 | 5 | `int32_t` **slot** | `field_0x0098` **slot** | observed accesses |
| `0x00e8` | 8 | write 8×2 | 2 | `int64_t` **slot** | `field_0x00e8` **slot** | observed accesses |
| `0x00fa` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00fa` **slot** | observed accesses |
| `0x00fc` | 2 | write 2×2 | 2 | `int16_t` **slot** | `field_0x00fc` **slot** | observed accesses |
| `0x012a` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x012a` **slot** | observed accesses |
| `0x012c` | 2 | read 2×1 | 1 | `int16_t` **slot** | `field_0x012c` **slot** | observed accesses |
| `0x01f0` | 8 | write 8×5 | 5 | `int64_t` **slot** | `field_0x01f0` **slot** | observed accesses |
| `0x01f8` | 4 | write 2×1; write 4×4 | 5 | `int32_t` **slot** | `field_0x01f8` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `TextExpression::~TextExpression()` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 1 | function `TextExpression::~TextExpression()` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 2 | function `TextExpression::LoadTextExpression(unsigned short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 3 | function `TextExpression::SaveTextExpression(unsigned short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 4 | function `TextExpression::LoadTextExpression(unsigned short, short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 5 | function `TextExpression::SaveTextExpression()` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 6 | function `TextExpression::SaveTextExpressionWithoutRawText(unsigned short)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |
| 7 | function `TextExpression::SetExprPlaySettings(ExprPlay const&)` | [572](../../../source-files/572-DRAWDTXT.CPP.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x100649fbc` | `TextExpression::DrawAlignedTextExpressionAndEnclosure(int, int, HORZ_EXPR_ALIGN, bool, ERECT*, edraw::ENTREPORT const*) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4`, `a5`, `a6` **slots** | [369](../../../source-files/369-SPROTS.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:369` |
| `0x10089367c` | `TextExpression::FX_LoadEData(EDataID const&, void*, int&, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100898324` | `TextExpression::FX_SaveEData(EDataID const&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089bed8` | `TextExpression::FX_CreateEData(EDataID&, void const*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x10089ec40` | `TextExpression::FX_PreviousEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x1008a0854` | `TextExpression::FX_NextEData(EDataID&, void*, int, FinVersion const&)` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3`, `a4` **slots** | [530](../../../source-files/530-EXDATA.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:530` |
| `0x100989e14` | `TextExpression::TextExpression()` | constructor | none | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x100989f9c` | `TextExpression::TextExpression(unsigned short)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a088` | `TextExpression::TextExpression(unsigned short, short)` | constructor | none | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a180` | `TextExpression::TextExpression(TextExpression const&)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a250` | `TextExpression::operator=(TextExpression const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a2d4` | `TextExpression::operator=(TextExpression_Pre2K4v10 const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a324` | `TextExpression::ConvertTextExpression_Pre2K4v10(TextExpression_Pre2K4v10 const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a9b0` | `TextExpression::operator=(humanplayback::InfoExpression const&)` | operator | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098a9e0` | `TextExpression::TextExpression(TextExpression_Pre2K4v10 const&)` | constructor | none | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ab00` | `TextExpression::LoadTextExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ab10` | `TextExpression::LoadTextExpression(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098ae80` | `TextExpression::~TextExpression()` | destructor | none | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098aec0` | `TextExpression::LoadTextExpressionForDiffing(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b048` | `TextExpression::LoadTextExpressionForDrawing(unsigned short, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b264` | `TextExpression::SaveTextExpression()` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b274` | `TextExpression::SaveTextExpression(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b3ac` | `TextExpression::SaveTextExpressionWithoutRawText(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4c4` | `TextExpression::SetCaretText(unsigned short const*)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4cc` | `TextExpression::ReplaceFontsWithCategoryFonts(short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b4d4` | `TextExpression::UpdateCategoryFonts()` | method | `unknown_return_t` **slot** | none | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b510` | `TextExpression::DrawTextExpression(int, int, bool) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b588` | `TextExpression::DuplicateTextExpression(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b728` | `TextExpression::SetLineSpacing(bool, short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b734` | `TextExpression::Delete(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b820` | `TextExpression::DeleteShallow(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b864` | `TextExpression::DeleteLibraryElementAndClose(unsigned short)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b8e4` | `TextExpression::MoveTextExpression(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098b944` | `TextExpression::ClearManualPosIfDifferent(TextExpression const&, TextExpression const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098bb90` | `TextExpression::IsEquivalent(TextExpression const&, TextExpression const&)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098bcac` | `TextExpression::SwapTextExpression(unsigned short, unsigned short)` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x10098cf9c` | `TextExpression::SetExprPlaySettings(ExprPlay const&)` | method | `unknown_return_t` **slot** | `a1` **slots** | [572](../../../source-files/572-DRAWDTXT.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:572` |
| `0x1009c30f0` | `TextExpression::WriteLibBlock(unsigned short, LIBFILE&) const` | method | `unknown_return_t` **slot** | `a1`, `a2` **slots** | [584](../../../source-files/584-LibPacket.CPP.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:584` |

## Static members

| Address | Member | Size | Section |
| --- | --- | ---: | --- |
| `0x102bc7040` | `TextExpression::LastLibCmper` | ≤ 8 | `__DATA,__common` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/T/TextExpression.h`.

<!-- header: global/T/TextExpression.h -->
```cpp
// Draft header for `TextExpression`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/T/TextExprDef.h"

#pragma pack(push, 1)
class TextExpression : public TextExprDef {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x006c;  // +0x6c, 8 bytes, observed accesses
    int32_t field_0x0074;  // +0x74, 4 bytes, observed accesses
    int64_t field_0x0078;  // +0x78, 8 bytes, observed accesses
    uint8_t unknown_0x0080[24];
    int32_t field_0x0098;  // +0x98, 4 bytes, observed accesses
    uint8_t unknown_0x009c[76];
    int64_t field_0x00e8;  // +0xe8, 8 bytes, observed accesses
    uint8_t unknown_0x00f0[10];
    int16_t field_0x00fa;  // +0xfa, 2 bytes, observed accesses
    int16_t field_0x00fc;  // +0xfc, 2 bytes, observed accesses
    uint8_t unknown_0x00fe[44];
    int16_t field_0x012a;  // +0x12a, 2 bytes, observed accesses
    int16_t field_0x012c;  // +0x12c, 2 bytes, observed accesses
    uint8_t unknown_0x012e[194];
    int64_t field_0x01f0;  // +0x1f0, 8 bytes, observed accesses
    int32_t field_0x01f8;  // +0x1f8, 4 bytes, observed accesses
    uint8_t unknown_0x01fc[4];
    // Virtual functions in vtable slot order.
    virtual ~TextExpression();  // slot 0
    virtual unknown_return_t LoadTextExpression(unsigned short a1);  // slot 2
    virtual unknown_return_t SaveTextExpression(unsigned short a1);  // slot 3
    virtual unknown_return_t LoadTextExpression(unsigned short a1, short a2);  // slot 4
    virtual unknown_return_t SaveTextExpression();  // slot 5
    virtual unknown_return_t SaveTextExpressionWithoutRawText(unsigned short a1);  // slot 6
    virtual unknown_return_t SetExprPlaySettings(ExprPlay const& a1);  // slot 7
    // Constructors and destructor.
    TextExpression();
    TextExpression(unsigned short a1);
    TextExpression(unsigned short a1, short a2);
    TextExpression(TextExpression const& a1);
    TextExpression(TextExpression_Pre2K4v10 const& a1);
    // Methods.
    unknown_return_t ClearManualPosIfDifferent(TextExpression const& a1, TextExpression const& a2);
    unknown_return_t ConvertTextExpression_Pre2K4v10(TextExpression_Pre2K4v10 const& a1);
    unknown_return_t Delete(unsigned short a1);
    unknown_return_t DeleteLibraryElementAndClose(unsigned short a1);
    unknown_return_t DeleteShallow(unsigned short a1);
    unknown_return_t DrawAlignedTextExpressionAndEnclosure(int a1, int a2, HORZ_EXPR_ALIGN a3, bool a4, ERECT* a5, edraw::ENTREPORT const* a6) const;
    unknown_return_t DrawTextExpression(int a1, int a2, bool a3) const;
    unknown_return_t DuplicateTextExpression(unsigned short a1, unsigned short a2);
    unknown_return_t FX_CreateEData(EDataID& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_LoadEData(EDataID const& a1, void* a2, int& a3, FinVersion const& a4);
    unknown_return_t FX_NextEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_PreviousEData(EDataID& a1, void* a2, int a3, FinVersion const& a4);
    unknown_return_t FX_SaveEData(EDataID const& a1, void const* a2, int a3, FinVersion const& a4);
    unknown_return_t IsEquivalent(TextExpression const& a1, TextExpression const& a2);
    unknown_return_t LoadTextExpressionForDiffing(unsigned short a1);
    unknown_return_t LoadTextExpressionForDrawing(unsigned short a1, short a2);
    unknown_return_t MoveTextExpression(unsigned short a1, unsigned short a2);
    unknown_return_t ReplaceFontsWithCategoryFonts(short a1);
    unknown_return_t SetCaretText(unsigned short const* a1);
    unknown_return_t SetLineSpacing(bool a1, short a2);
    unknown_return_t SwapTextExpression(unsigned short a1, unsigned short a2);
    unknown_return_t UpdateCategoryFonts();
    unknown_return_t WriteLibBlock(unsigned short a1, LIBFILE& a2) const;
    unknown_return_t operator=(TextExpression const& a1);
    unknown_return_t operator=(TextExpression_Pre2K4v10 const& a1);
    unknown_return_t operator=(humanplayback::InfoExpression const& a1);
    // Static members.
    static int64_t LastLibCmper;  // 8 bytes at most, at `0x102bc7040`
};
#pragma pack(pop)

static_assert(sizeof(TextExpression) == 512, "size from allocation evidence");
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(TextExpression, field_0x006c) == 0x6c, "");
static_assert(__builtin_offsetof(TextExpression, field_0x0074) == 0x74, "");
static_assert(__builtin_offsetof(TextExpression, field_0x0078) == 0x78, "");
static_assert(__builtin_offsetof(TextExpression, field_0x0098) == 0x98, "");
static_assert(__builtin_offsetof(TextExpression, field_0x00e8) == 0xe8, "");
static_assert(__builtin_offsetof(TextExpression, field_0x00fa) == 0xfa, "");
static_assert(__builtin_offsetof(TextExpression, field_0x00fc) == 0xfc, "");
static_assert(__builtin_offsetof(TextExpression, field_0x012a) == 0x12a, "");
static_assert(__builtin_offsetof(TextExpression, field_0x012c) == 0x12c, "");
static_assert(__builtin_offsetof(TextExpression, field_0x01f0) == 0x1f0, "");
static_assert(__builtin_offsetof(TextExpression, field_0x01f8) == 0x1f8, "");
#pragma clang diagnostic pop
```
