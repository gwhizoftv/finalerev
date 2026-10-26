# `MarkupReaderForPartialShareTag`

[Component origins](../../../THIRD-PARTY.md)

[Class index](../../../CLASSES.md) · [folder](README.md) · [annotations](../../../classes/annotations.tsv) · [header](#header)

| Property | Value | Evidence |
| --- | --- | --- |
| Kind | class | template instantiation 34, destructor 2, method 2, constructor 1 |
| Origin | [Finale](../../../THIRD-PARTY.md#finale) | defining aliases, not parameter types |
| Origin evidence | member origins below; corroboration and inference limits in the component reference | |
| Size | not recorded; observed fields reach 72 bytes | |
| Polymorphic | yes: vtable `0x1028f4000`, 2 slots in its first group | decoded vtable |
| Base classes | `MarkupReaderForTagBase` (public) | typeinfo |
| Functions | 38 in 3 file ranges | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) (34), [352](../../../source-files/352-MarkupReaderForTag.cpp.md) (3), [269](../../../source-files/269-ArticAssignMarkup.cpp.md) (1) |
| Declared in the header | 4 functions; 34 commented out with a reason | |
| Fields | 3 written in the header | loads and stores through the first argument in this class's functions |
| Static members | 0 | data placement |
| Annotations applied | 0 | [annotations.tsv](../../../classes/annotations.tsv) |

Cells marked **slot** are placeholders for facts the binary does not record. Fill them by adding rows to [annotations.tsv](../../../classes/annotations.tsv) and regenerating; see the [class index](../../../CLASSES.md#filling-slots).

## Fields

| Offset | Width | Accesses by this class's functions | Functions | Type | Name | Source |
| ---: | ---: | --- | ---: | --- | --- | --- |
| `0x0030` | 8 | write 8×1 | 1 | `int64_t` **slot** | `field_0x0030` **slot** | observed accesses |
| `0x0038` | 1 | read 1×1; write 1×2 | 2 | `uint8_t` **slot** | `field_0x0038` **slot** | observed accesses |
| `0x0040` | 8 | read 8×2; write 8×1 | 3 | `int64_t` **slot** | `field_0x0040` **slot** | observed accesses |

## Virtual functions

| Slot | Target | File range |
| ---: | --- | --- |
| 0 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) |
| 1 | function `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) |

## Functions

| Address | Symbol | Kind | Return type | Parameter names | File range | Origin | Origin evidence |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<AcciAlterBase>(AcciAlterBase&, AcciAlterBase&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<ArticAssign>(ArticAssign&, ArticAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<BASELINES>(BASELINES&, BASELINES&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<BeamAlt>(BeamAlt&, BeamAlt&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<BeamExtend>(BeamExtend&, BeamExtend&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<ChordAssign>(ChordAssign&, ChordAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<DotOffset>(DotOffset&, DotOffset&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<EntryPartFieldDetail>(EntryPartFieldDetail&, EntryPartFieldDetail&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<LYRDATA>(LYRDATA&, LYRDATA&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasExprAssign>(MeasExprAssign&, MeasExprAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasNumbIndivPos>(MeasNumbIndivPos&, MeasNumbIndivPos&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasOssiaAssign>(MeasOssiaAssign&, MeasOssiaAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasTextAssign>(MeasTextAssign&, MeasTextAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<NAMEPOS>(NAMEPOS&, NAMEPOS&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<NoteAlterBase>(NoteAlterBase&, NoteAlterBase&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<PageOssiaAssign>(PageOssiaAssign&, PageOssiaAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<PageTextAssign>(PageTextAssign&, PageTextAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<RepeatBack>(RepeatBack&, RepeatBack&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<RepeatEndingStart>(RepeatEndingStart&, RepeatEndingStart&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_RepeatBack>(SEPARATES_RepeatBack&, SEPARATES_RepeatBack&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_RepeatEndingLine>(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_RepeatEndingText>(SEPARATES_RepeatEndingText&, SEPARATES_RepeatEndingText&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_TextRepeat>(SEPARATES_TextRepeat&, SEPARATES_TextRepeat&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSCTLPTADJ>(SSCTLPTADJ&, SSCTLPTADJ&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSENDPT>(SSENDPT&, SSENDPT&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSENDPTADJ>(SSENDPTADJ&, SSENDPTADJ&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSTERMSEG>(SSTERMSEG&, SSTERMSEG&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<SmartShape>(SmartShape&, SmartShape&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<StemAdjust>(StemAdjust&, StemAdjust&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<StemDef>(StemDef&, StemDef&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<TGRAPHIC>(TGRAPHIC&, TGRAPHIC&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<TextRepeatAssign>(TextRepeatAssign&, TextRepeatAssign&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<TieSpec>(TieSpec&, TieSpec&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x10017bcfc` | `void MarkupReaderForPartialShareTag::LoopThroughMarkup<TupletDef>(TupletDef&, TupletDef&, bool, MarkupElement const&)` | template instantiation | `void` | `a1`, `a2`, `a3`, `a4` **slots** (not declared: it is an instantiation of a member template) | [85](../../../source-files/085-AcciAlterMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:85` |
| `0x1004842ec` | `MarkupReaderForPartialShareTag::~MarkupReaderForPartialShareTag()` | destructor | none | none | [269](../../../source-files/269-ArticAssignMarkup.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:269` |
| `0x10060f4ec` | `MarkupReaderForPartialShareTag::MarkupReaderForPartialShareTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, void* (*)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool))` | constructor | none | `a1`, `a2` **slots** | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f54c` | `MarkupReaderForPartialShareTag::GetSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:352` |
| `0x10060f5bc` | `MarkupReaderForPartialShareTag::GetMoveSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool, bool&) const` | method | `unknown_return_t` **slot** | `a1`, `a2`, `a3` **slots** | [352](../../../source-files/352-MarkupReaderForTag.cpp.md) | [Finale](../../../THIRD-PARTY.md#finale) | `range-inference:352` |

<a id="header"></a>

## Header

Extract with `python3 scripts/source_files.py --headers OUTDIR`; this block becomes `OUTDIR/global/M/MarkupReaderForPartialShareTag.h`.

<!-- header: global/M/MarkupReaderForPartialShareTag.h -->
```cpp
// Draft header for `MarkupReaderForPartialShareTag`, reconstructed from Finale 27.4.1.146 (arm64) by scripts/source_files.py.
// Slots: unknown_return_t, a1, a2, … and field_0x… are placeholders for facts the binary does not
// record. Fill them in docs/classes/annotations.tsv and regenerate.
#pragma once
#include "finale_forward.h"
#include "global/M/MarkupReaderForTagBase.h"

#pragma pack(push, 1)
class MarkupReaderForPartialShareTag : public MarkupReaderForTagBase {
public:
    // Fields at their observed offsets (placeholders unless annotated).
    int64_t field_0x0030;  // +0x30, 8 bytes, observed accesses
    uint8_t field_0x0038;  // +0x38, 1 bytes, observed accesses
    uint8_t unknown_0x0039[7];
    int64_t field_0x0040;  // +0x40, 8 bytes, observed accesses
    // Virtual functions in vtable slot order.
    virtual ~MarkupReaderForPartialShareTag();  // slot 0
    // Constructors and destructor.
    MarkupReaderForPartialShareTag(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, void* (*a2)(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const&, bool));
    // Methods.
    unknown_return_t GetMoveSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2, bool& a3) const;
    unknown_return_t GetSetter(std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>> const& a1, bool a2, bool& a3) const;
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<AcciAlterBase>(AcciAlterBase&, AcciAlterBase&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<ArticAssign>(ArticAssign&, ArticAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<BASELINES>(BASELINES&, BASELINES&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<BeamAlt>(BeamAlt&, BeamAlt&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<BeamExtend>(BeamExtend&, BeamExtend&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<ChordAssign>(ChordAssign&, ChordAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<DotOffset>(DotOffset&, DotOffset&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<EntryPartFieldDetail>(EntryPartFieldDetail&, EntryPartFieldDetail&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<LYRDATA>(LYRDATA&, LYRDATA&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasExprAssign>(MeasExprAssign&, MeasExprAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasNumbIndivPos>(MeasNumbIndivPos&, MeasNumbIndivPos&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasOssiaAssign>(MeasOssiaAssign&, MeasOssiaAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<MeasTextAssign>(MeasTextAssign&, MeasTextAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<NAMEPOS>(NAMEPOS&, NAMEPOS&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<NoteAlterBase>(NoteAlterBase&, NoteAlterBase&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<PageOssiaAssign>(PageOssiaAssign&, PageOssiaAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<PageTextAssign>(PageTextAssign&, PageTextAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<RepeatBack>(RepeatBack&, RepeatBack&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<RepeatEndingStart>(RepeatEndingStart&, RepeatEndingStart&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_RepeatBack>(SEPARATES_RepeatBack&, SEPARATES_RepeatBack&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_RepeatEndingLine>(SEPARATES_RepeatEndingLine&, SEPARATES_RepeatEndingLine&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_RepeatEndingText>(SEPARATES_RepeatEndingText&, SEPARATES_RepeatEndingText&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SEPARATES_TextRepeat>(SEPARATES_TextRepeat&, SEPARATES_TextRepeat&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSCTLPTADJ>(SSCTLPTADJ&, SSCTLPTADJ&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSENDPT>(SSENDPT&, SSENDPT&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSENDPTADJ>(SSENDPTADJ&, SSENDPTADJ&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SSTERMSEG>(SSTERMSEG&, SSTERMSEG&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<SmartShape>(SmartShape&, SmartShape&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<StemAdjust>(StemAdjust&, StemAdjust&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<StemDef>(StemDef&, StemDef&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<TGRAPHIC>(TGRAPHIC&, TGRAPHIC&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<TextRepeatAssign>(TextRepeatAssign&, TextRepeatAssign&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<TieSpec>(TieSpec&, TieSpec&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
    // void MarkupReaderForPartialShareTag::LoopThroughMarkup<TupletDef>(TupletDef&, TupletDef&, bool, MarkupElement const&): not declared because it is an instantiation of a member template.
};
#pragma pack(pop)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(MarkupReaderForPartialShareTag, field_0x0030) == 0x30, "");
static_assert(__builtin_offsetof(MarkupReaderForPartialShareTag, field_0x0038) == 0x38, "");
static_assert(__builtin_offsetof(MarkupReaderForPartialShareTag, field_0x0040) == 0x40, "");
#pragma clang diagnostic pop
```
